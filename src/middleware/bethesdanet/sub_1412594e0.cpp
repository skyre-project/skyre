// name: std::function::~function_1412594e0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// Clears self->+0x38 after virtual release-hook call on it (passes bool self!=obj); returns hook result.

namespace {
// Struct_1412594e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412594e0_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412594e0_self) == 0x40, "Struct_1412594e0_self layout");
}
extern "C" long long sub_1412594e0(Struct_1412594e0_self* self) {
    long long result;
    void* v = self->callable;
    if (v) {
        bool b = v != (void*)self;
        result = (*(long long (**)(void*, bool))(*(char**)v + 0x20))(v, b);
        self->callable = 0;
    }
    return result;
}
