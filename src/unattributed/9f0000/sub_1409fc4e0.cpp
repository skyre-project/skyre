// name: Papyrus_ActiveMagicEffect_UnregisterForUpdateGameTime  // src: EXE (Papyrus native registration "ActiveMagicEffect"."UnregisterForUpdateGameTime")
// sub_1409fc4e0: vtable dispatch chain on a1 with id 0x8e, then tail-call sub_1409d9990(global, result)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_1409fc4e0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc4e0_unusedArg;
extern "C" unsigned int SkyrimVM_UnregisterForUpdateGameTime(SkyrimVM* a, void* b);  // 1409d9990
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" unsigned int sub_1409fc4e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_1409fc4e0_unusedArg* unusedArg /* src: GUESS (low) */, ActiveEffect* id /* src: GUESS (low) */) {
    // Resolve a sub-object through the vtable of self (slot 0x168).
    void* resolved = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (medium)
    // Look up the entry for id 0x8e on the resolved object (slot 0x20).
    void* lookupResult = (*(void* (**)(void*, int, void*))(*(char**)resolved + 0x20))(resolved, 0x8e, id);  // src: GUESS (medium)
    return SkyrimVM_UnregisterForUpdateGameTime(globalObj, lookupResult);
}
