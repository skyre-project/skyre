// name: bnet_std::Functional::CopyableCallable::Copy_141465670  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141465670: cloned from sub_14125a5a0 (same instruction shape; address references re-pointed by shapeclone.py)

namespace {
// Struct_141465670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465670_self {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141465670_self) == 0x10, "Struct_141465670_self layout");
}
extern "C" void* bnet_std_Functional_ctor_5d300(void* a, void* b, void* c, void* d);  // 14145d300

namespace {
struct TmpGuard {
    __int64 p;
    void (*d)(__int64);
    ~TmpGuard() {
        if (d) d(p);
    }
};
}

// Moves a 16-byte pair from sub_14145d300's result into *out, zeroes the source, then runs the guard deleter.
extern "C" void* sub_141465670(Struct_141465670_self* self, void** out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    TmpGuard g;
    void* unk08 = self->capturedState;
    void** functional = (void**)bnet_std_Functional_ctor_5d300(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
