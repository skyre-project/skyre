// name: hkgpConvexHull::getMaximumWidth  // src: GUESS (confidence: medium) (the second float of getWidthBounds)
// sub_1410f3c40: forwards to sub_1410f3c70(a1, &byte, &float) and returns the float out-param.
#include <windows.h>

extern "C" void hkgpConvexHull_getWidthBounds(long long self, char* minWidth, float* maxWidth);  // 1410f3c70

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" float sub_1410f3c40(long long hull /* src: GUESS (medium) */) {
    union {
        char scratchSlot;
        char v2_room[0x10];
    };  // stackobj: retail rsp0+0x10 next 0x4 room 0x18; sub_1410f3c70 touches 0x4 through it
    float maxWidth;
    hkgpConvexHull_getWidthBounds(hull, &scratchSlot, &maxWidth);
    return maxWidth;
}
