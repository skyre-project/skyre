// name: Papyrus_ActiveMagicEffect_RegisterForTrackedStatsEvent  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForTrackedStatsEvent")
// sub_1409fbf80: v4 = a1->vt[0x168](a1); r = DAT_1421a36e0; v6 = v4->vt[0x20](v4, 0x8e, a3); return sub_1409da3a0(r, v6)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_1409fbf80_unused_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbf80_unused_a2;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* SkyrimVM_RegisterStatsEvent(SkyrimVM*, void*);  // 1409da3a0

extern "C" void* sub_1409fbf80(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_1409fbf80_unused_a2* unused_a2 /* src: GUESS (low) */, ActiveEffect* source /* src: GUESS (low) */) {
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (medium)
    void* result = (*(void* (**)(void*, int, void*))(*(char**)subObj + 0x20))(subObj, 0x8e, source);  // src: GUESS (low)
    // sub_1409da3a0 is SkyrimVM::RegisterStatsEvent (known name, comment only)
    return SkyrimVM_RegisterStatsEvent(globalObj, result);
}
