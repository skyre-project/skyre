// name: Papyrus_Alias_StopObjectProfiling  // src: EXE (Papyrus native registration "Alias"."StopObjectProfiling")
// Dispatches a script profiling request via the profiler global, or logs a disabled-profiling message when it is absent.
#include "types/Struct_1409c33f0.h"
#include "types/BGSBaseAlias.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct SkyrimScript__Profiler;
struct SkyrimVM;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* SkyrimVM_GetProfiler(SkyrimVM* p);  // 1409e21c0
extern "C" unsigned long SkyrimScript_Profiler_UnregisterObjectForProfile(SkyrimScript__Profiler* store /* src: GUESS (medium) */, unsigned long long entry /* src: GUESS (medium) */);  // 1409c3e40

extern "C" unsigned int sub_140a13e20(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int requestId /* src: GUESS (low) */, BGSBaseAlias* request /* src: GUESS (low) */) {
    Struct_1409c33f0* profiler = (Struct_1409c33f0*)SkyrimVM_GetProfiler(GameVM_pInstance);  // src: GUESS (medium)
    // Without a profiler, report that the request is ignored.
    if (!profiler)
        return ((unsigned int (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self, "Script profiling is disabled - profiling request ignored", requestId, 1);
    void* owner = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    void* result = (*(void* (**)(void*, unsigned int, void*))(*(char**)owner + 0x20))(owner, 0x8b, request);  // src: GUESS (low)
    return SkyrimScript_Profiler_UnregisterObjectForProfile((SkyrimScript__Profiler*)profiler, (unsigned long long)result);
}
