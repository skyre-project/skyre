// name: bnet_std::Functional::CopyableCallable::Copy_141395030  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141395030: move 16-byte pair from sub_14138c990 result into a2, zero source, run guard cleanup fn.
#include <windows.h>

namespace {
// Struct_141395030_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141395030_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141395030_a1) == 0x10, "Struct_141395030_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_8c990(void* guard, void* key, void* buffer, void* room);  // 14138c990

namespace {
struct Guard {
    long long obj;
    void (*fn)(long long);
    ~Guard() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void* sub_141395030(Struct_141395030_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    void* key = self->unk08;
    void** functional = bnet_std_Functional_ctor_8c990(&g, &key, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
