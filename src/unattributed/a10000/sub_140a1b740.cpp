// name: Papyrus_ReferenceAlias_RemoveInventoryEventFilter  // src: EXE (Papyrus native registration "ReferenceAlias"."RemoveInventoryEventFilter")
// Reference alias: remove inventory event filter (vtable dispatch, tail-call into sub_1409da820).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/BGSRefAlias.h"
#include "global_names.h"  // global names
struct SkyrimVM;
extern "C" char DAT_14199c040[];
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" int SkyrimVM_RemoveInventoryEventFilter(void* a, void* b, TESForm* c);  // 1409da820

extern "C" int sub_140a1b740(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned filterId /* src: GUESS (low) */, BGSRefAlias* filter /* src: GUESS (low) */, TESForm* event /* src: GUESS (low) */) {
    // Without an event pointer, fall back to the base vtable call (slot 0x10) with a fixed mode of 2.
    if (!event) {
        return ((int (*)(void*, const char*, unsigned, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, str_CannotRemoveANoneInventoryEventFilterFrom_copy2, filterId, 2);
    }
    void* owner /* src: GUESS (low) */ = self->GetObjectHandlePolicy1();
    void* list /* src: GUESS (low) */ = (*(void* (**)(void*, unsigned, void*))(*(char**)owner + 0x20))(owner, 0x8c, filter);
    return SkyrimVM_RemoveInventoryEventFilter(GameVM_pInstance, list, event);
}
