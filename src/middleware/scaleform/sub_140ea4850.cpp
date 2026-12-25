// name: scePad_IsSupportedDevice  // src: GUESS (confidence: medium) (whether vendor and product number are Sony's (0x54C) controllers 0x5C4 or 0x9CC, from a version on)
// sub_140ea4850: version/id check for 0x54C:(0x5C4|0x9CC) with threshold 0x17
#include <stdint.h>

extern "C" bool sub_140ea4850(uint16_t a1, uint16_t a2, int32_t a3) {
    bool res = false;
    if (a1 == 0x54C && (a2 == 0x5C4 || a2 == 0x9CC)) {
        if (a3 >= 0x17) {
            res = true;
        }
    }
    return res;
}
