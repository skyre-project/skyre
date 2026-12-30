// name: `anonymous namespace'::ApparelUnequipper::Visit  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of InventoryChanges::IItemChangeVisitor; 10 of 10 other sourced functions in this slot have the name)
// sub_140974850: validate *a2 record type (0x1A/0x29), append to array at a1+0x10 unless filtered, then notify via sub_1406dcb00.
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/BGSBipedObjectForm.h"
#include "types/_A0xb19e5bb3__ApparelUnequipper.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_140974850_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140974850_list {
    long long elements;                    // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140974850_list) == 0x18, "Struct_140974850_list layout");
}
struct IAllocatorFunctor;
// sub_140228d30 = InventoryEntryData::HasMatchingExtraList
// sub_1406dcb00 = ActorEquipManager::UnequipObject
extern "C" unsigned long long ActorEquipManager_UnequipObject(void* self, long long actor, long long item, long long list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
// sub_140ce0a20 = BSTArrayBase::ReserveSlot
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" void* DAT_1431a42f8;
extern "C" long long DAT_143230778;

namespace {
struct Fn {
    void* vt;
    char* arr;
    Fn(void* v, char* a) : vt(v), arr(a) {}
    ~Fn() {}
};
}

extern "C" long long sub_140974850(_A0xb19e5bb3__ApparelUnequipper* filter /* src: GUESS (low) */, InventoryEntryData* formSlot /* src: GUESS (medium) */) {
    TESBoundObject* form = formSlot->object;  // src: GUESS (medium)
    if (formSlot->HasMatchingExtraList() && form) {
        unsigned char formType = form->formType;  // src: GUESS (high)
        if (formType == 0x1A) {
            BGSBipedObjectForm* owner = form->GetBipedModel();  // src: GUESS (low)
            if (!owner->FillsBipedSlot(filter->firstBipedSlot) && !owner->FillsBipedSlot(filter->unk0C))
                return 1;
        } else if (formType != 0x29) {
            return 1;
        }
        Struct_140974850_list* list = (Struct_140974850_list*)*(char**)&filter->unequippedForms;  // src: GUESS (medium)
        {
            Fn f((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)list);  // src: GUESS (medium)
            unsigned index = BSTArrayBase_AddUninitialized(&list->count, &f, list->capacity, 8);  // src: GUESS (medium)
            if (index != 0xFFFFFFFFu)
                *(long long*)(list->elements + 8LL * index) = (long long)form;
        }
        ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, g_pPlayer, (long long)form, 0, 1, 0, 0, 0, 1, 0, 0);
    }
    return 1;
}
