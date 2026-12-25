// name: ReleaseSmartPointers  // src: GUESS (confidence: low) (calls the same helper on this+0x28 and this+0x8, likely releasing two held refcounted pointers; owni)
// sub_1405f38b0: calls sub_14010d6a0 on this+0x28, then tail-calls it on this+0x8

namespace {
// Struct_1405f38b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f38b0_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x18];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1405f38b0_self) == 0x30, "Struct_1405f38b0_self layout");
}

// Opaque_1405f38b0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f38b0_self;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_1405f38b0(Opaque_1405f38b0_self* self /* src: GUESS (medium) */) {
    FreeBlockAndNull(&((Struct_1405f38b0_self*)self)->unk28);
    FreeBlockAndNull(&((Struct_1405f38b0_self*)self)->unk08);
}
