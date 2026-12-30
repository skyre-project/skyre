// name: Papyrus_Debug_StartScriptProfiling  // src: EXE (Papyrus native registration "Debug"."StartScriptProfiling")
// sub_140a1f690: script profiling request handler (validate script, message on failure, else start profiling).
#include "types/Struct_1409c33f0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_140a1f690_scriptObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a1f690_scriptObj {
    unsigned char _pad_0[0x20];
    unsigned int linkedValid;  // 20  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_140a1f690_scriptObj) == 0x24, "Struct_140a1f690_scriptObj layout");
}
struct SkyrimVM;

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141992e30[];
extern "C" char str_14199d930[];
extern "C" char str_14199d968[];

extern "C" void* SkyrimVM_GetProfiler(SkyrimVM*);  // 1409e21c0
extern "C" int SkyrimScript_Profiler_RegisterScriptForProfile(void*, const void*);  // 1409c37c0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct StrGuard {
    void* v;
    StrGuard(void* src) { BSFixedString_ctor_b1040(&v, src); }
    ~StrGuard() { BSFixedString_Release(&v); }
};
}

extern "C" void sub_140a1f690(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int msgId /* src: GUESS (low) */, void* reserved /* src: GUESS (low) */, void* scriptName /* src: GUESS (medium) */) {
    char failMsg[1024];  // src: GUESS (medium)
    char errMsg[1024];  // src: GUESS (medium)
    (void)reserved;
    Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    if (!profiler) {
        self->PostErrorToLogger_2(str_ScriptProfilingIsDisabledProfilingRequest, msgId, 1);
        return;
    }
    {
        StrGuard nameGuard(scriptName);  // src: GUESS (medium)
        Struct_140a1f690_scriptObj* scriptObj = nullptr;  // src: GUESS (medium)
        unsigned char resolved = self->GetScriptObjectType1(&nameGuard.v, &scriptObj);  // src: GUESS (medium)
        if (!resolved || !scriptObj) {
            crt_sprintf_s_18990(errMsg, 0x400u, str_ScriptSDoesNotExistIgnoringProfilingRequest, nameGuard.v);
            self->PostErrorToLogger_2(errMsg, msgId, 2);
        } else if ((scriptObj->linkedValid & 3) != 3) {  // src: GUESS (low): flag bits check
            crt_sprintf_s_18990(failMsg, 0x400u, str_ScriptSIsNotValidIgnoringProfilingRequest, nameGuard.v);
            self->PostErrorToLogger_2(failMsg, msgId, 1);
        } else {
            SkyrimScript_Profiler_RegisterScriptForProfile(profiler, &nameGuard.v);
        }
        volatile long* refCount = (volatile long*)scriptObj;  // src: GUESS (medium): refcount field of scriptObj
        if (refCount) {
            if (_InterlockedExchangeAdd(refCount, -1) == 1) {  // last reference released
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCount);
                ((void (*)(void*, unsigned int))operator_delete_sized)((void*)refCount, 0x38u);
            }
        }
    }
}
