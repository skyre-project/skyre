// name: Papyrus_ActiveMagicEffect_StartObjectProfiling  // src: EXE (Papyrus native registration "ActiveMagicEffect"."StartObjectProfiling")
// sub_1409fc150: script-profiling request dispatch (profile-or-warn when disabled)
#include "types/Struct_1409c33f0.h"
#include "types/Struct_1409fc1e0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "global_names.h"  // global names
struct SkyrimVM;
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM*);  // 1409e21c0
extern "C" void SkyrimScript_Profiler_RegisterObjectForProfile(Struct_1409c33f0*, void*);  // 1409c3b60
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141992e30[];

extern "C" void sub_1409fc150(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (low) */, ActiveEffect* payload /* src: GUESS (low) */) {
    Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    Struct_1409fc1e0* vtblPtr = (Struct_1409fc1e0*)*(char**)self;  // src: GUESS (medium)
    if (profiler) {
        // vtable slot 0x168 yields the request object for this profile call
        void* request = ((void* (*)(void*))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->GetObjectHandlePolicy1)(self);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
        void* msg = (*(void* (**)(void*, unsigned, void*))(*(char**)request + 0x20))(request, 0x8e, payload);  // src: GUESS (low)
        SkyrimScript_Profiler_RegisterObjectForProfile(profiler, msg);
    } else {
        // profiling disabled: fall back to the warning path
        ((void (*)(void*, const char*, unsigned int, int))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, str_ScriptProfilingIsDisabledProfilingRequest, flags, 1);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
