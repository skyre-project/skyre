// name: std::function::~function_141259390  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Conditional virtual release of child at +0x38 (vtbl+0x20 with child!=this flag), then clear +0x38.

namespace {
// Struct_141259390_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259390_a1 {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_141259390_a1) == 0x40, "Struct_141259390_a1 layout");
}
extern "C" __int64 sub_141259390(Struct_141259390_a1* a1, __int64 a2) {
    __int64 r;
    char* v = a1->unk38;
    if (v) {
        bool b = (v != (char*)a1);
        r = (*(__int64 (**)(void*, bool))(*(char**)v + 0x20))(v, b);
        a1->unk38 = 0;
    }
    return r;
}
