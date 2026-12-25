// name: Papyrus_ActiveMagicEffect_StopObjectProfiling  // src: EXE (Papyrus native registration "ActiveMagicEffect"."StopObjectProfiling")
// sub_1409fc1e0: script-profiling request dispatch (log if profiler disabled, else forward)
#include "types/Struct_1409c33f0.h"
#include "types/Struct_1409fc1e0.h"
#include "types/ActiveEffect.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct SkyrimScript__Profiler;
struct SkyrimVM;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM*);  // 1409e21c0
extern "C" unsigned long SkyrimScript_Profiler_UnregisterObjectForProfile(SkyrimScript__Profiler*, unsigned long long);  // 1409c3e40

extern "C" unsigned int sub_1409fc1e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int requestId /* src: GUESS (low) */, ActiveEffect* request /* src: GUESS (low) */) {
    Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    Struct_1409fc1e0* vtbl = (Struct_1409fc1e0*)*(char**)self;  // src: GUESS (medium)
    Struct_1409c33f0* profilerCopy = profiler;  // src: GUESS (medium)
    if (!profiler)
        return ((unsigned int (*)(void*, const char*, unsigned int, int))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(  // class: GUESS (confidence: medium) (read, not recorded)
            self, "Script profiling is disabled - profiling request ignored", requestId, 1);
    void* target = ((void* (*)(void*))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->GetObjectHandlePolicy1)(self);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    unsigned long long payload = (unsigned long long)(*(void* (**)(void*, unsigned int, void*))(*(char**)target + 0x20))(target, 0x8E, request);  // src: GUESS (low)
    // sub_1409c3e40 = ScriptVariableStore::RemoveEntry
    return SkyrimScript_Profiler_UnregisterObjectForProfile((SkyrimScript__Profiler*)profilerCopy, payload);
}
