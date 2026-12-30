// name: std::function::~function_141336840  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141336840: if self->+0x38 is non-null, call its vfunc[+0x20](obj, obj != self) and clear the slot.

namespace {
// Struct_141336840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336840_self {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141336840_self) == 0x40, "Struct_141336840_self layout");
}
extern "C" long long sub_141336840(Struct_141336840_self* self) {
    char* p = self->callable;
    long long r;
    if (p) {
        r = (*(long long (**)(void*, bool))(*(char**)p + 0x20))(p, p != (char*)self);
        self->callable = 0;
    }
    return r;
}
