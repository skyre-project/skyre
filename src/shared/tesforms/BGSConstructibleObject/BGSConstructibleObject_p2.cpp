// BGSConstructibleObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructibleObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSConstructibleObject.cpp.
#include "types/BGSConstructibleObject.h"
#include "types/TESCondition.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14025e420_scorer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14025e420_scorer;

namespace {
// Struct_14025e420_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14025e420_entry {
    int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* requiredItem;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14025e420_entry) == 0x10, "Struct_14025e420_entry layout");
}
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void InventoryUtils_ItemFilter_dtor(void* a);  // 14022b710
extern "C" void sub_140239600(void*, void*, void*);
extern "C" char* DAT_143230778;
extern "C" char DAT_14180bfd0[];
struct TESObjectREFR;
namespace {
struct QuestFilter {
    void* vt;
    explicit QuestFilter(void* v) : vt(v) {}
    ~QuestFilter() { InventoryUtils_ItemFilter_dtor(&vt); }
};
}

// sub_14025e420  name: BGSConstructibleObject::PlayerHasRequiredItems  // src: LE_MAP (matched by reading the code, confidence: high: player's inventory count against every required item, beside PlayerPassesConditions; LE map)
// sub_14025e420: iterates filter entries, scoring each against abs(key) via sub_140239600; returns last score >= abs(key).
bool BGSConstructibleObject::PlayerHasRequiredItems() {
    SKD_FN(14025e420);
    // Scorer object resolved once; null means every entry scores 0.
    Opaque_14025e420_scorer* scorer = (Opaque_14025e420_scorer*)TESObjectREFR_GetInventoryChanges(g_pPlayer);  // src: GUESS (medium)
    u64 idx = 0;  // src: GUESS (medium)
    int score = 0;  // src: GUESS (medium)
    int absKey = 0;  // src: GUESS (medium)
    // An empty filter set has nothing to fail, so it passes.
    if (this->requiredItems.numContainerObjects == 0)
        return 1;
    do {
        Struct_14025e420_entry* entry = (Struct_14025e420_entry*)((char**)this->requiredItems.containerObjects)[(size_t)idx];  // src: GUESS (medium)
        int key = entry->count;  // src: GUESS (medium)
        {
            QuestFilter f((void*)InventoryUtils_QuestItemFilter_vftable);
            if (scorer)
                score = ((int (*)(char*, char*, void*))&sub_140239600)((char*)scorer, (char*)entry->requiredItem, &f);
            else
                score = 0;
            absKey = (key ^ (key >> 31)) - (key >> 31);
        }
        // Early exit: once an entry scores below its threshold, jump past the end of the loop.
        if (score < absKey)
            idx = this->requiredItems.numContainerObjects;
        idx = (unsigned int)(idx + 1);
    } while ((unsigned int)idx < this->requiredItems.numContainerObjects);
    return score >= absKey;
}

// sub_14025e600  name: BGSConstructibleObject::PlayerPassesConditions  // src: FO4_PDB (order: between 14025e2c0 and 14025f3f0; same size, bytes alike, no other candidate close; FO4 size 45, here 45)
char BGSConstructibleObject::PlayerPassesConditions() {
    SKD_FN(14025e600);
    TESCondition* condData = (TESCondition*)&this->conditions;  // src: GUESS (medium)
    if (!condData->head)
        return 1;
    char isTrue = condData->IsTrue((TESObjectREFR*)(*(void**)&g_pPlayer), (TESObjectREFR*)(*(void**)&g_pPlayer));  // src: GUESS (high)
    if (isTrue)
        return 1;
    return isTrue;  // src: GUESS (low)
}
