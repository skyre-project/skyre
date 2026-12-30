// name: ReleaseEmbeddedRefs  // src: GUESS (confidence: low) (calls one helper on four embedded slots at offsets 0x48, 0x38, 0x28, 0x8, like a member-release tear)
// sub_1405f2ec0: calls sub_14010d6a0 on four embedded member slots (+0x48,+0x38,+0x28, tail +0x8)

namespace {
// Struct_1405f2ec0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f2ec0_base {
    unsigned char _pad_0[0x8];
    unsigned char firstBuffer[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondBuffer[0x10];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char thirdBuffer[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f2ec0_base) == 0x50, "Struct_1405f2ec0_base layout");
}

// Opaque_1405f2ec0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f2ec0_base;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_1405f2ec0(Struct_1405f2ec0_base* base /* src: GUESS (low) byte view for offset-based slot access */) {
    FreeBlockAndNull(&base->unk48);
    FreeBlockAndNull(&base->thirdBuffer);
    FreeBlockAndNull(&base->secondBuffer);
    FreeBlockAndNull(&base->firstBuffer);
}
