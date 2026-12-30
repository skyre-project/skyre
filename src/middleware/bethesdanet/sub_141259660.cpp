// name: std::function::~function_141259660  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259660: if this->+0x38 is non-null, call its vslot 0x20 with (obj, obj!=this) and clear the field.

namespace {
// Struct_141259660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259660_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259660_self) == 0x40, "Struct_141259660_self layout");
}
extern "C" long long sub_141259660(Struct_141259660_self* self) {
    char* v = self->callable;
    long long result;
    if (v) {
        bool b = (v != (char*)self);
        result = (*(long long (**)(void*, bool))(*(char**)v + 0x20))(v, b);
        self->callable = 0;
    }
    return result;
}
