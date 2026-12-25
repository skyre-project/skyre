// name: Papyrus_ObjectReference_GetAnimationVariableBool  // src: EXE (Papyrus native registration "ObjectReference"."GetAnimationVariableBool")
// Fetch a bool variable via vtable getter; on failure format a diagnostic and report it.
#include "types/TESObjectREFR.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" unsigned char sub_140a45890(BSScript__Internal__VirtualMachine* obj /* src: GUESS (medium) */, unsigned int extra /* src: GUESS (low) */, TESObjectREFR* varHolder /* src: GUESS (medium) */, const char** varName /* src: GUESS (medium) */) {
    unsigned char fetched = 0;  // src: GUESS (medium)
    void* key[1];  // src: GUESS (medium)
    char Buffer[1024];  // src: GUESS (medium)
    unsigned char ok;  // src: GUESS (medium)
    BSFixedString_ctor_b1040(key, varName);
    // Vtable slot 0x90 of the holder's sub-object returns the bool value.
    ok = ((unsigned char (*)(void*, void*, unsigned char*))(*(const IAnimationGraphManagerHolder_vtbl**)(&(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*varHolder)))))->GetGraphVariableImpl3)(&(*(clib::BSTArray<uint32_t>*)(&static_cast<IAnimationGraphManagerHolder&>(*varHolder))), key, &fetched);
    BSFixedString_Release(key);
    if (!ok) {
        crt_sprintf_s_18990(Buffer, 0x400u, "cannot fetch variable named %s of type bool, returning false", *varName);
        SkyrimScript_LogFormError(varHolder, Buffer, obj, extra, 2);
    }
    return fetched;  // src: GUESS (low)
}
