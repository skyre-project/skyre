// name: Papyrus_Form_UnregisterForUpdateGameTime  // src: EXE (Papyrus native registration "Form"."UnregisterForUpdateGameTime")
// sub_140a37f70: vcall(a1)+0x168 -> obj; vcall(obj)+0x20(byte [a3+0x1a], a3); tail-call sub_1409d9990(DAT_1421a36e0, result)
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names

// Opaque_140a37f70_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37f70_arg2;

// Opaque_140a37f70_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37f70_value;

extern "C" unsigned int SkyrimVM_UnregisterForUpdateGameTime(SkyrimVM* a, void* b);  // 1409d9990
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" unsigned int sub_140a37f70(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a37f70_arg2* arg2 /* src: GUESS (low) */, TESForm* record /* src: GUESS (low) */) {
    // vcall slot 0x168 on self yields the sub-object the byte is forwarded to
    SkyrimScript__HandlePolicy* obj = (SkyrimScript__HandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (medium) [retyped vcall SkyrimScript__HandlePolicy: GUESS (confidence: medium), read off the code]
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (medium)
    // record->formType is the byte at +0x1A that selects the handler
    Opaque_140a37f70_value* value = (Opaque_140a37f70_value*)obj->GetHandleForObject(record->formType, record);  // src: GUESS (low)
    return SkyrimVM_UnregisterForUpdateGameTime(globalObj, value);  // src: GUESS (low)
}
