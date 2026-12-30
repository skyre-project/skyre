// name: NiCollision::UpdateDownwardPass  // src: GUESS (confidence: low) (recursive child walk over +0x118 array, writes transform into +0x40 block, calls vfunc +0x18 first)
// Recursive node visit: copy 3-dword transform into this->+0x40 block, call vfunc +0x18, recurse into children.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140f202a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f202a0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f202a0_unk00) == 0x20, "Struct_140f202a0_unk00 layout");
}

namespace {
// Struct_140f202a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f202a0_self {
    Struct_140f202a0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* collisionObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xD0];
    void* childArray;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140f202a0_self) == 0x128, "Struct_140f202a0_self layout");
}

extern "C" long long sub_140f202a0(Struct_140f202a0_self* self /* src: GUESS (medium) */, unsigned int* transform /* src: GUESS (medium) */);

extern "C" long long sub_140f202a0(Struct_140f202a0_self* self /* src: GUESS (medium) */, unsigned int* transform /* src: GUESS (medium) */) {
    unsigned int* block = (unsigned int*)self->collisionObject;  // src: GUESS (medium)
    if (block) {
        // Transform is written twice into the block, at slots 6-8 and 9-11.
        block[6] = transform[0];
        block[7] = transform[1];
        block[8] = transform[2];
        block[9] = transform[0];
        block[10] = transform[1];
        block[11] = transform[2];
    }
    long long visitResult = (*(long long (**)(void*))(self->vtbl)->unk18)(self);
    if (visitResult) {
        unsigned short childCount = self->childCount;  // src: GUESS (medium)
        unsigned long long offset = 0;  // src: GUESS (medium)
        if (childCount) {
            u64 remaining = childCount;  // src: GUESS (medium)
            do {
                char* childArray = (char*)self->childArray;  // src: GUESS (medium)
                Struct_140f202a0_self* child = *(Struct_140f202a0_self**)(childArray + offset);  // src: GUESS (medium) [retyped child -> Struct_140f202a0_self: GUESS (confidence: low), read off the code]
                if (child)
                    visitResult = sub_140f202a0(child, transform);  // src: GUESS (low)
                offset += 8;
                --remaining;
            } while (remaining);
        }
    }
    return visitResult;  // src: GUESS (low)
}
