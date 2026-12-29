// name: Papyrus_ActiveMagicEffect_RemoveInventoryEventFilter  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RemoveInventoryEventFilter")
// sub_1409fc0e0: remove inventory event filter; null filter reports an error via vtable slot +0x10.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct SkyrimVM;
extern "C" int SkyrimVM_RemoveInventoryEventFilter(void* a, u64 b, TESForm* c);  // 1409da820
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141992df0[];

extern "C" int sub_1409fc0e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int id /* src: GUESS (low) */, ActiveEffect* source /* src: GUESS (low) */, TESForm* filter /* src: GUESS (medium) */) {
    // A null filter is reported as an error through the object's vtable.
    if (!filter)
        return ((int (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, str_CannotRemoveANoneInventoryEventFilterFrom, id, 2);  // src: COMMONLIB (IVirtualMachine::PostErrorToLogger_2, slot 2)
    SkyrimScript__HandlePolicy* manager = (SkyrimScript__HandlePolicy*)(*(BSScript__Internal__VirtualMachine_vtbl**)self)->GetObjectHandlePolicy1(self);  // src: COMMONLIB (IVirtualMachine::GetObjectHandlePolicy, slot 0x2D)
    u64 query = (*(SkyrimScript__HandlePolicy_vtbl**)manager)->GetHandleForObject(manager, 0x8e, source);  // src: COMMONLIB (IObjectHandlePolicy::GetHandleForObject; 0x8E = ActiveEffect VM type id)
    // Removes the filter entry from the VM event filter table (sub_1409da820 = VirtualMachine::RemoveEventFilterEntry).
    return SkyrimVM_RemoveInventoryEventFilter(GameVM_pInstance, query, filter);
}
