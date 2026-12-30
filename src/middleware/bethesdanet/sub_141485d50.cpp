// name: bnet_std::Functional::CopyableCallable::Move_141485d50  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141485d50: moves the pair returned by sub_14147e920 into *a2, zeroes the source, then runs the saved cleanup fn.

namespace {
// Struct_141485d50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485d50_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141485d50_self) == 0x10, "Struct_141485d50_self layout");
}
namespace {
struct Guard {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* bnet_std_Functional_ctor_7e920(void* tmp, void* p, void* out, void* size);  // 14147e920

extern "C" unsigned long long* sub_141485d50(Struct_141485d50_self* self, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = bnet_std_Functional_ctor_7e920(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
