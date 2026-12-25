// name: Papyrus_Alias_RegisterForUpdate  // src: EXE (Papyrus native registration "Alias"."RegisterForUpdate")
// sub_140a13cd0: vtable dispatch on a1 (+0x168), then vtable call (+0x20, id 0x8B), tail-call sub_1409d92a0.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/BGSRefAlias.h"
#include <windows.h>
#include <stdint.h>
#include "types/BGSBaseAlias.h"
#include "global_names.h"  // global names
struct Opaque_140a13cd0_queryResult;

// Opaque_140a13cd0_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a13cd0_reserved;

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" __int64 SkyrimVM_RegisterQueuedWait(SkyrimVM* a, float b, void* c, int d);  // 1409d92a0

extern "C" __int64 sub_140a13cd0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a13cd0_reserved* reserved /* src: GUESS (low) */, BGSBaseAlias* alias /* src: GUESS (low) */, float delay /* src: GUESS (low) */) {
    // Resolve a sub-object from self via vtable slot 0x168.
    BSScript__IObjectHandlePolicy* subObject = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* queueMgr = GameVM_pInstance;  // src: GUESS (medium)
    // Vtable slot 0x20 on subObject, query id 0x8B, passing the alias.
    Opaque_140a13cd0_queryResult* queryResult = (Opaque_140a13cd0_queryResult*)subObject->GetHandleForObject(0x8B, alias);  // src: GUESS (medium)
    return SkyrimVM_RegisterQueuedWait(queueMgr, delay, queryResult, 0);
}
