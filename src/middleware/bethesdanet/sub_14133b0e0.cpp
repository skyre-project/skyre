// name: bnet_std::Functional::CopyableCallable::Move_14133b0e0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte object returned by sub_141332690 into *a2, clears the source, and invokes its optional cleanup callback.

namespace {
// Struct_14133b0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b0e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b0e0_a1) == 0x10, "Struct_14133b0e0_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_32690(void* out, void* self, void* buffer, unsigned long long room);  // 141332690

namespace {
struct Tmp {
    unsigned long long v7;
    void (*v8)(unsigned long long);
};
}

extern "C" unsigned long long* sub_14133b0e0(Struct_14133b0e0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    try {
        unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_32690(&t.v7, &self->capturedState, buffer, room);
        out[0] = functional[0];
        out[1] = functional[1];
        functional[0] = 0;
        functional[1] = 0;
        if (t.v8)
            t.v8(t.v7);
    } catch (...) {
        throw;
    }
    return out;
}
