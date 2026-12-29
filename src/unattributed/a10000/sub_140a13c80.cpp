// name: Papyrus_Alias_RegisterForTrackedStatsEvent  // src: EXE (Papyrus native registration "Alias"."RegisterForTrackedStatsEvent")
// sub_140a13c80: vfunc(0x168) on a1, then vfunc(0x20) of the result with (0x8b, a3); tail-calls sub_1409da3a0(global, result).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSBaseAlias.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_140a13c80_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a13c80_unusedArg2;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* SkyrimVM_RegisterStatsEvent(SkyrimVM* a, void* b);  // 1409da3a0

extern "C" void* sub_140a13c80(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a13c80_unusedArg2* unusedArg2 /* src: GUESS (low) */, BGSBaseAlias* aliasObject /* src: GUESS (low) */) {
    void* obj = self->GetObjectHandlePolicy1();  // src: GUESS (medium) (object returned by vfunc 0x168)
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium) (global passed to the tail call)
    void* result = (*(void* (**)(void*, int, void*))(*(char**)obj + 0x20))(obj, 0x8b, aliasObject);  // src: GUESS (medium) (vfunc 0x20 result)
    // tail-call: SkyrimVM::RegisterStatsEvent (known name, see sub_1409da3a0)
    return SkyrimVM_RegisterStatsEvent(global, result);
}
