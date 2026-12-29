// name: Papyrus_Form_RegisterForSingleUpdateGameTime  // src: EXE (Papyrus native registration "Form"."RegisterForSingleUpdateGameTime")
// sub_140a37a30: calls vfunc 0x168 on obj, then vfunc 0x20 on the result with a3's byte at +0x1a, then tail-calls sub_1409d96a0 with the global and a4.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESQuest.h"
#include <windows.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Opaque_140a37a30_result;

// Opaque_140a37a30_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37a30_unusedArg;

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" long long SkyrimVM_RegisterForUpdateGameTime(SkyrimVM* obj, float x, void* p, bool b);  // 1409d96a0

extern "C" long long sub_140a37a30(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a37a30_unusedArg* unusedArg /* src: GUESS (low) */, TESForm* item /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    // vfunc 0x168 on self returns the object the byte is read against
    BSScript__IObjectHandlePolicy* target = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium)
    // vfunc 0x20 takes item->formType (offset 0x1A) as its selector
    Opaque_140a37a30_result* result = (Opaque_140a37a30_result*)target->GetHandleForObject(item->formType, item);  // src: GUESS (medium)
    return SkyrimVM_RegisterForUpdateGameTime(global, scale, result, true);
}
