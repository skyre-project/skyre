// name: Papyrus_Form_UnregisterForUpdate  // src: EXE (Papyrus native registration "Form"."UnregisterForUpdate")
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140a37f20_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37f20_target;

// Opaque_140a37f20_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37f20_unusedArg;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" unsigned int SkyrimVM_UnregisterForUpdate(SkyrimVM* a, void* b);  // 1409d95b0
// Virtual-dispatch thunk: forwards the handler's result with the global to sub_1409d95b0.
extern "C" unsigned int sub_140a37f20(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, Opaque_140a37f20_unusedArg* unusedArg /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */) {
    SkyrimScript__HandlePolicy* handler = (SkyrimScript__HandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (low) [retyped vcall SkyrimScript__HandlePolicy: GUESS (confidence: medium), read off the code]
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (low)
    Opaque_140a37f20_target* target = (Opaque_140a37f20_target*)handler->GetHandleForObject(form->formType, form);  // src: GUESS (low)
    return SkyrimVM_UnregisterForUpdate(globalObj, target);  // src: GUESS (low)
}
