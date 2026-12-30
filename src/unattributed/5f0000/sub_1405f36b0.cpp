// name: ReleaseMembers  // src: GUESS (confidence: low) (releases three owned subobjects at this+0x38, +0x28, +0x8 in turn, like a destructor body)
// sub_1405f36b0: calls sub_141275170(this+0x38), sub_14010d6a0(this+0x28), then tail-jumps sub_14010d6a0(this+8).
struct BSPlatform__BSUserContentCollection;

namespace {
// Struct_1405f36b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f36b0_self {
    unsigned char _pad_0[0x8];
    unsigned char firstBuffer[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondBuffer[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char contentCollection[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f36b0_self) == 0x40, "Struct_1405f36b0_self layout");
}
extern "C" void BSPlatform_BSUserContentCollection_dtor(BSPlatform__BSUserContentCollection* p);  // 141275170
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_1405f36b0(Struct_1405f36b0_self* self /* src: GUESS (medium) */) {
    BSPlatform_BSUserContentCollection_dtor((BSPlatform__BSUserContentCollection*)&self->contentCollection);
    FreeBlockAndNull(&self->secondBuffer);
    return FreeBlockAndNull(&self->firstBuffer);
}
