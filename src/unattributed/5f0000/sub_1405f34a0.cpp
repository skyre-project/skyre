// name: ReleaseEmbeddedMembers  // src: GUESS (confidence: low) (three sequential member releases at +0x38, +0x28, +0x8 with no class context)
// sub_1405f34a0: releases three embedded members (+0x38, +0x28, +0x8) of the object, last one via tail call.

namespace {
// Struct_1405f34a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f34a0_self {
    unsigned char _pad_0[0x8];
    void* firstBuffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    void* secondBuffer;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned char entryList[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405f34a0_self) == 0x40, "Struct_1405f34a0_self layout");
}

// Opaque_1405f34a0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f34a0_self;
extern "C" void BSTArray_dtor_85690(void* p);  // 140585690
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_1405f34a0(Opaque_1405f34a0_self* self /* src: GUESS (high) */) {
    // member at +0x38 is released by its own helper (no pointer slot)
    BSTArray_dtor_85690(((Struct_1405f34a0_self*)self)->entryList);
    FreeBlockAndNull(&((Struct_1405f34a0_self*)self)->secondBuffer);
    // last release is the tail call in the original
    FreeBlockAndNull(&((Struct_1405f34a0_self*)self)->firstBuffer);
}
