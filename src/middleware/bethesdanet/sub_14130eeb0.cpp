// name: bnet_std::Functional::CopyableCallable::Move_14130eeb0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)

namespace {
// Struct_14130eeb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130eeb0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130eeb0_self) == 0x10, "Struct_14130eeb0_self layout");
}
extern "C" void* bnet_std_Functional_ctor_0b8e0(void* out, void* src, void*, unsigned long long);  // 14130b8e0

namespace {
struct Tmp {
    long long v;
    void (*fn)(long long);
};
}

extern "C" long long* sub_14130eeb0(Struct_14130eeb0_self* self, long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp tmp;
    try {
        long long* r = (long long*)bnet_std_Functional_ctor_0b8e0(&tmp, &self->capturedState, buffer, room);
        out[0] = r[0];
        out[1] = r[1];
        r[0] = 0;
        r[1] = 0;
        if (tmp.fn)
            tmp.fn(tmp.v);
    } catch (...) {
        throw;
    }
    return out;
}
