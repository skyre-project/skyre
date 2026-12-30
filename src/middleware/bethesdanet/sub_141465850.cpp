// name: bnet_std::Functional::CopyableCallable::Copy_141465850  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)

namespace {
// Struct_141465850_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465850_self {
    unsigned char _pad_0[0x8];
    void* handler;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141465850_self) == 0x10, "Struct_141465850_self layout");
}
extern "C" unsigned long long* bnet_std_Functional_ctor_5d800(void* guard, void* src, void* buffer, unsigned long long room);  // 14145d800

namespace {
struct Guard2 {
    unsigned long long p;
    void (*fn)(unsigned long long);
    ~Guard2() {
        if (fn) fn(p);
    }
};
}

// move-out of a (ptr,ptr) pair via callee-filled guard, then run guard release
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_141465850(Struct_141465850_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard2 g;
    void* handler = self->handler;
    unsigned long long* v = bnet_std_Functional_ctor_5d800(&g, &handler, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
