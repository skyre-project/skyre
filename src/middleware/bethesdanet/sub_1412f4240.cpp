// name: BSPlatform::StringRecord58::~StringRecord58  // src: GUESS (confidence: low) (calls FreeBlockAndNull on this+0x48, then tail-calls it on this+0x38)
// sub_1412f4240: calls sub_14010d6a0 on this+0x48, then tail-calls it on this+0x38.

namespace {
// Struct_1412f4240_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4240_self {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f4240_self) == 0x50, "Struct_1412f4240_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1412f4240(Struct_1412f4240_self* self) {
    FreeBlockAndNull((void**)&self->unk48);
    FreeBlockAndNull((void**)&self->unk38);
}
