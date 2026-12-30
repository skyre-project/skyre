#pragma once
// flow.py: one kind of object by data flow, used by 5 functions (14020c050, 14042c8e0, 140507c50, 14050e210, 140513730)
#include <cstddef>
#include <cstdint>

// Struct_14020c050_base: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_14020c050_base {
    unsigned char _pad_0[0x2000];
    unsigned char unk2000[0x3000];      // 2000
    unsigned char freeSlots[0x1000];    // 5000  // src: GUESS (confidence: low) (ring that takes back released entries for reuse)
    unsigned char freeBlocks[0x8];      // 6000  // src: GUESS (confidence: low) (ring that takes back released request blocks)
};
