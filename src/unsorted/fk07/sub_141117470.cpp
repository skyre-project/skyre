// name: fk07_SetField10  // src: GUESS (confidence: low) (copies a 24-byte struct into this+0x10; no named callers or class context)
// sub_141117470: copy 24-byte struct to this+0x10

namespace {
// Struct_141117470_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141117470_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141117470_a1) == 0x18, "Struct_141117470_a1 layout");
}

namespace {
struct S24 {
    char d[24];
};
}  // namespace

extern "C" void sub_141117470(Struct_141117470_a1* targetHolder /* src: GUESS (low) */, const S24* valueIn /* src: GUESS (low) */) {
    *(S24*)targetHolder->unk10 = *valueIn;
}
