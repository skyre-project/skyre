// name: ClassBase::TeardownEmbeddedMembers  // src: GUESS (confidence: low) (calls cleanup on three fixed-offset embedded subobjects, no callers or owner class identified)

namespace {
// Struct_1405f3600_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f3600_base {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x20];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f3600_base) == 0x40, "Struct_1405f3600_base layout");
}

// Opaque_1405f3600_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f3600_base;
extern "C" void BSTArray_dtor_85690(void* p);  // 140585690
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void sub_1405f3600(Struct_1405f3600_base* base /* src: GUESS (medium) */) {
    // Tear down three embedded sub-objects at fixed offsets.
    BSTArray_dtor_85690(&base->unk38);
    FreeBlockAndNull(&base->unk28);
    FreeBlockAndNull(&base->unk08);
}
