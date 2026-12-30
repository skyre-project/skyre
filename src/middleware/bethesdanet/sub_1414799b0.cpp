// name: bnet::OwnedValue::Release_1414799b0  // src: GUESS (confidence: low) (calls the function at +0 with the value at +8 when there is one)
// sub_1414799b0: if (a1->+8) return (*a1)(a1->+8); else return a1;

namespace {
// Struct_1414799b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414799b0_a1 {
    unsigned char _pad_0[0x8];
    void* payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414799b0_a1) == 0x10, "Struct_1414799b0_a1 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1414799b0(Struct_1414799b0_a1* self /* src: GUESS (medium) */) {
    void* payload;
    try {
        payload = self->payload;
        if (payload)
            return (*(void* (**)(void*))self)(payload);
    } catch (...) {
        throw;
    }
    return self;
}
