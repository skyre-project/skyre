// name: Papyrus_Form_RegisterForSleep  // src: EXE (Papyrus native registration "Form"."RegisterForSleep")
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESQuest.h"
#include <windows.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Opaque_140a37a90_child;

// Opaque_140a37a90_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37a90_param2;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" int SkyrimVM_RegisterEventKey(SkyrimVM* a, void* b);  // 1409da150
extern "C" int sub_140a37a90(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a37a90_param2* param2 /* src: GUESS (low) */, TESForm* request /* src: GUESS (low) */) {
    BSScript__IObjectHandlePolicy* subObj = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (medium)
    Opaque_140a37a90_child* child = (Opaque_140a37a90_child*)subObj->GetHandleForObject(request->formType, request);  // src: GUESS (low)
    // SkyrimVM::RegisterEventKey(globalObj, child)
    return SkyrimVM_RegisterEventKey(globalObj, child);
}
