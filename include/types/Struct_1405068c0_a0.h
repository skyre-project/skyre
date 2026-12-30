#pragma once
// flow.py: one kind of object by data flow, used by 3 functions (1405068c0, 140506a30, keyOf)
#include <cstddef>
#include <cstdint>

// Struct_1405068c0_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1405068c0_a0 {
    unsigned char _pad_0[0x18];
    void* next;                         // 18  // src: GUESS (confidence: medium) (link followed and cleared while walking the list)
    void* unk20;                        // 20
};
