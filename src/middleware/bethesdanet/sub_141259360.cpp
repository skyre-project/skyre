// name: std::function::~function_141259360  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259360: if this->+0x38 is set, call its vtable[4](obj, obj != this), then clear +0x38.
#include <windows.h>

namespace {
// Struct_141259360_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259360_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259360_self) == 0x40, "Struct_141259360_self layout");
}

extern "C" long long sub_141259360(Struct_141259360_self* self) {
    long long result;
    char* v = self->callable;
    if (v) {
        bool b = (v != (char*)self);
        result = (*(long long (**)(void*, bool))(*(char**)v + 0x20))(v, b);
        self->callable = 0;
    }
    return result;
}
