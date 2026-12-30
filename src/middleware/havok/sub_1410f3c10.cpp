// name: hkgpConvexHull::getMinimumWidth  // src: GUESS (confidence: medium) (the first float of getWidthBounds)
// sub_1410f3c10: forwards arg to sub_1410f3c70 with two stack out-slots and returns the float out-param.
extern "C" void hkgpConvexHull_getWidthBounds(void*, void*, void*);  // 1410f3c70

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" float sub_1410f3c10(__int64 hull /* src: GUESS (medium) */) {
    float minWidth;
    union {
        char scratchSlot;
        char v3_room[0x10];
    };  // stackobj: retail rsp0+0x14 next 0x14 room 0x14; sub_1410f3c70 touches 0x4 through it
    hkgpConvexHull_getWidthBounds((void*)hull, &minWidth, &scratchSlot);
    return minWidth;
}
