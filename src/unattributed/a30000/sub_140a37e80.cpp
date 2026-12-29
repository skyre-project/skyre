// name: Papyrus_Form_UnregisterForSleep  // src: EXE (Papyrus native registration "Form"."UnregisterForSleep")
// sub_140a37e80: vcall chain on a1 (+0x168 then +0x20 on result with a3->byte[0x1a]), tail-calls sub_1409da280(DAT_1421a36e0, result).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_140a37e80_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37e80_result;
extern "C" void* SkyrimVM_UnregisterForSleep(SkyrimVM*, void*);  // 1409da280
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* sub_140a37e80(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, void* unused /* src: GUESS (high) */, TESForm* params /* src: GUESS (low) */) {
    (void)unused;
    // Resolve the sub-object through vtable slot 0x168 first.
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (medium)
    // Byte at params+0x1a is passed as the selector to the second vcall.
    Opaque_140a37e80_result* result = (Opaque_140a37e80_result*)(*(void* (**)(void*, unsigned int, void*))(*(char**)subObj + 0x20))(
        subObj, params->formType, params);  // src: GUESS (medium)
    return SkyrimVM_UnregisterForSleep(globalObj, result);
}
