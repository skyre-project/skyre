// name: SaveGameSizeToBuffer  // src: FO4_PDB (?SaveGameSizeToBuffer@@YAXPEADIW4SIZE_TYPE@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.3 above the next one)
// sub_140614260: writes an 8-, 16-, or 32-bit integer value to dst based on type index (0, 1, 2)
#include <stdint.h>

extern "C" void sub_140614260(void* dst, uint32_t value, int32_t type) {
    switch (type) {
    case 0:
        *static_cast<uint8_t*>(dst) = value;
        break;
    case 1:
        *static_cast<uint16_t*>(dst) = value;
        break;
    case 2:
        *static_cast<uint32_t*>(dst) = value;
        break;
    }
}
