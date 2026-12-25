// name: std::function::~function_141259330  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_141259330: if this->+0x38 is set, call its vfunc[4](obj, obj!=this) and clear the slot.

namespace {
// Struct_141259330_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141259330_self {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_141259330_self) == 0x40, "Struct_141259330_self layout");
}
extern "C" long long sub_141259330(Struct_141259330_self* self, long long a2) {
    long long result;
    char* v3 = self->unk38;
    if (v3) {
        bool f = v3 != (char*)self;
        result = (*(long long (**)(void*, bool))(*(char**)v3 + 0x20))(v3, f);
        self->unk38 = 0;
    }
    return result;
}
