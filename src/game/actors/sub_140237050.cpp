// name: Actor::CollectMatchingEntries  // src: GUESS (confidence: low) (walks nested entry lists, filters by predicate calls, pushes matches into BSTArray via ReserveSlot)
// Walks nested list of entries; for matches invokes sub_14022a2c0 cleanup and pushes entry into BSTArray at a2.
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/InventoryEntryData.h"
struct InventoryEntryData;

namespace {
// Struct_140237050_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140237050_node {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140237050_node) == 0x10, "Struct_140237050_node layout");
}

// Opaque_140237050_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140237050_form;

extern "C" bool ExtraDataList_IsWorn(void* self, char a, char b);  // 140164630
extern "C" unsigned char ExtraDataList_HasLeveledItem(void* s);  // 140164840
extern "C" void ItemChange_SetWorn(InventoryEntryData* self, bool add, bool flag, bool destroy);  // 14022a2c0
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" void sub_140237050(int*** entryLists /* src: GUESS (low) */, clib::BSTArray<void>* outArray /* src: GUESS (medium) */) {
    if (outArray->data)
        outArray->size = 0;
    for (Struct_140237050_node* node = (Struct_140237050_node*)*entryLists; node; node = (Struct_140237050_node*)*(int***)&node->next) {  // src: GUESS (low) node walks the outer list
        InventoryEntryData* entry = (InventoryEntryData*)*(int**)node;  // src: GUESS (low) entry from node head
        if (!entry)
            break;
        clib::BSSimpleList<ExtraDataList *>* entryExtras = entry->extraLists;  // src: GUESS (low) extra-data list of entry
        clib::BSSimpleList<ExtraDataList *>* cur = entryExtras;  // src: GUESS (low) iterator over extras
        while (cur && cur->item) {
            unsigned char matched = ExtraDataList_HasLeveledItem(cur->item);  // src: GUESS (low) predicate result
            cur = cur->next;
            if (matched) {
                if (entry->countDelta < 0)
                    ItemChange_SetWorn((InventoryEntryData*)entry, 0, 0, 1);
                break;
            }
        }
        if (entryExtras) {
            clib::BSSimpleList<ExtraDataList *>* extra = entryExtras;  // src: GUESS (low) iterator for push pass
            while (extra->item) {
                if (ExtraDataList_IsWorn(extra->item, 1, 0)) {
                    Opaque_140237050_form* form = (Opaque_140237050_form*)*(char**)entry;  // src: GUESS (low) form stored in entry
                    void* allocFunctor[6];  // src: GUESS (low) allocator functor for ReserveSlot
                    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    allocFunctor[1] = outArray;
                    unsigned slot = BSTArrayBase_AddUninitialized(&outArray->size, allocFunctor,  // src: GUESS (low) index of reserved slot
                                                                  outArray->capacity, 8);
                    allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    ((void**)outArray->data)[(size_t)slot] = form;
                    break;
                }
                extra = extra->next;
                if (!extra)
                    break;
            }
        }
    }
}
