// name: Papyrus_Alias_RegisterForSingleUpdateGameTime  // src: EXE (Papyrus native registration "Alias"."RegisterForSingleUpdateGameTime")
// sub_140a13bd0: vcall chain on a1 (+0x168, then +0x20 with 0x8b, aliasObject), tail-calls sub_1409d96a0(global, waitTime, result, true)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSBaseAlias.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_140a13bd0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a13bd0_a2;
extern "C" __int64 SkyrimVM_RegisterForUpdateGameTime(SkyrimVM* self, float seconds, void* key, bool flag);  // 1409d96a0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" __int64 sub_140a13bd0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a13bd0_a2* a2 /* src: GUESS (low) */, BGSBaseAlias* aliasObject /* src: GUESS (low) */, float waitTime /* src: GUESS (low) */) {
    void* subObject = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium)
    void* result = (void*)((BSScript__IObjectHandlePolicy*)subObject)->GetHandleForObject(0x8b, aliasObject);  // src: GUESS (low)
    // Tail call forwards to SkyrimVM::RegisterForUpdateGameTime (known from the callee list).
    return SkyrimVM_RegisterForUpdateGameTime(global, waitTime, result, true);
}
