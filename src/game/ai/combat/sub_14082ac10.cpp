// name: CombatInventory::BuildSortedItemList  // src: GUESS (confidence: medium) (filters items by score and usability, then binary-searches sorted insert into a scrap array of score)
// sub_14082ac10: filter and sorted-insert elements into a BSScrapArray
#include "types/CombatInventory.h"
#include "types/CombatInventoryItem.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatInventory;
struct CombatInventoryItem;

namespace {
// Struct_14082ac10_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082ac10_unk08_el {
    unsigned char score[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14082ac10_unk08_el) == 0x10, "Struct_14082ac10_unk08_el layout");
}

namespace {
// Struct_14082ac10_ctxPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082ac10_ctxPtr {
    void* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14082ac10_ctxPtr) == 0x8, "Struct_14082ac10_ctxPtr layout");
}

namespace {
// Struct_14082ac10_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082ac10_container {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082ac10_container) == 0x20, "Struct_14082ac10_container layout");
}

namespace {
// Struct_14082ac10_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082ac10_dst {
    float score;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* item;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082ac10_dst) == 0x10, "Struct_14082ac10_dst layout");
}

namespace {
// Struct_14082ac10_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082ac10_list {
    void* items;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int reqCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14082ac10_list) == 0x18, "Struct_14082ac10_list layout");
}

extern "C" bool CombatInventory_IsItemEquipped(CombatInventory* combatGroup /* src: GUESS (low) */, CombatInventoryItem* handle /* src: GUESS (low) */);  // 140824770
extern "C" bool CombatInventory_CheckMinimumRange(CombatInventory* ctx /* src: GUESS (low) */, CombatInventoryItem* item /* src: GUESS (medium) */);  // 140829cc0
extern "C" int CompareFloatsAscending(const void* lhs /* src: GUESS (medium) */, const void* rhs /* src: GUESS (medium) */);  // 14082a1a0
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_1417ed698;
extern "C" float DAT_1420a34c0;

namespace {
struct FunctorReset {
    void*** p;
    ~FunctorReset() { *p = vtbl_1417e1408; }
};
struct Entry {
    float score;
    uint32_t pad;
    void* ptr;
};
}

extern "C" void sub_14082ac10(Struct_14082ac10_list* list /* src: GUESS (medium) */, Struct_14082ac10_container* container /* src: GUESS (medium) */, Struct_14082ac10_ctxPtr* ctxPtr /* src: GUESS (medium) */) {
    unsigned int reqCount = list->reqCount;  // src: GUESS (medium)
    if (!reqCount)
        return;

    unsigned int* countPtr = (unsigned int*)&container->entryCount;
    if (container->entries != nullptr) {
        *countPtr = 0;
        reqCount = list->reqCount;
    }

    void* functor[2];
    {
        functor[0] = vtbl_1417efb40;
        functor[1] = container;
        BSTArrayBase_SetAllocSize(countPtr, functor, container->capacity, reqCount, 0x10);
    }

    unsigned int idx = 0;  // src: GUESS (medium)
    if (list->reqCount == 0)
        return;

    float step = kFloat_0p0001;
    do {
        void** srcData = (void**)list->items;
        CombatInventoryItem* item = (CombatInventoryItem*)(srcData[idx]);
        CombatInventory* ctx = (CombatInventory*)ctxPtr->context;
        if (item->itemScore > 0.0f && CombatInventory_CheckMinimumRange(ctx, item)) {
            float score = item->itemScore;
            float bonus;
            if (ctx->equippedItemArray.size == 0 || CombatInventory_IsItemEquipped(ctx, item))
                bonus = fCombatInventoryEquippedScoreBonus;
            else
                bonus = 0.0f;
            score += bonus;
            if (score > 0.0f) {
                Entry entry;
                entry.score = score - (float)(unsigned int)idx * step;
                entry.ptr = srcData[idx];

                unsigned int ins = 0xFFFFFFFF;
                int curCount = *countPtr;
                if (curCount == 0) {
                    ins = 0;
                } else {
                    int low = 0;
                    int high = curCount - 1;
                    if (high >= 0) {
                        while (ins == 0xFFFFFFFF) {
                            unsigned int mid = low + ((high - low) >> 1);
                            int cmp = CompareFloatsAscending(&entry, ((Struct_14082ac10_unk08_el*)container->entries)[mid].score);
                            if (cmp > 0) {
                                low = (int)mid + 1;
                            } else if (cmp < 0) {
                                high = (int)mid - 1;
                            } else {
                                ins = mid;
                            }
                            if (low > high)
                                break;
                        }
                    }
                    if (ins == 0xFFFFFFFF)
                        ins = low;
                }

                if (ins != 0xFFFFFFFF) {
                    functor[0] = vtbl_1417efb40;
                    functor[1] = container;
                    FunctorReset reset{(void***)&functor[0]};
                    bool ok = BSTArrayBase_InsertUninitialized(countPtr, functor, container->entries, container->capacity, ins, 0x10);
                    *reset.p = vtbl_1417e1408;
                    if (ok) {
                        Struct_14082ac10_dst* dst = &((Struct_14082ac10_dst*)container->entries)[ins];
                        dst->score = entry.score;
                        dst->item = entry.ptr;
                    }
                }
            }
        }
        ++idx;
    } while (idx < list->reqCount);
}
