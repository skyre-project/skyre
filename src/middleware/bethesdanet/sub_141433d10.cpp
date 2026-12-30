// name: bnet_std::Functional::CopyableCallable::Move_141433d10  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_141433d10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433d10_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141433d10_a1) == 0x10, "Struct_141433d10_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_31a00(void* ret, void* self, void* buffer, unsigned long long room);  // 141431a00

namespace {
struct Tmp16 {
    long long v7;
    void (*v8)(long long);
};
}

// Moves the 16-byte pair returned by sub_141431a00 into a2, clears the source, then runs the temp's cleanup fn.
extern "C" unsigned long long* sub_141433d10(Struct_141433d10_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp16 t;
    try {
        unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_31a00(&t, &self->capturedState, buffer, room);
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
