// name: ReleaseResources  // src: GUESS (confidence: low) (releases three members at +0x38, +0x28, +0x8 in sequence; looks like a destructor body)
// sub_1405f3120: calls sub_140144690(this+0x38), sub_14010d6a0(this+0x28), then tail-jumps sub_14010d6a0(this+8).

namespace {
// Struct_1405f3120_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f3120_self {
    unsigned char _pad_0[0x8];
    unsigned char firstBuffer[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondBuffer[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char strings[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3120_self) == 0x40, "Struct_1405f3120_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSString_dtor(void* self);  // 140144690

extern "C" void sub_1405f3120(Struct_1405f3120_self* self) {
    BSTArray_BSString_dtor(&self->strings);
    FreeBlockAndNull(&self->secondBuffer);
    // last release is a tail call, so no further work follows it
    FreeBlockAndNull(&self->firstBuffer);
}
