# Home Assistant Connect AUX-2

This is the ESPHome source code of the Home Assistant Connect AUX-2.

If you need to re-install the firmware, [use this installer](https://firmware.nabucasa.com/install/aux-2/).

## Audio output

With automatic output selection enabled, a connected USB Audio Class 1 speaker takes priority over the 3.5 mm jack. The speaker must support 48 kHz, 16-bit stereo PCM. Disconnect the speaker to use the jack again, or turn off automatic selection to choose an output manually.

Automatic USB detection requires ESPHome 2026.12.0b3 or later. On earlier versions, automatic selection follows the jack. Turn it off to select USB manually. The Beosound A1 needs USB audio driver 1.5.1, which ESPHome includes from 2026.12.0b3.

## Repository layout

- `packages/aux-2.yaml`: the core configuration, imported when you take control of the device.
- `packages/factory.yaml`: the factory overlay (provisioning, Improv, signed OTA updates).
- `connect-aux-2.yaml`: the factory build target, combining both packages.
