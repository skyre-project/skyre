// name: Papyrus_ObjectReference_SetAnimationVariableInt  // src: EXE (Papyrus native registration "ObjectReference"."SetAnimationVariableInt")
// Looks up a named variable; if not found, formats an error message and reports it via sub_1409cf6e0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct TESForm;

struct VObj;
struct IAnimationGraphManagerHolder;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" void sub_140a48da0(BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */, const char** varName /* src: GUESS (high) */, unsigned valueType /* src: GUESS (low) */) {
    try {
        void* varHandle;  // src: GUESS (medium)
        char errorBuf[1024];  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&varHandle, varName);
        unsigned char found = ((IAnimationGraphManagerHolder*)&(*(void**)((char*)(self) + 0x38)))->SetGraphVariableInt(&varHandle, valueType);  // src: GUESS (medium)
        BSFixedString_Release(&varHandle);
        if (!found) {
            crt_sprintf_s_18990(errorBuf, 0x400u, "cannot find variable named %s", *varName);
            SkyrimScript_LogFormError(self, errorBuf, obj, flags, 2);
        }
    } catch (...) {
        throw;
    }
}
