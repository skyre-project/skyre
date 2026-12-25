// name: `anonymous namespace'::DecalApplier::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<TESCellReadyToApplyDecalsEvent>; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/ScriptEventSourceHolder.h"
#include "types/_A0x5e019490__DecalApplier.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSTEventSource;

namespace {
// Struct_1402b75e0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b75e0_holder {
    unsigned char _pad_0[0x268];
    unsigned char unk268[0x8];  // 268  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402b75e0_holder) == 0x270, "Struct_1402b75e0_holder layout");
}
extern "C" char DAT_141821430[];
extern "C" char DAT_141821418[];
extern "C" void sub_1402d6650(BSTEventSource* list /* src: GUESS (low) */, void* self /* src: GUESS (medium) */);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Sets the vtable, unregisters the object from ScriptEventSourceHolder, and optionally frees it.
extern "C" _A0x5e019490__DecalApplier* sub_1402b75e0(_A0x5e019490__DecalApplier* self /* src: GUESS (medium) */, unsigned char freeFlag /* src: GUESS (low) */) {
    try {
        *(void**)self = DecalApplier_vftable;
        Struct_1402b75e0_holder* holder = (Struct_1402b75e0_holder*)ScriptEventSourceHolder::GetSingleton();  // ScriptEventSourceHolder singleton  // src: GUESS (medium)
        sub_1402d6650((BSTEventSource*)&holder->unk268, self);  // unregister from holder list at +0x268
        *(void**)self = BSTEventSink_TESCellReadyToApplyDecalsEvent_vftable;
        if ((freeFlag & 1) != 0)
            operator_delete_sized(self, 8);
        return self;  // returns this, as the scalar deleting dtor convention expects
    } catch (...) {
        throw;
    }
}
