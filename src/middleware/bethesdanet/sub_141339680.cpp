// name: bnet_std::Functional::CopyableCallable::Copy_141339680  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 2-qword result from a helper into the out-slot, runs its optional cleanup, and tears down a guarded temporary.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_141339680_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141339680_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141339680_a1) == 0x18, "Struct_141339680_a1 layout");
}

extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void** bnet_std_Functional_ctor_32570(void* out, void* key, void* a, void* b);  // 141332570

namespace {
struct Blob {
    void* v[3];
    Blob(void* src) { BSFixedString_ctor_b1040(v, (void* const*)src); }
    ~Blob() { ((void (*)(void*))BSFixedString_Release)(v); }
};
struct Slot {
    void* v9;
    void (*v10)(void*);
};
}

extern "C" void** sub_141339680(Struct_141339680_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    void* unk08 = self->unk08;
    Blob g((char*)&self->unk10);
    Slot s;
    void** functional = bnet_std_Functional_ctor_32570(&s, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (s.v10)
        s.v10(s.v9);
    s.v9 = 0;
    return out;
}
