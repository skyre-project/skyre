// InventoryListUtils__TheBestFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryListUtils__TheBestFunctor.h
#include "types/InventoryListUtils__TheBestFunctor.h"
#include "types/InventoryEntryData.h"
#include "types/StandardItemData.h"
#include "types/ContainerMenuItemEntry.h"
#include "types/Struct_140942090.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESBoundObject.h"
namespace {
// Struct_140942090_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140942090_unk00 {
    unsigned char _pad_0[0x8];
    void* entryData;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140942090_unk00) == 0x10, "Struct_140942090_unk00 layout");
}
namespace {
// Struct_140942090_bestRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140942090_bestRef {
    void* best;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140942090_bestRef) == 0x8, "Struct_140942090_bestRef layout");
}
extern "C" unsigned int ItemList_Item_GetFilterFlag(void* entry);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);
extern "C" PlayerCharacter* DAT_143230778;
namespace {

struct GFxValue {
    void* pObjectInterface;
    uint32_t type;
    uint32_t pad;
    int* data;

    __forceinline GFxValue(bool v) : pObjectInterface(nullptr), type(2) {
        *(bool*)&data = v;
    }

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, data);
        }
    }
};

}

// sub_140942090  name: InventoryListUtils::TheBestFunctor::StoreBest  // src: LE_MAP (?StoreBest@TheBestFunctor@InventoryListUtils@@IAEXAAPAV?$InventoryItem@VStandardItemData@@@@PAV3@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.7)
// Reconstruct sub_140942090: compare item entries for best-in-class and update GFxValue
void InventoryListUtils__TheBestFunctor::StoreBest(void* bestRef__p, StandardItemData* candidate /* src: GUESS (medium) */) {
    SKD_FN(140942090);
    void* unused /* src: GUESS (high) */ = (void*)this;
    Struct_140942090_bestRef* bestRef /* src: GUESS (medium) */ = (Struct_140942090_bestRef*)bestRef__p;
    (void)unused;
    float bestValue = 1.175494351e-38f;  // src: GUESS (medium) (sentinel, later overwritten)
    float candidateValue = bestValue;  // src: GUESS (medium) (candidate's rounded value)
    int bestSub = 0;  // src: GUESS (medium) (secondary key of best entry)
    int candidateSub = 0;  // src: GUESS (medium) (secondary key of candidate)

    if (bestRef->best) {
        InventoryEntryData* bestEntry = (InventoryEntryData*)*(char***)&((Struct_140942090_unk00*)bestRef->best)->entryData;  // src: GUESS (medium) (entry held by best slot)
        if (bestEntry) {
            uint8_t formType = bestEntry->object->formType;  // src: GUESS (medium) (form type byte)
            int rounded;  // src: GUESS (medium) (rounded value)
            if (formType == 0x1A) {
                bestEntry->HasMatchingExtraList();
                float val = g_pPlayer->GetArmorValue(bestEntry);  // src: GUESS (low) (raw score)
                int i = val;  // src: GUESS (low) (truncated score)
                rounded = i + ((val - (float)i) >= 0.5f);
                bestValue = rounded;
                bestSub = bestEntry->GetValue();
            } else if (formType == 0x29) {
                float val = g_pPlayer->GetDamage((void**)bestEntry);  // src: GUESS (low) (raw score)
                int i = val;  // src: GUESS (low) (truncated score)
                rounded = i + ((val - (float)i) >= 0.5f);
                bestValue = rounded;
                bestSub = bestEntry->GetValue();
            } else if (formType == 0x2A) {
                float val = g_pPlayer->GetDamage((void**)bestEntry);  // src: GUESS (low) (raw score)
                int i = val;  // src: GUESS (low) (truncated score)
                rounded = i + ((val - (float)i) >= 0.5f);
                bestValue = rounded;
                bestSub = bestEntry->GetValue();
            }
        }
    }

    InventoryEntryData* candEntry = candidate->objDesc;  // src: GUESS (medium) (entry held by candidate)
    if (candEntry) {
        uint8_t formType = candEntry->object->formType;  // src: GUESS (medium) (form type byte)
        int rounded;  // src: GUESS (medium) (rounded value)
        if (formType == 0x1A) {
            candEntry->HasMatchingExtraList();
            float val = g_pPlayer->GetArmorValue(candEntry);  // src: GUESS (low) (raw score)
            int i = val;  // src: GUESS (low) (truncated score)
            rounded = i + ((val - (float)i) >= 0.5f);
            candidateValue = rounded;
            candidateSub = candEntry->GetValue();
        } else if (formType == 0x29) {
            float val = g_pPlayer->GetDamage((void**)candEntry);  // src: GUESS (low) (raw score)
            int i = val;  // src: GUESS (low) (truncated score)
            rounded = i + ((val - (float)i) >= 0.5f);
            candidateValue = rounded;
            candidateSub = candEntry->GetValue();
        } else if (formType == 0x2A) {
            float val = g_pPlayer->GetDamage((void**)candEntry);  // src: GUESS (low) (raw score)
            int i = val;  // src: GUESS (low) (truncated score)
            rounded = i + ((val - (float)i) >= 0.5f);
            candidateValue = rounded;
            candidateSub = candEntry->GetValue();
        }
    }

    bool isBetter = (bestValue < candidateValue) || (bestValue == candidateValue && bestSub < candidateSub);  // src: GUESS (medium) (strict ordering)
    if ((bestValue == candidateValue && bestSub == candidateSub && bestRef->best && (ItemList_Item_GetFilterFlag(bestRef->best) & 0xFFC00) != 0 && (ItemList_Item_GetFilterFlag(candidate) & 0xFFC00) == 0) || isBetter) {
        Struct_140942090* prevBest = (Struct_140942090*)bestRef->best;  // src: GUESS (medium) (entry being replaced)
        if (prevBest) {
            GFxValue flagValue(false);  // src: GUESS (medium) (bestInClass flag sent to UI)
            char resolve = ((prevBest->unk20 & 0x8F) == 8);  // src: GUESS (low) (flag bits check)
            GFxValue_ObjectInterface_SetMember(prevBest->unk18, prevBest->unk28, "bestInClass", &flagValue, resolve);
        }
        bestRef->best = candidate;
    }
}
