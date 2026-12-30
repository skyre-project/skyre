// name: std::function::~function_141259720  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)

namespace {
// Struct_141259720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259720_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141259720_self) == 0x40, "Struct_141259720_self layout");
}
extern "C" void sub_141259720(Struct_141259720_self* self, bool) {
    void* v = self->callable;
    if (v) {
        bool f = v != self;
        (*(void (**)(void*, bool))(*(char**)v + 0x20))(v, f);
        self->callable = 0;
    }
}
