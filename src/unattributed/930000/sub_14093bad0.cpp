// name: ReleaseMembers  // src: GUESS (confidence: low) (tears down sub-objects at +0x28/+0x20/+0x10 then self, destructor-like shape)
// sub_14093bad0: tears down sub-objects at +0x28, +0x20, +0x10, then tail-calls sub_14010d6a0 on the object.

namespace {
// Struct_14093bad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093bad0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14093bad0_self) == 0x30, "Struct_14093bad0_self layout");
}

// Opaque_14093bad0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14093bad0_a1;
extern "C" long long BSTArray_dtor_3b810(void* p);  // 14093b810
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" void sub_14093bad0(Struct_14093bad0_self* self) {
    BSTArray_dtor_3b810(&self->unk28);
    BSFixedString_Release(&self->unk20);
    FreeBlockAndNull(&self->unk10);
    return FreeBlockAndNull(self);
}
