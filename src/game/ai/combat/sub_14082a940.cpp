// name: CombatController::ScoreAndSortCandidates  // src: GUESS (confidence: medium) (scores candidates via virtuals, binary-inserts sorted SortEntry records into scrap array)
// sub_14082a940: scores and binary-insert-sorts candidate entries into a scrap array
#include "types/CombatCandidateContext.h"
#include "types/CombatInventoryItem.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct CombatCandidateContext;
struct CombatInventoryItem;

namespace {
// Struct_14082a940_ctxPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082a940_ctxPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14082a940_ctxPtr) == 0x8, "Struct_14082a940_ctxPtr layout");
}

extern "C" bool CombatInventory_IsItemEquipped(CombatCandidateContext* a1, CombatInventoryItem* a2);  // 140824770
extern "C" bool CombatInventory_CheckMinimumRange(CombatCandidateContext* a1, CombatInventoryItem* a2);  // 140829cc0
extern "C" int CompareFloatsAscending(const void* a1, const void* a2);  // 14082a1a0
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_1417ed698;
extern "C" float DAT_1420a3370;
extern "C" float DAT_1420a3388;
extern "C" float DAT_1420a33a0;
extern "C" float DAT_1420a33b8;
extern "C" float DAT_1420a34c0;

namespace {

struct SourceArray {
    void** data;
    uint64_t pad08;
    unsigned count;
};

struct ScrapArray {
    uint64_t pad00;
    char* data;
    unsigned cap;
    unsigned pad14;
    unsigned count;
};

struct SortEntry {
    float score;
    unsigned pad04;
    void* item;
};

struct AllocFunctor {
    void** vftable;
    void* allocator;

    __forceinline explicit AllocFunctor(void* a) : vftable(vtbl_1417efb40), allocator(a) {}
    __forceinline ~AllocFunctor() { vftable = vtbl_1417e1408; }
};

struct BaseFunctor {
    void** vftable;
    void* allocator;

    __forceinline explicit BaseFunctor(void* a) : vftable(vtbl_1417efb40), allocator(a) {}
    __forceinline ~BaseFunctor() {}
};

}  // namespace

extern "C" void sub_14082a940(SourceArray* source /* src: GUESS (medium) */,
                              ScrapArray* scrap /* src: GUESS (medium) */,
                              Struct_14082a940_ctxPtr* ctxPtr /* src: GUESS (medium) */) {
    unsigned req = source->count;  // src: GUESS (medium)
    if (!req)
        return;

    unsigned* countPtr = &scrap->count;  // src: GUESS (high)
    if (scrap->data) {
        *countPtr = 0;
        req = source->count;
    }

    {
        BaseFunctor fn(scrap);
        BSTArrayBase_SetAllocSize(countPtr, &fn.vftable, scrap->cap, req, 0x10);
    }

    unsigned i = 0;  // src: GUESS (high)
    if (!source->count)
        return;

    float step = kFloat_0p0001;  // src: GUESS (low)

    do {
        void** items = source->data;  // src: GUESS (high)
        CombatInventoryItem* item = (CombatInventoryItem*)(items[i]);  // src: GUESS (medium)
        CombatCandidateContext* ctx = (CombatCandidateContext*)ctxPtr->unk00;  // src: GUESS (medium)

        if (item->itemScore <= 0.0f || !CombatInventory_CheckMinimumRange(ctx, (CombatInventoryItem*)items[i]))
            continue;

        float score = item->itemScore;  // src: GUESS (medium)
        bool flag;  // src: GUESS (low)
        if (ctx->equippedItems.size == 0 || CombatInventory_IsItemEquipped(ctx, item))
            flag = true;
        else
            flag = false;

        float itemValue = item->GetEquipRange();  // src: GUESS (low)
        float sum = itemValue + ctx->attackerTargetExtents;  // src: GUESS (low)
        float extra = flag ? fCombatInventoryMaxRangeEquippedBonus : 0.0f;  // src: GUESS (low)
        float limit = ctx->effectiveDistanceMin;  // src: GUESS (low)

        if (limit > extra + sum) {
            score *= (fCombatInventoryMaxRangeScoreMult * sum) / limit;
        } else {
            float altValue = item->GetMinRange();  // src: GUESS (low)
            if (altValue > 0.0f) {
                float bias = (flag ? 0.0f : fCombatInventoryMinRangeUnequippedBonus) + ctx->attackerTargetExtents;  // src: GUESS (low)
                if (altValue + bias > ctx->effectiveDistanceMax)
                    score *= fCombatInventoryMinRangeScoreMult;
            }
        }

        float bonus = flag ? fCombatInventoryEquippedScoreBonus : 0.0f;  // src: GUESS (low)
        score += bonus;
        if (score <= 0.0f)
            continue;

        SortEntry entry;
        entry.score = score - (float)(unsigned int)i * step;
        entry.item = items[i];

        unsigned insertIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        int curCount = scrap->count;  // src: GUESS (medium)
        if (curCount == 0) {
            insertIdx = 0;
        } else {
            int low = 0;  // src: GUESS (medium)
            int high = curCount - 1;  // src: GUESS (medium)
            if (high >= 0) {
                while (insertIdx == 0xFFFFFFFFu) {
                    int mid = low + ((high - low) >> 1);  // src: GUESS (medium)
                    int cmp = CompareFloatsAscending(&entry, scrap->data + ((size_t)(unsigned)mid << 4));  // src: GUESS (medium)
                    if (cmp > 0) {
                        low = mid + 1;
                    } else if (cmp < 0) {
                        high = mid - 1;
                    } else {
                        insertIdx = mid;
                    }
                    if (low > high) {
                        if (insertIdx == 0xFFFFFFFFu)
                            goto use_low;
                        goto do_insert;
                    }
                }
                goto do_insert;
            }
        use_low:
            insertIdx = low;
            if (low == -1)
                continue;
        }

    do_insert:
        bool ok;  // src: GUESS (medium)
        {
            AllocFunctor fn(scrap);
            ok = BSTArrayBase_InsertUninitialized(&scrap->count, &fn, scrap->data, scrap->cap, insertIdx, 0x10);
        }
        if (ok) {
            SortEntry* dst = (SortEntry*)(scrap->data + ((size_t)insertIdx << 4));  // src: GUESS (medium)
            dst->score = entry.score;
            dst->item = entry.item;
        }
    } while (++i < source->count);
}
