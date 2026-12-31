// BGSQuestInstanceText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSQuestInstanceText.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSQuestInstanceText.cpp.
#include "types/BGSQuestInstanceText.h"
#include "types/DialogueResponseEntry.h"
#include "types/TESQuest.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
extern "C" void ReplaceTagsWithText_InstanceDataParserFunc(void* a, void* s);
extern "C" void FreeBlockAndNull(void* str);
// 14010d6a0
namespace {
struct S {
    TESQuest* quest;  // src: GUESS (medium) (the quest passed in)
    void* alias;  // src: GUESS (medium) (result of TESQuest::FindAliasByID)
    void* text;  // src: GUESS (low) (string released in dtor)
    int z;
    ~S() { FreeBlockAndNull(&text); }
};
}

// sub_140399c40  name: BGSQuestInstanceText::ParseString  // src: LE_MAP (?ParseString@BGSQuestInstanceText@@SAXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PBVTESQuest@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140399c40 -- under alloc-tag 0x6f: S s = {p, r=(p ? sub_1403d8b10(p, n) : 0), str=0, z=0}; sub_140399d40(a, &s); the string member is released by sub_14010d6a0 in S's dtor.
// static
void BGSQuestInstanceText::ParseString(DialogueResponseEntry* out /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (high) */, int aliasID /* src: GUESS (medium) */) {
    SKD_FN(140399c40);
    AutoMemContext tag(MC_GAME_QUESTS);
    S s;
    s.quest = quest;
    s.alias = nullptr;
    s.text = nullptr;
    s.z = 0;
    if (quest != nullptr) s.alias = quest->FindAliasByID_1403d8b10(aliasID);
    ReplaceTagsWithText_InstanceDataParserFunc(out, &s);
}
