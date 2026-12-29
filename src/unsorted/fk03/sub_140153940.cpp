// name: MapValueToIndex0To4  // src: GUESS (confidence: low) (switch maps enum values 0x12..0x16 to 0..4, default 5; no named callers)
// sub_140153940: maps enum values 0x12..0x16 to 0..4 (default 5)
#include <stdint.h>

extern "C" uint32_t sub_140153940(int kind /* src: GUESS (low) */) {
    switch (kind) {
    case 0x12:
        return 0;
    case 0x13:
        return 1;
    case 0x14:
        return 2;
    case 0x15:
        return 3;
    case 0x16:
        return 4;
    default:
        return 5;
    }
}
