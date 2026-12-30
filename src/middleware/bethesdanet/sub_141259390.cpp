// name: std::function::~function_141259390  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Conditional virtual release of child at +0x38 (vtbl+0x20 with child!=this flag), then clear +0x38.

namespace {
// Struct_141259390_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259390_a1 {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259390_a1) == 0x40, "Struct_141259390_a1 layout");
}
extern "C" __int64 sub_141259390(Struct_141259390_a1* callbackHolder /* src: GUESS (high) */, __int64 a2) {
    __int64 r;
    char* v = callbackHolder->callable;
    if (v) {
        bool b = (v != (char*)callbackHolder);
        r = (*(__int64 (**)(void*, bool))(*(char**)v + 0x20))(v, b);
        callbackHolder->callable = 0;
    }
    return r;
}
