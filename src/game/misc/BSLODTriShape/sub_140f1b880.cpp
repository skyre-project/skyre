// name: BSLODTriShape::ReallocateArray  // src: GUESS (confidence: low) (indirect allocator call with 4-byte element size)
#include "types/BSLODTriShape.h"

// Opaque_140f1b880_oldBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1b880_oldBlock;

namespace {
// Struct_140f1b880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1b880_self {
    unsigned char _pad_0[0x2A0];
    void* allocator;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f1b880_self) == 0x2A8, "Struct_140f1b880_self layout");
}

namespace {
// Struct_140f1b880_allocator: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1b880_allocator {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunction;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140f1b880_allocator) == 0x20, "Struct_140f1b880_allocator layout");
}

extern "C" int sub_140f1b880(Struct_140f1b880_self* self, Opaque_140f1b880_oldBlock* oldBlock /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    Struct_140f1b880_allocator* allocator = (Struct_140f1b880_allocator*)self->allocator;  // src: GUESS (medium) (memory manager stored at +0x2A0)
    int alignment = 4;  // src: GUESS (medium) (passed by pointer, element size 4)
    int result = (((int (*)(void*, void*, unsigned int, int*, int))allocator->writeFunction))(allocator, oldBlock, 4 * count, &alignment, 1);  // src: GUESS (medium) (allocator call sized in bytes)
    allocator->position += result;  // allocator keeps a running total at +8
    return result;
}
