// name: bnet_std::Functional::CopyableCallable::Move_1413ab050  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413ab050: move 16-byte result out of sub_1413a7090 temp, zero source, run cleanup fn if set

namespace {
// Struct_1413ab050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ab050_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413ab050_self) == 0x10, "Struct_1413ab050_self layout");
}
extern "C" __int64* bnet_std_Functional_ctor_a7090(void* out, void* src, char*, unsigned long long);  // 1413a7090

namespace {
struct CleanupGuard {
    __int64 obj;
    void (*fn)(__int64);
    ~CleanupGuard() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" __int64* sub_1413ab050(Struct_1413ab050_self* self, __int64* out, char* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    __int64* v = bnet_std_Functional_ctor_a7090(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
