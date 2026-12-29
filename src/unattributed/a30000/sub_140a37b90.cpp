// name: Papyrus_Form_RegisterForUpdateGameTime  // src: EXE (Papyrus native registration "Form"."RegisterForUpdateGameTime")
// sub_140a37b90: vcall this->+0x168 -> vcall result->+0x20(byte a3+0x1a, a3); tail-call sub_1409d96a0(global, a4, result, 0)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

// Opaque_140a37b90_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37b90_context;
extern "C" void* SkyrimVM_RegisterForUpdateGameTime(SkyrimVM* g, float f, void* p, int z);  // 1409d96a0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* sub_140a37b90(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a37b90_context* context /* src: GUESS (low) */, TESForm* form /* src: GUESS (low) */, float modifier /* src: GUESS (low) */) {
    BSScript__IObjectHandlePolicy* manager = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium)
    void* result = (void*)manager->GetHandleForObject(form->formType, form);  // src: GUESS (low)
    return SkyrimVM_RegisterForUpdateGameTime(global, modifier, result, 0);
}
