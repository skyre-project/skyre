// name: scePad_IsSupportedDevice  // src: GUESS (confidence: medium) (whether vendor and product number are Sony's (0x54C) controllers 0x5C4 or 0x9CC, from a version on)
// sub_140ea4850: version/id check for 0x54C:(0x5C4|0x9CC) with threshold 0x17
#include <stdint.h>

extern "C" bool sub_140ea4850(uint16_t vendorId /* src: GUESS (high) */, uint16_t productId /* src: GUESS (high) */, int32_t firmwareVersion /* src: GUESS (high) */) {
    bool res = false;
    if (vendorId == 0x54C && (productId == 0x5C4 || productId == 0x9CC)) {
        if (firmwareVersion >= 0x17) {
            res = true;
        }
    }
    return res;
}
