// name: bnet_std::Functional::CopyableCallable::Copy_14146f8c0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14146f8c0: copies a 16-byte result from sub_14146ee90 into *a2, zeroes the source, runs guard cleanup.

namespace {
// Struct_14146f8c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146f8c0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14146f8c0_a1) == 0x10, "Struct_14146f8c0_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_6ee90(void* out, void** in, void* buffer, unsigned long long room);  // 14146ee90

namespace {
struct Guard {
    long long p;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(p);
    }
};
}

extern "C" long long* sub_14146f8c0(Struct_14146f8c0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->capturedState;
    long long* functional = (long long*)bnet_std_Functional_ctor_6ee90(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
