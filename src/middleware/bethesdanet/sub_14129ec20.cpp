// name: bnet_std::Functional::CopyableCallable::Copy_14129ec20  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14129ec20: move 16-byte pair out of callee result, zero source, invoke optional deleter.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14129ec20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ec20_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14129ec20_a1) == 0x10, "Struct_14129ec20_a1 layout");
}

extern "C" long long* bnet_std_Functional_ctor_9d6d0(void* out, void** in, void* buffer, unsigned long long room);  // 14129d6d0

namespace {
struct Tmp {
    long long v7;
    void (*v8)(long long);
    ~Tmp() {
        if (v8) v8(v7);
    }
};
}

extern "C" long long* sub_14129ec20(Struct_14129ec20_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    void* unk08 = self->unk08;
    long long* functional = bnet_std_Functional_ctor_9d6d0(&t, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
