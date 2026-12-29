// name: Papyrus_ObjectReference_SetAnimationVariableBool  // src: EXE (Papyrus native registration "ObjectReference"."SetAnimationVariableBool")
// sub_140a48ce0: resolve variable name via sub_140553560; on failure format "cannot find variable named %s" and report via sub_1409cf6e0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct IAnimationGraphManagerHolder;
struct TESForm;

struct VObj;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned char IAnimationGraphManagerHolder_SetGraphVariableBool(IAnimationGraphManagerHolder* self, void* variableName, unsigned char value);  // 140553560
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100

namespace {
struct Ref {  // src: GUESS (medium)
    void* slot[2];  // src: GUESS (low)
    Ref(const char** src /* src: GUESS (medium) */) { BSFixedString_ctor_b1040(this, src); }
    ~Ref() { BSFixedString_Release(this); }
};
}

extern "C" void sub_140a48ce0(BSScript__Internal__VirtualMachine* vmObj /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (high) */, const char** varName /* src: GUESS (medium) */, unsigned char value /* src: GUESS (medium) */) {
    unsigned char success;  // src: GUESS (high)
    char Buffer[0x400];  // src: GUESS (high)
    {
        Ref r(varName);  // src: GUESS (high)
        // IAnimationGraphManagerHolder subobject lives at +0x38
        success = IAnimationGraphManagerHolder_SetGraphVariableBool((IAnimationGraphManagerHolder*)&(*(void**)((char*)(self) + 0x38)), &r, value);
    }
    if (!success) {
        crt_sprintf_s_18990(Buffer, 0x400u, "cannot find variable named %s", *varName);
        SkyrimScript_LogFormError(self, Buffer, vmObj, flags, 2);
    }
}
