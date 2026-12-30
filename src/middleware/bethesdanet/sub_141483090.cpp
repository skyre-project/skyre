// name: bnet_std::Functional::CopyableCallable::Copy_141483090  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141483090: move-out a 16-byte pair from callee result into *a2, then run temp deleter if set

namespace {
// Struct_141483090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141483090_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141483090_a1) == 0x10, "Struct_141483090_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_7e420(void* tmp, void* key, void**, unsigned long long);  // 14147e420

namespace {
struct MoveTmp {
    long long a;
    void (*fn)(long long);
};
}

extern "C" void** sub_141483090(Struct_141483090_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveTmp t;
    void* unk08 = self->capturedState;
    void** functional = (void**)bnet_std_Functional_ctor_7e420(&t, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (t.fn)
        t.fn(t.a);
    return out;
}
