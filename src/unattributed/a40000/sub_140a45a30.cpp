// name: Papyrus_ObjectReference_GetAnimationVariableFloat  // src: EXE (Papyrus native registration "ObjectReference"."GetAnimationVariableFloat")
// sub_140a45a30: fetch float variable via vtable+0x80; on failure format error text and report it, return value
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor

extern "C" float sub_140a45a30(BSScript__Internal__VirtualMachine* owner /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (low) */, const char** varName /* src: GUESS (medium) */) {
    void* nameStr[1];  // src: GUESS (medium) BSFixedString copy of varName
    char errorText[1024];  // src: GUESS (medium) error message buffer
    float value = 0.0f;  // src: GUESS (medium) out-param for the fetched float
    BSFixedString_ctor_b1040(nameStr, varName);
    bool ok = (*(bool (**)(void*, void*, float*))((char*)(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*self))).data + 0x80))(&(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*self))), nameStr, &value);  // src: GUESS (medium)
    BSFixedString_Release(nameStr);  // retail 0x140a45a92: rcx = &temp (rsp+0x30)
    if (!ok) {
        crt_sprintf_s_18990(errorText, 0x400u, "cannot fetch variable named %s of type float, returning 0.0", *varName);
        SkyrimScript_LogFormError(self, errorText, owner, flags, 2u);
    }
    return value;  // src: GUESS (low)
}
