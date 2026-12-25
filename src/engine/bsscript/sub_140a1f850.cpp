// name: Papyrus_Debug_StopScriptProfiling  // src: EXE (Papyrus native registration "Debug"."StopScriptProfiling")
// Script profiler request: forward a request to the profiler if present, else log "profiling disabled" via vtable.
#include "types/Struct_1409c33f0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct SkyrimVM;
struct Opaque_140a1f850_request;

// Opaque_140a1f850_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1f850_unusedArg;

extern "C" void* SkyrimVM_GetProfiler(SkyrimVM*);  // 1409e21c0
extern "C" void BSTHashMap_ULong64_Erase(void*, void*);  // 1409c39a0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
struct Buf {
    void* d[3];
};
struct Guard {
    Buf b;
    explicit Guard(void* src) { BSFixedString_ctor_b1040(b.d, src); }
    ~Guard() { BSFixedString_Release(&b); }
};
}

extern "C" void sub_140a1f850(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */,
                              unsigned int requestId /* src: GUESS (low) */,
                              Opaque_140a1f850_unusedArg* unusedArg /* src: GUESS (low) */,
                              Opaque_140a1f850_request* request /* src: GUESS (medium) */) {
    Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    if (profiler) {
        Guard guard(request);  // src: GUESS (medium)
        BSTHashMap_ULong64_Erase(profiler, &guard.b);
    } else {
        // self's vtable slot 0x10 is the log routine
        self->PostErrorToLogger_2("Script profiling is disabled - profiling request ignored", requestId, 1);
    }
}
