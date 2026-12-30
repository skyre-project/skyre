// name: std::function::~function_1412596f0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412596f0: if (self->+0x38) { r = obj->vfunc[4](obj, obj != self); self->+0x38 = 0; } return r;

namespace {
// Struct_1412596f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412596f0_self {
    unsigned char _pad_0[0x38];
    char* pendingCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412596f0_self) == 0x40, "Struct_1412596f0_self layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412596f0(Struct_1412596f0_self* self) {
    char* pendingCallback = self->pendingCallback;
    long long result;
    if (pendingCallback) {
        bool b = pendingCallback != (char*)self;
        result = (*(long long (**)(void*, bool))(*(char**)pendingCallback + 0x20))(pendingCallback, b);
        self->pendingCallback = 0;
    }
    return result;
}
