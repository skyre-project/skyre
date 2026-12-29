// name: Papyrus_Alias_UnregisterForTrackedStatsEvent  // src: EXE (Papyrus native registration "Alias"."UnregisterForTrackedStatsEvent")
// sub_140a14080: vfunc(0x168) on a1 -> vfunc(0x20)(0x8b, a3) -> tail-call sub_1409da4d0(DAT_1421a36e0, result)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSBaseAlias.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_140a14080_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a14080_unused;
extern "C" void* SkyrimVM_UnregisterForTrackedStatsEvent(SkyrimVM* self, void* key);  // 1409da4d0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* sub_140a14080(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, Opaque_140a14080_unused* unused /* src: GUESS (low) */, BGSBaseAlias* arg /* src: GUESS (medium) */) {
    void* container = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* target = GameVM_pInstance;  // src: GUESS (medium)
    void* result = (*(void* (**)(void*, unsigned int, void*))(*(char**)container + 0x20))(container, 0x8b, arg);  // src: GUESS (medium)
    return SkyrimVM_UnregisterForTrackedStatsEvent(target, result);
}
