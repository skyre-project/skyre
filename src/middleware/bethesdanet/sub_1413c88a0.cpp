// name: bnet_std::Functional::CopyableCallable::Copy_1413c88a0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413c88a0: move a 16-byte pair out of sub_1413c8280's result into *a2, zero the source, run the temp's deleter if set.

namespace {
// Struct_1413c88a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c88a0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413c88a0_a1) == 0x10, "Struct_1413c88a0_a1 layout");
}
struct SubTmp {
    void* p;
    void (*fn)(void*);
};
extern "C" void* bnet_std_Functional_ctor_c8280(void* out, void** key, void* buffer, unsigned long long room);  // 1413c8280

extern "C" void** sub_1413c88a0(Struct_1413c88a0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* unk08 = self->capturedState;
    SubTmp t;
    try {
        void** r = (void**)bnet_std_Functional_ctor_c8280(&t, &unk08, buffer, room);
        out[0] = r[0];
        out[1] = r[1];
        r[0] = 0;
        r[1] = 0;
        if (t.fn)
            t.fn(t.p);
    } catch (...) {
        throw;
    }
    return out;
}
