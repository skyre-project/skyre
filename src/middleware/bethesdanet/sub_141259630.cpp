// name: std::function::~function_141259630  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259630: if this->+0x38 is set, call its vfunc[+0x20](obj, obj != this), then null the slot.

namespace {
// Struct_141259630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259630_self {
    unsigned char _pad_0[0x38];
    char* pendingCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141259630_self) == 0x40, "Struct_141259630_self layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141259630(Struct_141259630_self* self, bool flag) {
    char* pendingCallback = self->pendingCallback;
    long long result;
    if (pendingCallback) {
        result = (*(long long (**)(void*, bool))(*(char**)pendingCallback + 0x20))(pendingCallback, pendingCallback != (char*)self);
        self->pendingCallback = 0;
    }
    return result;
}
