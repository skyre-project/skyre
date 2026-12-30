// name: bnet::SocketPeer::SocketPeer_Move  // src: GUESS (confidence: low) (copies sub-object at +0 then at +0x60 via FixedString<>::FixedString_Move, returns first arg)
// sub_14145f950: copies sub-object at +0 then at +0x60 via sub_1414603d0, returns first arg

namespace {
// Struct_14145f950_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145f950_a1 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14145f950_a1) == 0x68, "Struct_14145f950_a1 layout");
}

namespace {
// Struct_14145f950_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14145f950_a2 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14145f950_a2) == 0x68, "Struct_14145f950_a2 layout");
}
extern "C" void FixedString_60_FixedString_Move(void*, void*);  // 1414603d0

extern "C" void* sub_14145f950(Struct_14145f950_a1* dest /* src: GUESS (high) */, Struct_14145f950_a2* other /* src: GUESS (medium) */) {
    FixedString_60_FixedString_Move(dest, other);
    FixedString_60_FixedString_Move(&dest->unk60, &other->unk60);
    return dest;
}
