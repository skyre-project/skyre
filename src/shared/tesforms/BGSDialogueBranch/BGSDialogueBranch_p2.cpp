// BGSDialogueBranch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDialogueBranch.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSDialogueBranch.cpp.
#include "types/TESQuest.h"
#include "types/BGSDialogueBranch.h"
extern "C" long long TESQuest_RemoveBranch(TESQuest* p, unsigned int v, void* obj);  // 1403dad50
extern "C" long long TESQuest_AddBranch(TESQuest* p, unsigned int v, BGSDialogueBranch* obj);  // 1403dacb0

// sub_14038cea0  name: BGSDialogueBranch::SetQuest  // src: FO4_PDB (order: between 14038cd70 and 14038cff0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 90, here 98)
// sub_14038cea0: swap a1->+0x28 owner pointer to a2, calling release/acquire hooks on flag 0x4000 clear.
long long BGSDialogueBranch::SetQuest(TESQuest* newQuest /* src: GUESS (medium) */) {
    SKD_FN(14038cea0);
    unsigned int savedFlags = this->formFlags;  // src: GUESS (medium) flags snapshot before the swap
    long long retval = savedFlags >> 0xe;  // src: GUESS (low)
    if ((savedFlags & 0x4000) == 0) {
        TESQuest* oldQuest = this->quest;  // src: GUESS (low)
        if (oldQuest) {
            // BSTScatterTable::RemoveKey: drop the old quest's key before the swap
            retval = TESQuest_RemoveBranch(oldQuest, this->type, this);  // src: GUESS (low)
            savedFlags = this->formFlags;
        }
    }
    this->quest = newQuest;
    if ((savedFlags & 0x4000) == 0) {
        if (newQuest)
            // EnsureKeyRegistered: register the new quest's key after the swap
            return TESQuest_AddBranch(newQuest, this->type, this);
    }
    return retval;  // src: GUESS (low)
}
