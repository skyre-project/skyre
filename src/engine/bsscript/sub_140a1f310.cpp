// name: Papyrus_Debug_GetConfigName  // src: EXE (Papyrus native registration "Debug"."GetConfigName")
// sub_140a1f310: builds a string-backed Variant from sub_140eac4b0 and dispatches via vtable slot +0x158.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
extern "C" void sub_140eac4b0(void*);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);  // 140eb0f90: BSFixedString::Release (known name)
struct Variant {
    unsigned long long d[4];
};
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00: BSScript::Variant::Clear (known name)
extern "C" long long BSScript_Variable_FromString(void* v, void* s);  // 1414906d0: BSScript::Internal::Variant::Assign (known name)

namespace {
struct StrGuard {
    char* p;
    char* q;
    ~StrGuard() { BSFixedString_Release(this); }
};
struct VarGuard {
    Variant* v;
    ~VarGuard() { BSScript_Variable_Cleanup(v); }
};
}

extern "C" char sub_140a1f310(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */) {
    StrGuard strGuard;  // src: GUESS (medium)
    const char* str = ((const char* (*)(void*))sub_140eac4b0)(self);  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(&strGuard, str);
    Variant variant;  // src: GUESS (medium)
    u64 tag = 0;  // src: GUESS (low)
    *(int*)&tag = 2;  // Variant type tag: string
    variant.d[0] = tag;
    variant.d[1] = 0;
    VarGuard varGuard = {&variant};  // src: GUESS (medium)
    BSScript_Variable_FromString(&variant, &strGuard);
    // vtable slot +0x158 (index 43): dispatch of the built Variant with the given index
    self->ReturnFromLatent(index, &variant);
    return 1;
}
