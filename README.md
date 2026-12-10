# lumix-gf10-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix GF10** (`GF10AV12.bin`, v1.20 (0x0120)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **GF10** ("MC181A" (rev 0x0120)) |
| **Firmware File** | `GF10AV12.bin` (77.03 MB, v1.20 (0x0120)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 23 (4 plain/sparse [flg=2], 19 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/en/dsc/fts/zip/GF10ABV12.zip |

## Usage

```bash
node open-camera-firmware.mjs info GF10AV12.bin
node open-camera-firmware.mjs unpack GF10AV12.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `03_program.bin` (0 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
