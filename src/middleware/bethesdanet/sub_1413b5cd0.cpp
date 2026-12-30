// name: bnet_std::Functional::CopyableCallable::Move_1413b5cd0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b5cd0: move 16-byte payload from sub_1413b4f00(self+8) into out, clear source, invoke its stored fn ptr.

namespace {
// Struct_1413b5cd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5cd0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413b5cd0_self) == 0x10, "Struct_1413b5cd0_self layout");
}
extern "C" void* bnet_std_Functional_ctor_b4f00(void*, void*, void**, unsigned long long);  // 1413b4f00

extern "C" unsigned long long* sub_1413b5cd0(Struct_1413b5cd0_self* self, unsigned long long* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Tmp {
        unsigned long long a;
        void (*fn)(unsigned long long);
    } tmp;
    try {
        unsigned long long* r = (unsigned long long*)bnet_std_Functional_ctor_b4f00(&tmp, &self->capturedState, buffer, room);
        out[0] = r[0];
        out[1] = r[1];
        r[0] = 0;
        r[1] = 0;
        if (tmp.fn)
            tmp.fn(tmp.a);
    } catch (...) {
        throw;
    }
    return out;
}
