// name: bnet_std::Functional::CopyableCallable::Move_1413ab170  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413ab170: call sub_1413a7390 into a guarded temp, move its 16-byte result to out, zero source, return out.

namespace {
// Struct_1413ab170_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab170_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413ab170_self) == 0x10, "Struct_1413ab170_self layout");
}
extern "C" void* bnet_std_Functional_ctor_a7390(void* tmp, void* src, void* buffer, unsigned long long room);  // 1413a7390

namespace {
struct TempGuard {
    __int64 v;
    void (*fn)(__int64);
    ~TempGuard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_1413ab170(Struct_1413ab170_self* self, __int64* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TempGuard g;
    __int64* src = (__int64*)bnet_std_Functional_ctor_a7390(&g, &self->capturedState, buffer, room);
    out[0] = src[0];
    out[1] = src[1];
    src[0] = 0;
    src[1] = 0;
    return out;
}
