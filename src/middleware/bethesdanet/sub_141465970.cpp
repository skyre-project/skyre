// name: bnet_std::Functional::CopyableCallable::Copy_141465970  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141465970: call sub_14145db00 into a local guard, move its 16-byte result to a2, clear source, invoke guard deleter.

namespace {
// Struct_141465970_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465970_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141465970_a1) == 0x10, "Struct_141465970_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_5db00(void* out, void** src, void* buffer, unsigned long long room);  // 14145db00

namespace {
struct Guard {
    unsigned long long v;
    void (*f)(unsigned long long);
    ~Guard() {
        if (f) f(v);
    }
};
}

extern "C" unsigned long long* sub_141465970(Struct_141465970_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* unk08 = out;
    unk08 = self->capturedState;
    unsigned long long* functional;
    {
        Guard g;
        functional = (unsigned long long*)bnet_std_Functional_ctor_5db00(&g, &unk08, buffer, room);
        out[0] = functional[0];
        out[1] = functional[1];
        functional[0] = 0;
        functional[1] = 0;
    }
    return out;
}
