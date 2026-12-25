// name: Papyrus_Debug_GetPlatformName  // src: EXE (Papyrus native registration "Debug"."GetPlatformName")
// sub_140a1f3c0: builds a Variant temp from a string and dispatches via vtable slot +0x158, returns 1.
#include "types/BSScript__Internal__VirtualMachine.h"
struct Variant;
extern "C" void* GetGlobal_ac650(void*);  // 140eac650
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" long long BSScript_Variable_FromString(void* dst, void* src);  // 1414906d0

namespace {
struct Str7 {
    char* p;
    // BSFixedString::Release on scope exit
    ~Str7() { BSFixedString_Release(this); }
};
struct Var4 {
    unsigned long long d[4];
    // Variant::Clear on scope exit
    ~Var4() { BSScript_Variable_Cleanup(this); }
};
}

extern "C" char sub_140a1f3c0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */) {
    Str7 name;  // src: GUESS (low) (BSFixedString-style string temp)
    void* text = GetGlobal_ac650(self);  // src: GUESS (low) (string returned from self query)
    BSFixedString_ctor_b0f90(&name.p, (const char*)text);  // detail::BSFixedString::ctor8
    Var4 var;  // src: GUESS (medium) (Variant temp built from the string)
    var.d[0] = 2;
    var.d[1] = 0;
    // Variant::Assign copies the string into the temp Variant
    BSScript_Variable_FromString(var.d, &name.p);
    self->ReturnFromLatent(arg, var.d);
    return 1;
}
