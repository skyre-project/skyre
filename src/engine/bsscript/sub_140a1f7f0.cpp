// name: Papyrus_Debug_StartStackProfiling  // src: EXE (Papyrus native registration "Debug"."StartStackProfiling")
// sub_140a1f7f0: script profiling request; forwards to profiler if active, else virtual-logs "disabled".
#include "types/Struct_1409c33f0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct SkyrimVM;
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM*);  // 1409e21c0
extern "C" unsigned int SkyrimScript_Profiler_RegisterStackForProfile(Struct_1409c33f0*, unsigned int);
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" unsigned int sub_140a1f7f0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int request /* src: GUESS (low) */) {
    Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    if (profiler)
        return SkyrimScript_Profiler_RegisterStackForProfile(profiler, request);
    // Profiler inactive: report through the object's virtual log slot (0x10).
    return ((unsigned int (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
        self, "Script profiling is disabled - profiling request ignored", request, 1);
}
