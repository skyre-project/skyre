// name: bnet_std::Functional::CopyableCallable::Move_141387ef0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141387ef0: move 16-byte value out of sub_141386200(this+8) into out, then run its deleter; returns out.

namespace {
// Struct_141387ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141387ef0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141387ef0_self) == 0x10, "Struct_141387ef0_self layout");
}
namespace {
struct Hold {
    unsigned long long p;
    void (*d)(unsigned long long);
    ~Hold() {
        if (d) d(p);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_86200(void* tmp, void* src, unsigned long long*, unsigned long long);  // 141386200

extern "C" void* sub_141387ef0(Struct_141387ef0_self* self, unsigned long long* out, unsigned long long* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Hold h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_86200(&h, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
