// BGSCellNumericIDArrayMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSCellNumericIDArrayMap.h
#include "types/BGSCellNumericIDArrayMap.h"

namespace {
// Struct_1406313e0_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406313e0_slot {
    char* cellArray;  // 00  src: GUESS (low)
};
}
// ClearEntryTable: release table entries at self+0x28 (count self+0xc), then reset counters self+0x10/0x14
namespace {
// Struct_1406313e0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406313e0_table {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406313e0_table) == 0x18, "Struct_1406313e0_table layout");
}
namespace {
// Struct_1406313e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406313e0_obj {
    void* items;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406313e0_obj) == 0x18, "Struct_1406313e0_obj layout");
}
namespace {
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);

// sub_1406313e0  name: BGSCellNumericIDArrayMap::Clear  // src: FO4_PDB (?Clear@BGSCellNumericIDArrayMap@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 16.3, 2.3 above the next one)
// ClearEntryTable: release table entries at self+0x28 (count self+0xc), then reset counters self+0x10/0x14
__int64 BGSCellNumericIDArrayMap::Clear() {
    SKD_FN(1406313e0);
    BGSCellNumericIDArrayMap* self /* src: GUESS (medium) */ = this;
    __int64 freeRet;  // src: GUESS (low)
    try {
        Struct_1406313e0_table* table = (Struct_1406313e0_table*)self->mapEntries;  // src: GUESS (medium)
        if (table) {
            int remaining = self->mapCapacity;  // src: GUESS (medium)
            if (remaining) {
                char* slot = (char*)&table->next;  // src: GUESS (medium)
                do {
                    --remaining;
                    if (*(void**)slot) {
                        Struct_1406313e0_obj* obj = (Struct_1406313e0_obj*)((Struct_1406313e0_slot*)slot)[-1].cellArray;  // src: GUESS (medium)
                        if (obj) {
                            if (obj->items) {
                                BSTArrayHeapAllocator_Deallocate(obj);
                                obj->count = 0;
                            }
                            BSTArrayBase_dtor_e0ca0(&obj->count);
                            BSTArrayHeapAllocator_dtor(obj);
                            freeRet = ((__int64 (*)(void*, unsigned))operator_delete_sized)(obj, 0x18);
                        }
                        *(void**)slot = 0;
                    }
                    slot += 0x18;
                } while (remaining);
                remaining = self->mapCapacity;
            }
            self->mapFreeCount = remaining;
            self->mapLastFree = remaining;
        } else {
            *(long long*)&self->mapCapacity = 0;
            self->mapLastFree = 0;
        }
    } catch (...) {
        throw;
    }
    return freeRet;  // src: GUESS (low)
}
