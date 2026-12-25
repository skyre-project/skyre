// name: Papyrus_Form_RegisterForUpdate  // src: EXE (Papyrus native registration "Form"."RegisterForUpdate")
// sub_140a37b30: virtual-dispatch chain on a1/a3, then tail-call sub_1409d92a0(global, a4, result, 0).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Opaque_140a37b30_result;

// Opaque_140a37b30_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37b30_unusedArg;
extern "C" long long SkyrimVM_RegisterQueuedWait(SkyrimVM*, float, void*, int);  // 1409d92a0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" long long sub_140a37b30(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a37b30_unusedArg* unusedArg /* src: GUESS (low) */, TESForm* source /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    // owner is not in TESForm_vtbl (slot 0x2D is past its end), so the dispatch stays raw
    BSScript__IObjectHandlePolicy* owner = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium)
    // source->formType is the byte at +0x1A
    Opaque_140a37b30_result* result = (Opaque_140a37b30_result*)owner->GetHandleForObject(source->formType, source);  // src: GUESS (low)
    return SkyrimVM_RegisterQueuedWait(global, value, result, 0);
}
