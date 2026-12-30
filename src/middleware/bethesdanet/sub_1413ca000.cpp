// name: bnet_std::Functional::CopyableCallable::Move_1413ca000  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413ca000: take 16-byte functor from sub_1413c9810(this+8), move to out, zero source, call its fn if set.

namespace {
// Struct_1413ca000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ca000_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413ca000_self) == 0x10, "Struct_1413ca000_self layout");
}
extern "C" void* bnet_std_Functional_ctor_c9810(void*, void*, void**, unsigned long long);  // 1413c9810

namespace {
struct Tmp {
    long long arg;
    void (*fn)(long long);
};
}

extern "C" void* sub_1413ca000(Struct_1413ca000_self* self, void** out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    void** v;
    try {
        v = (void**)bnet_std_Functional_ctor_c9810(&t, &self->capturedState, buffer, room);
        out[0] = v[0];
        out[1] = v[1];
        v[0] = 0;
        v[1] = 0;
        if (t.fn)
            t.fn(t.arg);
    } catch (...) {
        throw;
    }
    return out;
}
