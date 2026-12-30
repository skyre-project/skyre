// name: bnet_std::Functional::CopyableCallable::Move_1413b1680  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b1680: take ownership of the 16-byte object from sub_1413b0fe0(this+8), copy to out, clear source, run its release fn.

namespace {
// Struct_1413b1680_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b1680_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413b1680_a1) == 0x10, "Struct_1413b1680_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_b0fe0(void* out, void* src, void* buffer, unsigned long long room);  // 1413b0fe0

namespace {
struct Guard {
    long long v;
    void (*f)(long long);
    ~Guard() {
        if (f) f(v);
    }
};
}

extern "C" unsigned long long* sub_1413b1680(Struct_1413b1680_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_b0fe0(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
