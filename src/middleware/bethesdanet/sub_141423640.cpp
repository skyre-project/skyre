// name: bnet_std::Functional::CopyableCallable::Copy_141423640  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)

namespace {
// Struct_141423640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141423640_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141423640_a1) == 0x10, "Struct_141423640_a1 layout");
}
extern "C" void** bnet_std_Functional_ctor_23450(void* a, void* b, void* c, unsigned long long d);  // 141423450

namespace {
struct TmpGuard {
    void* v;
    void (*fn)(void*);
    ~TmpGuard() {
        if (fn) fn(v);
    }
};
}

// Move a (value, deleter) pair out of *(a1+8)-owned slot into a2; then run pending deleter.
extern "C" void* sub_141423640(Struct_141423640_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpGuard g;
    void* src = self->capturedState;
    void** p = bnet_std_Functional_ctor_23450(&g, &src, buffer, room);
    out[0] = p[0];
    out[1] = p[1];
    p[0] = 0;
    p[1] = 0;
    return out;
}
