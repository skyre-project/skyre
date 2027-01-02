// name: Papyrus_Alias_StopObjectProfiling  // src: EXE (Papyrus native registration "Alias"."StopObjectProfiling")
// Dispatches a script profiling request via the profiler global, or logs a disabled-profiling message when it is absent.
#include "types/Struct_1409c33f0.h"
#include "types/Struct_1409fc1e0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSBaseAlias.h"
#include "global_names.h"  // global names
struct SkyrimVM;
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM*);  // 1409e21c0
extern "C" void SkyrimScript_Profiler_UnregisterObjectForProfile(Struct_1409c33f0*, void*);  // 1409c3e40
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141992e30[];

extern "C" void sub_140a13e20(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int category /* src: GUESS (low) */, BGSBaseAlias* request /* src: GUESS (low) */) {
    Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    Struct_1409fc1e0* vtbl = (Struct_1409fc1e0*)*(char**)self;  // src: GUESS (medium) vtable pointer of self
    if (profiler) {
        // profiling enabled: build a profile request and forward it
        void* profileRequest = ((void* (*)(void*))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->GetObjectHandlePolicy1)(self);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        void* profileData = (*(void* (**)(void*, unsigned int, void*))(*(char**)profileRequest + 0x20))(profileRequest, 0x8B, request);  // src: GUESS (low)
        SkyrimScript_Profiler_UnregisterObjectForProfile(profiler, profileData);
    } else {
        // profiling disabled: log the message
        ((void (*)(void*, const char*, unsigned int, int))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(  // class: GUESS (confidence: medium) (read, not recorded)
            self, str_ScriptProfilingIsDisabledProfilingRequest, category, 1);
    }
}
