// name: Papyrus_ObjectReference_SetAnimationVariableFloat  // src: EXE (Papyrus native registration "ObjectReference"."SetAnimationVariableFloat")
// sub_140a48e60: looks up a variable by name; on miss, formats "cannot find variable named %s" and reports it via sub_1409cf6e0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a48e60_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a48e60_a2 {
    unsigned char _pad_0[0x38];
    void* animGraphHolder;  // 38  src: GUESS (medium)
};
}
struct BSScript__IVirtualMachine;
struct TESForm;

struct VObj;

struct IAnimationGraphManagerHolder;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_1419aba70[];

namespace {
struct Tmp {
    void* d[1];
    ~Tmp() { BSFixedString_Release(this); }
};
}

extern "C" void sub_140a48e60(BSScript__Internal__VirtualMachine* vmObj /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (high) */, const char** name /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    char found;  // src: GUESS (medium)
    {
        Tmp nameCopy;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(nameCopy.d, name);
        // holder sits at +0x38 of the object
        found = ((IAnimationGraphManagerHolder*)&(((Struct_140a48e60_a2*)self)->animGraphHolder))->SetGraphVariable(nameCopy.d, value);
    }
    if (!found) {
        char Buffer[1024];
        crt_sprintf_s_18990(Buffer, 0x400, str_CannotFindVariableNamedS, *name);
        SkyrimScript_LogFormError(self, Buffer, vmObj, stackId, 2);
    }
}
