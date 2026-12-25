// name: Papyrus_Alias_RegisterForSingleUpdate  // src: EXE (Papyrus native registration "Alias"."RegisterForSingleUpdate")
// sub_140a13b70: resolves a sub-object via vtbl+0x168, queries vtbl+0x20 (id 0x8b), then tail-calls sub_1409d92a0.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/BGSRefAlias.h"
#include "types/BGSBaseAlias.h"
#include "global_names.h"  // global names
struct Opaque_140a13b70_result;

// Opaque_140a13b70_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a13b70_unusedArg2;
extern "C" __int64 SkyrimVM_RegisterQueuedWait(SkyrimVM*, float, void*, bool);  // 1409d92a0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" __int64 sub_140a13b70(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a13b70_unusedArg2* unusedArg2 /* src: GUESS (low) */, BGSBaseAlias* queryArg /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    // Sub-object is obtained through the object's own vtable slot 0x168 (no header shows its class).
    BSScript__IObjectHandlePolicy* subObject = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    // Global object is loaded before the query so the tail call receives it as its first argument.
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (low)
    // Query id 0x8b on the sub-object, passing the alias as context.
    Opaque_140a13b70_result* result = (Opaque_140a13b70_result*)subObject->GetHandleForObject(0x8b, queryArg);  // src: GUESS (low)
    return SkyrimVM_RegisterQueuedWait(globalObj, scale, result, true);
}
