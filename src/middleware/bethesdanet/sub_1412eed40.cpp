// name: bnet_std::Functional::CopyableCallable::Copy_1412eed40  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1412eed40: moves a 2-qword result from sub_1412edf10 into *a2, clears the source, then runs the held cleanup.

namespace {
// Struct_1412eed40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412eed40_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412eed40_a1) == 0x10, "Struct_1412eed40_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_edf10(void*, void*, void*, void*);  // 1412edf10

namespace {
struct Hold {
    void* p;
    void (*fn)(void*);
    __forceinline ~Hold() {
        if (fn) fn(p);
    }
};
}

extern "C" void** sub_1412eed40(Struct_1412eed40_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    void* tmp = self->unk08;
    Hold h;
    void** r = (void**)bnet_std_Functional_ctor_edf10(&h, &tmp, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
