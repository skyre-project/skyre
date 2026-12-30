// name: bnet_std::Functional::CopyableCallable::Move_14130ada0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_14130ada0: moves a 16-byte record from sub_141309e70(this+8) into out, zeroes source, runs optional release fn.

namespace {
// Struct_14130ada0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130ada0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130ada0_self) == 0x10, "Struct_14130ada0_self layout");
}
namespace {
struct ReleaseGuard {
    __int64 v;
    void (*f)(__int64);
    __forceinline ~ReleaseGuard() {
        if (f) f(v);
    }
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_09e70(void*, void*, void*, unsigned long long);  // 141309e70

extern "C" unsigned long long* sub_14130ada0(Struct_14130ada0_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    ReleaseGuard g;
    unsigned long long* src = bnet_std_Functional_ctor_09e70(&g, &self->capturedState, buffer, room);
    out[0] = src[0];
    out[1] = src[1];
    src[0] = 0;
    src[1] = 0;
    return out;
}
