// name: std::function::~function_141259690  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259690: if self->child (+0x38) is non-null, call its vfunc+0x20 with (child, child!=self), then clear the slot.

namespace {
// Struct_141259690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259690_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259690_self) == 0x40, "Struct_141259690_self layout");
}
extern "C" __int64 sub_141259690(Struct_141259690_self* self) {
    char* p = self->callable;
    __int64 r;
    if (p) {
        r = (*(__int64 (**)(void*, bool))(*(char**)p + 0x20))(p, p != (char*)self);
        self->callable = 0;
    }
    return r;
}
