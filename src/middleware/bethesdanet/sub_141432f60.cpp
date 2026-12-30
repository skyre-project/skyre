// name: bnet_std::Functional::CopyableCallable::Copy_141432f60  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141432f60: move-out a 2-qword pair from sub_141431600(self->+8) into out, zero source, run temp cleanup.

namespace {
// Struct_141432f60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141432f60_self {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141432f60_self) == 0x10, "Struct_141432f60_self layout");
}
extern "C" void** bnet_std_Functional_ctor_31600(void* tmp, void* key, void* buffer, unsigned long long room);  // 141431600

namespace {
struct TmpGuard {
    void* obj;
    void (*fn)(void*);
    ~TmpGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" void** sub_141432f60(Struct_141432f60_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpGuard g;
    void* k = self->capturedState;
    void** v = bnet_std_Functional_ctor_31600(&g, &k, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
