// name: `anonymous namespace'::CastWornEnchantmentsVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// Probes a form via vtable checks, then registers it in the a1 array (find-or-append with a scrap-array allocator).
#include "types/EnchantmentItem.h"
#include "types/BaseExtraList.h"
#include "types/Struct_1406d5c60.h"
#include "types/Struct_1405d6400.h"
#include "types/_A0x69accfbb__CastWornEnchantmentsVisitor.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct EnchantmentItem;
struct MagicCaster;
struct MagicItem;
struct TESBoundObject;
struct TESForm;

// Opaque_1405d6400_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d6400_item;

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];

extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0
extern "C" void MagicCaster_CastWornEnchantment(MagicCaster* self, MagicItem* obj, TESBoundObject* p3, unsigned char p4);  // 1405ca5e0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char Actor_CanCastWornEnchantments(void* self, void* a, unsigned int cnt, void* p);  // 1406d5c60

namespace {
struct ScrapFunctor {
    void* vt;
    void* data;
};

}  // namespace
extern "C" int sub_1405d6400(_A0x69accfbb__CastWornEnchantmentsVisitor* list /* src: GUESS (medium) */, Struct_1405d6400* args /* src: GUESS (medium) */) {
    try {
        Struct_1406d5c60* nextEntry = args->unk08;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        BaseExtraList* firstItem;  // src: GUESS (medium)
        if (nextEntry)
            firstItem = (BaseExtraList*)nextEntry->unk00;
        else
            firstItem = 0;
        TESForm* handler = (TESForm*)TESEnchantableForm_GetFormEnchanting((TESForm*)args->enchantedItem, firstItem);  // src: GUESS (medium)
        if (handler && !((EnchantmentItem*)handler)->GetCastingType() && !((EnchantmentItem*)handler)->GetDelivery()) {
            Opaque_1405d6400_item* item = (Opaque_1405d6400_item*)args->enchantedItem;  // src: GUESS (medium)
            unsigned foundIndex = 0xFFFFFFFF;  // src: GUESS (medium)
            unsigned count = list->castItems.size;  // src: GUESS (medium)
            if (count) {
                while (foundIndex == 0xFFFFFFFF) {
                    foundIndex = i;
                    if (((void**)*(void***)&list->castItems)[i] != item)
                        foundIndex = 0xFFFFFFFF;
                    if (++i >= count) {
                        if (foundIndex != 0xFFFFFFFF)
                            return 1;
                        goto LABEL_13;
                    }
                }
            } else {
            LABEL_13:
                // Not yet registered: append it to the list.
                if (Actor_CanCastWornEnchantments(list->actor, args, count, item)) {
                    MagicCaster_CastWornEnchantment((MagicCaster*)list->caster, (MagicItem*)handler, (TESBoundObject*)args->enchantedItem, 1);
                    Opaque_1405d6400_item* itemCopy = (Opaque_1405d6400_item*)args->enchantedItem;  // src: GUESS (medium)
                    ScrapFunctor scrapAlloc;  // src: GUESS (medium)
                    scrapAlloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    scrapAlloc.data = &list->castItemsAllocator[0];
                    unsigned newIndex = BSTArrayBase_AddUninitialized(&list->castItems.size, &scrapAlloc,  // src: GUESS (low)
                                                                      list->castItems.capacity, 8);  // src: GUESS (medium)
                    ((void**)*(void***)&list->castItems)[newIndex] = itemCopy;
                }
            }
        }
        return 1;
    } catch (...) {
        throw;
    }
}
