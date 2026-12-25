// name: Papyrus_Form_RegisterForSingleUpdate  // src: EXE (Papyrus native registration "Form"."RegisterForSingleUpdate")
// sub_140a379d0: vtable-dispatch helper that tail-calls sub_1409d92a0 with a global, a float and a flag.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Opaque_140a379d0_result;

// Opaque_140a379d0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a379d0_arg2;
extern "C" __int64 SkyrimVM_RegisterQueuedWait(SkyrimVM* a, float b, void* c, bool d);  // 1409d92a0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" __int64 sub_140a379d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, Opaque_140a379d0_arg2* arg2 /* src: GUESS (low) */, TESForm* item /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    // slot 0x168 returns a sub-object of self
    BSScript__IObjectHandlePolicy* subObject = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (low)
    // slot 0x20 is called with item->formType (byte at 0x1A)
    Opaque_140a379d0_result* result = (Opaque_140a379d0_result*)subObject->GetHandleForObject(item->formType, item);  // src: GUESS (low)
    return SkyrimVM_RegisterQueuedWait(globalObj, value, result, true);  // src: GUESS (low)
}
