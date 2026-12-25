// name: Papyrus_Form_StopObjectProfiling  // src: EXE (Papyrus native registration "Form"."StopObjectProfiling")
// sub_140a37c80: script profiling request dispatch (logs "disabled" message if profiler absent).
#include "types/Struct_1409c33f0.h"
#include "types/Struct_1409fc1e0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct SkyrimScript__Profiler;
struct SkyrimVM;

// Opaque_140a37c80_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37c80_result;

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141992e30[];

extern "C" void* SkyrimVM_GetProfiler(SkyrimVM* p);  // 1409e21c0
// ScriptVariableStore::RemoveEntry
extern "C" unsigned long SkyrimScript_Profiler_UnregisterObjectForProfile(SkyrimScript__Profiler* a, unsigned long long b);  // 1409c3e40

extern "C" unsigned int sub_140a37c80(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, TESForm* request /* src: GUESS (medium) */) {
    Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    Struct_1409fc1e0* vtbl = (Struct_1409fc1e0*)*(char**)self;  // src: GUESS (high)
    Struct_1409c33f0* profilerCopy = profiler;  // src: GUESS (high)
    if (!profiler)
        // No profiler: fall back to the slot-0x10 handler with the disabled message.
        return ((unsigned int (*)(void*, const char*, unsigned int, int))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(  // class: GUESS (confidence: medium) (read, not recorded)
            self, str_ScriptProfilingIsDisabledProfilingRequest, flags, 1);
    void* handle = ((void* (*)(void*))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->GetObjectHandlePolicy1)(self);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    Opaque_140a37c80_result* result = (Opaque_140a37c80_result*)(*(void* (**)(void*, unsigned int, void*))(*(char**)handle + 0x20))(
        handle, request->formType, request);  // src: GUESS (low)
    return SkyrimScript_Profiler_UnregisterObjectForProfile((SkyrimScript__Profiler*)profilerCopy, (unsigned long long)result);
}
