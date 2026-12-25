// name: bnet::OwnedValue::Release_1414799b0  // src: GUESS (confidence: low) (calls the function at +0 with the value at +8 when there is one)
// sub_1414799b0: if (a1->+8) return (*a1)(a1->+8); else return a1;

namespace {
// Struct_1414799b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414799b0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1414799b0_a1) == 0x10, "Struct_1414799b0_a1 layout");
}
extern "C" void* sub_1414799b0(Struct_1414799b0_a1* a1) {
    void* v2;
    try {
        v2 = a1->unk08;
        if (v2)
            return (*(void* (**)(void*))a1)(v2);
    } catch (...) {
        throw;
    }
    return a1;
}
