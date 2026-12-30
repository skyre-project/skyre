// name: bnet_std::Functional::CopyableCallable::Copy_141339ab0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141339ab0: copies a 16-byte result from sub_141332ca0 to *a2, runs its deleter, destroys a temp BSStr; returns a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141339ab0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141339ab0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_141339ab0_a1) == 0x18, "Struct_141339ab0_a1 layout");
}

struct BSStr {
    void* p;
    unsigned n;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" long long* bnet_std_Functional_ctor_32ca0(void* out, void* key, void* a3, void* a4);  // 141332ca0
extern "C" char DAT_141b58020[];

namespace {
struct Tmp {
    void* v10;
    void (*v11)(void*);
};

struct StrGuard {
    BSStr s;
    StrGuard() {
        s.p = 0;
        s.n = 0;
    }
    void init(const char* src) { BSString_Set_0d710(&s, src, 0); }
    ~StrGuard() { FreeBlockAndNull((void**)&s); }
};
}

extern "C" long long* sub_141339ab0(Struct_141339ab0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* argText /* src: GUESS (medium) */, void* argSize /* src: GUESS (medium) */) {
    void* unk08 = self->unk08;
    StrGuard g;
    const char* src = self->unk10;
    if (!src) src = str_Empty_19;
    g.init(src);
    Tmp t;
    long long* functional = bnet_std_Functional_ctor_32ca0(&t, &unk08, argText, argSize);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (t.v11)
        t.v11(t.v10);
    t.v10 = 0;
    return out;
}
