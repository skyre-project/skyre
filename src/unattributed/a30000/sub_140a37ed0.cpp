// name: Papyrus_Form_UnregisterForTrackedStatsEvent  // src: EXE (Papyrus native registration "Form"."UnregisterForTrackedStatsEvent")
// sub_140a37ed0: virtual-dispatch chain on a1 and a3, then tail-call sub_1409da4d0(global, result).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_140a37ed0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37ed0_ctx;

// Opaque_140a37ed0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37ed0_result;
extern "C" void* SkyrimVM_UnregisterForTrackedStatsEvent(SkyrimVM* a, void* b);  // 1409da4d0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* sub_140a37ed0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a37ed0_ctx* ctx /* src: GUESS (low) */, TESForm* request /* src: GUESS (low) */) {
    void* resolved = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* globalValue = GameVM_pInstance;  // src: GUESS (medium)
    // request byte at +0x1A is passed to the resolved handler as its selector
    Opaque_140a37ed0_result* result = (Opaque_140a37ed0_result*)(*(void* (**)(void*, unsigned int, void*))(*(char**)resolved + 0x20))(resolved, request->formType, request);  // src: GUESS (medium)
    return SkyrimVM_UnregisterForTrackedStatsEvent(globalValue, result);
}
