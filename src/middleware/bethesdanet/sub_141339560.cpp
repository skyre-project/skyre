// name: bnet_std::Functional::CopyableCallable::Copy_141339560  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a string-derived pair out of sub_141332330's result, releases the temp and returns a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141339560_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141339560_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_141339560_a1) == 0x10, "Struct_141339560_a1 layout");
}

extern "C" char DAT_141b58020[];

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

namespace {
struct BSStr {
    char* data;
    int len;
    ~BSStr() { FreeBlockAndNull((void**)this); }
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void** bnet_std_Functional_ctor_32330(void** self, char** functionPtr, char* a3, size_t payloadSize);  // 141332330

}  // namespace
extern "C" void** sub_141339560(Struct_141339560_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, char* argText /* src: GUESS (medium) */, size_t argSize /* src: GUESS (medium) */) {
    BSStr s;
    s.data = nullptr;
    s.len = 0;
    const char* p = self->unk08;
    BSString_Set_0d710(&s, p ? p : str_Empty_19, 0);
    struct Ret {
        void* first;
        void (*second)(void*);
    } r;
    void** functional = bnet_std_Functional_ctor_32330((void**)&r, (char**)&s, argText, argSize);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (r.second)
        r.second(r.first);
    r.first = 0;
    return out;
}
