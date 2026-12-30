// name: bnet_std::Functional::CopyableCallable::Move_14130f090  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_14130f090: move-out 16-byte result of sub_14130bf80 into *out, clearing source; run optional fn-ptr cleanup.

namespace {
// Struct_14130f090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130f090_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130f090_a1) == 0x10, "Struct_14130f090_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_0bf80(void*, void*, void*, unsigned long long);  // 14130bf80

namespace {
struct Tmp {
    long long v;
    void (*fn)(long long);
    __forceinline ~Tmp() {
        if (fn) fn(v);
    }
};
}

extern "C" long long* sub_14130f090(Struct_14130f090_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    long long* functional = (long long*)bnet_std_Functional_ctor_0bf80(&t, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
