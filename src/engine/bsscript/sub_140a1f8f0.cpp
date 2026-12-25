// name: Papyrus_Debug_StopStackProfiling  // src: EXE (Papyrus native registration "Debug"."StopStackProfiling")
// sub_140a1f8f0: if service lookup succeeds, forward (svc, a2) to sub_1409c3640; else call this->vfunc[+0x10] with the "profiling disabled" message.
#include "types/Struct_1409c33f0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct SkyrimVM;
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM* p);  // 1409e21c0
extern "C" unsigned long SkyrimScript_Profiler_UnregisterStackForProfile(void* p, unsigned int v);  // 1409c3640
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" unsigned sub_140a1f8f0(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned request /* src: GUESS (low) */) {
    Struct_1409c33f0* service = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    if (service)
        return SkyrimScript_Profiler_UnregisterStackForProfile(service, request);
    // Vtable slot +0x10 reports the disabled-profiling message back to the caller.
    return ((unsigned (*)(void*, const char*, unsigned, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
        self, "Script profiling is disabled - profiling request ignored", request, 1);
}
