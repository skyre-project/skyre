// name: bnet_std::Functional::CopyableCallable::Move_141469a00  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141469a00: move 16-byte value from sub_14145d400 result into out, clear source, invoke saved fn on temp.

namespace {
// Struct_141469a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469a00_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141469a00_self) == 0x10, "Struct_141469a00_self layout");
}
struct Tmp141469a00 {
    long long a;
    void (*fn)(long long);
};
extern "C" void* bnet_std_Functional_ctor_5d400(Tmp141469a00* t, void* src, void* buffer, unsigned long long room);  // 14145d400

extern "C" void* sub_141469a00(Struct_141469a00_self* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    try {
        Tmp141469a00 t;
        void** v = (void**)bnet_std_Functional_ctor_5d400(&t, &self->capturedState, buffer, room);
        ((void**)out)[0] = v[0];
        ((void**)out)[1] = v[1];
        v[0] = 0;
        v[1] = 0;
        if (t.fn)
            t.fn(t.a);
        return out;
    } catch (...) {
        throw;
    }
}
