// name: bnet_std::Functional::CopyableCallable::Move_141469a00  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141469a00: move 16-byte value from sub_14145d400 result into out, clear source, invoke saved fn on temp.

namespace {
// Struct_141469a00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469a00_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141469a00_a1) == 0x10, "Struct_141469a00_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_5d400(void* dst, void* src, void* buffer, unsigned long long room);  // 14145d400

namespace {
struct TmpPair {
    long long obj;
    void (*fn)(long long);
    ~TmpPair() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_141469a00(Struct_141469a00_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpPair t;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_5d400(&t, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
