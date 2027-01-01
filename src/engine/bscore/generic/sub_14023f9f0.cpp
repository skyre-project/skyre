// name: `anonymous namespace'::UnequipArmorFunctor::Visit  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of InventoryChanges::IItemChangeVisitor; 10 of 10 other sourced functions in this slot have the name)
// sub_14023f9f0: if *(a2)+0x1a == 0x1a and sub_1401d2170(obj+0x1b0, a1->+8), call sub_1406dcb00(global, a1->+0x10, obj, ...); always returns 1.
#include "types/ActorEquipManager.h"
#include "types/InventoryEntryData.h"
#include "types/_A0x3f954fdf__nequipArmorFunctor.h"
#include "types/TESBoundObject.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BGSBipedObjectForm;

namespace {
// Struct_14023f9f0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023f9f0_obj {
    unsigned char _pad_0[0x1B0];
    unsigned char bipedForm[0x8];  // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14023f9f0_obj) == 0x1B8, "Struct_14023f9f0_obj layout");
}

extern "C" void BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" unsigned char BGSBipedObjectForm_FillsBipedSlot(BGSBipedObjectForm* p, int v);  // 1401d2170
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* self, long long actor, TESBoundObject* item, long long list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
extern "C" long long DAT_1431a42f8;

// Calls ActorEquipManager::UnequipObject when the object's type byte matches and the check passes.
extern "C" long long sub_14023f9f0(_A0x3f954fdf__nequipArmorFunctor* self /* src: GUESS (medium) */, InventoryEntryData* objHandle /* src: GUESS (low) */) {
    TESBoundObject* obj = objHandle->object;  // src: GUESS (medium)
    if ((char)obj->formType == 0x1a && BGSBipedObjectForm_FillsBipedSlot((BGSBipedObjectForm*)((Struct_14023f9f0_obj*)obj)->bipedForm, self->bipedSlot)) {
        ActorEquipManager* equipMgr = (ActorEquipManager*)ActorEquipManager_pInstance;  // src: GUESS (low) [retyped equipMgr -> ActorEquipManager: GUESS (confidence: low), read off the code]
        typedef long long (*F0)();
        long long ctx = ((F0)&BGSEquipSlot_GetRightHandSlot)();  // src: GUESS (low)
        ActorEquipManager_UnequipObject(equipMgr, (long long)self->actor, obj, 0, 1, ctx, 1, 1, 1, 0, 0);
    }
    return 1;
}
