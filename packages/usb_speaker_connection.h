#pragma once

#include "esphome/components/usb_audio/usb_audio.h"

namespace aux2 {

// ESPHome keeps endpoint state in the hub, including while playback is idle.
// Use the base member on the actual hub so no second USB client claims the device.
struct UsbSpeakerConnection : esphome::usb_audio::USBAudioComponent {
  static bool available(const USBAudioComponent &hub) {
    using Endpoint = esphome::usb_audio::Endpoint;
    const EndpointState &(USBAudioComponent::*state)(Endpoint) const = &UsbSpeakerConnection::endpoint_;
    const auto &speaker = (hub.*state)(Endpoint::SPEAKER);
    return speaker.handle.load() != nullptr && !speaker.start_rejected;
  }
};

}  // namespace aux2
