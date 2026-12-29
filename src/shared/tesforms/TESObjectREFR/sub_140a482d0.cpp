// name: Papyrus_ObjectReference_RemoveInventoryEventFilter  // src: EXE (Papyrus native registration "ObjectReference"."RemoveInventoryEventFilter")
// sub_140a482d0: inventory event filter removal; errors via vtbl+0x10 when filter is null, else resolves filter and forwards to sub_1409da820.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct SkyrimVM;

extern "C" int SkyrimVM_RemoveInventoryEventFilter(void*, void*, TESForm*);  // 1409da820
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_1419ab9a0[];

// vtbl slots 0x10 and 0x168 are called with signatures that differ from the typed
// vtable entries, so they stay as raw casts.
// body: MUDCRAB (unmapped/support/Obja482d0.cpp)
extern "C" void sub_140a482d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, TESObjectREFR* eventData /* src: GUESS (low) */, TESForm* filterSource /* src: GUESS (medium) */) {
    if (filterSource) {
        void* filter = self->GetObjectHandlePolicy1();  // src: GUESS (low)
        void* filterData = (*(void* (**)(void*, unsigned int, void*))(*(char**)filter + 0x20))(filter, 0x3D, eventData);  // src: GUESS (low)
        SkyrimVM_RemoveInventoryEventFilter(GameVM_pInstance, filterData, filterSource);
        return;
    }
    ((void (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, str_CannotRemoveANoneInventoryEventFilterFrom_copy3, flags, 2);
}
