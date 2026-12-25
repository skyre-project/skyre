// name: Papyrus_Form_StartObjectProfiling  // src: EXE (Papyrus native registration "Form"."StartObjectProfiling")
// sub_140a37bf0: script profiling request dispatch (profiler lookup, vfunc chain, or disabled-message fallback)
#include "types/Struct_1409c33f0.h"
#include "types/Struct_1409fc1e0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "global_names.h"  // global names
struct SkyrimVM;

// Opaque_140a37bf0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37bf0_result;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141992e30[];
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM*);  // 1409e21c0
extern "C" void SkyrimScript_Profiler_RegisterObjectForProfile(Struct_1409c33f0*, void*);  // 1409c3b60

extern "C" void sub_140a37bf0(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int msgFlags /* src: GUESS (low) */, TESForm* request /* src: GUESS (medium) */) {
    Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    Struct_1409fc1e0* vtable = (Struct_1409fc1e0*)*(char**)self;  // src: GUESS (high)
    Struct_1409c33f0* profilerCopy = profiler;  // src: GUESS (medium)
    if (profiler) {
        // resolve the child object through the vfunc at +0x168, then dispatch on request type byte 0x1a
        BSScript__IObjectHandlePolicy* handle = (BSScript__IObjectHandlePolicy*)((void* (*)(void*))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->GetObjectHandlePolicy1)(self);  // VM slot 0x2D = GetObjectHandlePolicy1 // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        Opaque_140a37bf0_result* result = (Opaque_140a37bf0_result*)handle->GetHandleForObject((unsigned char)request->formType, request);  // policy slot 4 // src: GUESS (medium)
        SkyrimScript_Profiler_RegisterObjectForProfile(profilerCopy, result);
    } else {
        // profiler unavailable: emit the disabled-message fallback
        ((void (*)(void*, const char*, unsigned int, int))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(  // class: GUESS (confidence: medium) (read, not recorded)
            self, str_ScriptProfilingIsDisabledProfilingRequest, msgFlags, 1);
    }
}
