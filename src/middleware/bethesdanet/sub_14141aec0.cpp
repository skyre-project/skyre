// name: bnet::OwnedPointer::~OwnedPointer_At10_14141aec0  // src: GUESS (confidence: high) (calls the deleter at +0x18 with the object at +0x10 and clears it)
// Conditionally invokes stored callback at +0x18 with arg at +0x10, clears arg slot, returns result.

namespace {
// Struct_14141aec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141aec0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_14141aec0_a1) == 0x20, "Struct_14141aec0_a1 layout");
}
extern "C" void* sub_14141aec0(Struct_14141aec0_a1* self /* src: GUESS (high) */) {
    try {
        void* r = self->unk18;
        if (r) {
            r = ((void* (*)(void*))r)(self->unk10);
            self->unk10 = 0;
        } else {
            self->unk10 = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
