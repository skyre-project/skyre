#pragma once
// flow.py: one kind of object by data flow, used by 7 functions (14020b8d0, 14020c050, 140245d60, 14042c8e0, 140507c50, 14050e210 ...)
#include <cstddef>
#include <cstdint>

// Struct_14020b8d0_a0: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14020b8d0_a0 {
    unsigned char _pad_0[0x600];
    unsigned char unk600[0x2A00];       // 600
    unsigned char unk3000[0x3000];      // 3000
    unsigned char unk6000[0x2000];      // 6000
    unsigned char freeSlotIndex[0x8];   // 8000  // src: GUESS (confidence: medium) (atomically advanced to pick the ring slot for a freed block)
};
