// name: std::function::~function_141336230  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Releases the owned child at +0x38 via vtable slot 0x20 (arg: child != this), then nulls the slot.

namespace {
// Struct_141336230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336230_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141336230_self) == 0x40, "Struct_141336230_self layout");
}
extern "C" __int64 sub_141336230(Struct_141336230_self* self) {
    __int64 result;
    char* v = self->callable;
    if (v) {
        result = (*(__int64 (**)(void*, bool))(*(char**)v + 0x20))(v, v != (char*)self);
        self->callable = 0;
    }
    return result;
}
