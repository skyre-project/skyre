// name: Papyrus_ObjectReference_GetAnimationVariableInt  // src: EXE (Papyrus native registration "ObjectReference"."GetAnimationVariableInt")
// Fetches int variable via vtable at a3+0x38; on failure formats an error message and reports it.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/BGSScene.h"
#include <windows.h>
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* p);  // 140eb1100

extern "C" unsigned int sub_140a45960(BSScript__Internal__VirtualMachine* scriptObj /* src: GUESS (low) */, unsigned int extra /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */, const char** varName /* src: GUESS (medium) */) {
    void* varNameCopy[1];  // src: GUESS (medium)
    char errorMsg[1024];  // src: GUESS (high)
    BGSScene* obj = (BGSScene*)target;
    unsigned int* result = (unsigned int*)&((void*)target);  // src: GUESS (medium)
    bool fetched;  // src: GUESS (high)
    try {
        *result = 0;
        BSFixedString_ctor_b1040(varNameCopy, varName);
        fetched = (*(bool (**)(void*, void*, unsigned int*))((char*)obj->actors.data + 0x88))(&obj->actors, varNameCopy, result);
        BSFixedString_Release(varNameCopy);
        if (!fetched) {
            crt_sprintf_s_18990(errorMsg, 0x400, "cannot fetch variable named %s of type int, returning 0", *varName);
            SkyrimScript_LogFormError((const TESForm*)obj, errorMsg, scriptObj, extra, 2);
        }
    } catch (...) {
        throw;
    }
    return *result;
}
