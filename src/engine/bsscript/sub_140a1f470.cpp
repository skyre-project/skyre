// name: Papyrus_Debug_GetVersionNumber  // src: EXE (Papyrus native registration "Debug"."GetVersionNumber")
// sub_140a1f470: cloned from sub_140a1f3c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a1f470: builds a Variant temp from a string and dispatches via vtable slot +0x158, returns 1.
#include "types/BSScript__Internal__VirtualMachine.h"
struct Variant;
extern "C" void sub_140eac4d0(void*);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" long long BSScript_Variable_FromString(void* dst, void* src);  // 1414906d0

namespace {
struct Str7 {
    char* p;
    ~Str7() { BSFixedString_Release(this); }
};
struct Var4 {
    unsigned long long d[4];
    ~Var4() { BSScript_Variable_Cleanup(this); }
};
}

extern "C" char sub_140a1f470(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int value /* src: GUESS (low) */) {
    // Temp string is released by its destructor at scope exit.
    Str7 tmp /* src: GUESS (medium) */;
    void* str /* src: GUESS (low) */ = ((void* (*)(void*))sub_140eac4d0)(self);
    BSFixedString_ctor_b0f90(&tmp.p, (const char*)str);
    // Variant temp is built from the string, then passed to the vtable dispatch.
    Var4 variant /* src: GUESS (medium) */;
    variant.d[0] = 2;
    variant.d[1] = 0;
    BSScript_Variable_FromString(variant.d, &tmp.p);
    // Slot +0x158 is a virtual call; no vtable header is available yet to name it.
    self->ReturnFromLatent(value, variant.d);
    return 1;
}
