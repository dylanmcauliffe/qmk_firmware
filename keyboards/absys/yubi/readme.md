# yubi

A 5x12 ergonomic keyboard with an ortho split-style layout, two rotary encoders and a 128x64 OLED display.

* Keyboard Maintainer: [dylanmcauliffe](https://github.com/dylanmcauliffe)
* Hardware Supported: yubi rev1 and rev0_9a, RP2040
* Hardware Availability: Custom-built by the maintainer; not available for sale.

Make example for this keyboard (after setting up your build environment):

    make absys/yubi/rev1:default

Flashing example for this keyboard:

    make absys/yubi/rev1:default:flash

The RP2040 exposes a USB mass-storage device in bootloader mode; `make ...:flash`
writes the UF2 to that drive. You can also copy the generated `.uf2` file onto
the drive by hand.

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in 3 ways:

* **Bootmagic reset**: Hold down the key at (0,0) in the matrix (usually the top left key or Escape) and plug in the keyboard
* **Physical reset button**: Briefly press the button marked RESET on the bottom of the board
* **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is available
