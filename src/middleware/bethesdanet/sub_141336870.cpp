// name: std::function::~function_141336870  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)

namespace {
// Struct_141336870_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141336870_a1 {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141336870_a1) == 0x40, "Struct_141336870_a1 layout");
}
extern "C" long long sub_141336870(Struct_141336870_a1* self, long long flags) {
    (void)flags;
    char* unk38 = self->callable;
    long long result;
    if (unk38) {
        result = (*(long long (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (char*)self);
        self->callable = 0;
    }
    return result;
}
