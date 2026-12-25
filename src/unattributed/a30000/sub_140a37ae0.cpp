// name: Papyrus_Form_RegisterForTrackedStatsEvent  // src: EXE (Papyrus native registration "Form"."RegisterForTrackedStatsEvent")
// sub_140a37ae0: obj->vfn[0x168]() -> v->vfn[0x20](byte a3[0x1a], a3); tail-call sub_1409da3a0(global, result)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Opaque_140a37ae0_subResult;

// Opaque_140a37ae0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37ae0_unused2;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* SkyrimVM_RegisterStatsEvent(SkyrimVM* a, void* b);  // 1409da3a0: SkyrimVM::RegisterStatsEvent

extern "C" void* sub_140a37ae0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a37ae0_unused2* unused2 /* src: GUESS (low) */, TESForm* arg /* src: GUESS (low) */) {
    BSScript__IObjectHandlePolicy* subObj = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (medium) virtual getter returns sub-object
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium) global passed to tail call
    Opaque_140a37ae0_subResult* subResult = (Opaque_140a37ae0_subResult*)subObj->GetHandleForObject(arg->formType, arg);  // src: GUESS (low) result of vfn call; formType byte at 0x1A
    return SkyrimVM_RegisterStatsEvent(global, subResult);
}
