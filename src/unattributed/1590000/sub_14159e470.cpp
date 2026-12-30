// name: NotifyFlagChangedCallback  // src: GUESS (confidence: low) (calls the function pointer at +0xF0 with 2 or 3 depending on a flag byte; callee and class unknown)
// sub_14159e470 -- if the callback at +0xF0 is set, tail-calls it with 2 when *flag != 0, else 3.

namespace {
// Struct_14159e470_flag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159e470_flag {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14159e470_flag) == 0x8, "Struct_14159e470_flag layout");
}

namespace {
// Struct_14159e470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159e470_self {
    unsigned char _pad_0[0xF0];
    unsigned long long callback;  // F0  src: GUESS (low)
};
static_assert(sizeof(Struct_14159e470_self) == 0xF8, "Struct_14159e470_self layout");
}
typedef void (*Cb_14159e470)(int);
// body: MUDCRAB (bsinput/BSWin32SystemUtility_159e470.cpp)
extern "C" void sub_14159e470(Struct_14159e470_self* self, const Struct_14159e470_flag* flag /* src: GUESS (medium) */) {
    int state = 3;
    if ((const unsigned char)flag->unk00)
        state = 2;
    Cb_14159e470 cb = (Cb_14159e470)self->callback;  // src: GUESS (medium)
    if (cb)
        cb(state);
}
