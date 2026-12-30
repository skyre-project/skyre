// CombatSortedInventoryItemArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatSortedInventoryItemArray.h
#include "types/CombatSortedInventoryItemArray.h"
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_14082ae50_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082ae50_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14082ae50_data_el) == 0x10, "Struct_14082ae50_data_el layout");
}
namespace {
// Struct_14082ae50_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082ae50_key {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* inventoryItem;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14082ae50_key) == 0x10, "Struct_14082ae50_key layout");
}
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);
extern "C" char DAT_1417efb40[];
// Struct_14082ae50_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14082ae50_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};

// sub_14082ae50  name: CombatSortedInventoryItemArray::InsertItem  // src: FO4_PDB (?InsertItem@CombatSortedInventoryItemArray@@QEAAXPEAVCombatInventoryItem@@IM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.3 above the next one)
// Binary-search a 16-byte-element array (count at +0x18, data at +8) with comparator a3; if absent, insert *a2 at the found slot via sub_140ce0ab0.
void* CombatSortedInventoryItemArray::InsertItem(void* key__p, int (**cmp)(void*, void*) /* src: GUESS (medium) */) {
    SKD_FN(14082ae50);
    clib::BSScrapArray<void>* array /* src: GUESS (medium) */ = (clib::BSScrapArray<void>*)this;
    Struct_14082ae50_key* key /* src: GUESS (medium) */ = (Struct_14082ae50_key*)key__p;
    void* result = 0;  // src: GUESS (medium)
    unsigned index = 0xFFFFFFFFu;  // src: GUESS (medium)
    int count = array->size;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    if (count) {
        int hi = count - 1;  // src: GUESS (medium)
        if (hi >= 0) {
            while (index == 0xFFFFFFFFu) {
                unsigned mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                int cmpRes = (*cmp)(key, ((Struct_14082ae50_data_el*)array->data)[(size_t)mid].unk00);  // src: GUESS (medium)
                result = (void*)(intptr_t)cmpRes;
                if (cmpRes <= 0) {
                    if (cmpRes >= 0)
                        index = mid;
                    else
                        hi = (int)mid - 1;  // src: GUESS (low)
                } else {
                    lo = (int)mid + 1;
                }
                if (lo > hi) break;
            }
        }
        if (index == 0xFFFFFFFFu) {
            index = lo;
            if (lo == -1) return result;
        }
    } else {
        index = 0;
    }
    Struct_14082ae50_fn allocInfo;  // src: GUESS (medium)
    allocInfo.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocInfo.owner = array;
    bool inserted = BSTArrayBase_InsertUninitialized(&array->size, &allocInfo, array->data, array->capacity, index, 0x10);  // src: GUESS (medium)
    result = (void*)(intptr_t)inserted;
    if (inserted) {
        Struct_14082ae50_key* slot = &((Struct_14082ae50_key*)array->data)[(size_t)index];  // src: GUESS (medium)
        slot->unk00 = key->unk00;
        result = key->inventoryItem;
        slot->inventoryItem = result;
    }
    return result;
}
