// name: std::function::~function_141259330  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259330: if this->+0x38 is set, call its vfunc[4](obj, obj!=this) and clear the slot.

namespace {
// Struct_141259330_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259330_self {
    unsigned char _pad_0[0x38];
    char* pendingCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141259330_self) == 0x40, "Struct_141259330_self layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141259330(Struct_141259330_self* self, long long a2) {
    long long result;
    char* pendingCallback = self->pendingCallback;
    if (pendingCallback) {
        bool f = pendingCallback != (char*)self;
        result = (*(long long (**)(void*, bool))(*(char**)pendingCallback + 0x20))(pendingCallback, f);
        self->pendingCallback = 0;
    }
    return result;
}
