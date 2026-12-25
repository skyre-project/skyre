// name: std::function::~function_141259630  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259630: if this->+0x38 is set, call its vfunc[+0x20](obj, obj != this), then null the slot.

namespace {
// Struct_141259630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259630_self {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_141259630_self) == 0x40, "Struct_141259630_self layout");
}
extern "C" long long sub_141259630(Struct_141259630_self* self, bool flag) {
    char* v3 = self->unk38;
    long long result;
    if (v3) {
        result = (*(long long (**)(void*, bool))(*(char**)v3 + 0x20))(v3, v3 != (char*)self);
        self->unk38 = 0;
    }
    return result;
}
