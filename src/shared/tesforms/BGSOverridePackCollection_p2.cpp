// BGSOverridePackCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSOverridePackCollection.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSOverridePackCollection.cpp.
#include "types/TESNPC.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BGSListForm.h"
#include "types/BGSOverridePackCollection.h"
#include "types/TESQuest.h"
#include "global_names.h"  // global names
struct BGSListForm;
struct TESFile;
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* tgtA, void* tgtB, int flags);  // 1415a97da
extern "C" long long BGSListForm_ContainsOnlyType(BGSListForm* obj, unsigned kind);  // 1403202f0
extern "C" char DAT_1420dc358[];
extern "C" char DAT_1420db9f8[];
extern "C" bool BGSOverridePackCollection_ValidPackListForQuestFilter(BGSListForm*, TESForm*);  // 1401daec0

// sub_1401dacd0  name: BGSOverridePackCollection::InitItem  // src: LE_MAP (?InitItem@BGSOverridePackCollection@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 3.2)
// Refreshes four cached dynamic-cast form slots at self[2],self[4],self[6],self[8]; clears each slot whose sub_1403202f0 check fails.
long long BGSOverridePackCollection::InitItem(TESNPC* npc /* src: GUESS (low) */) {
    SKD_FN(1401dacd0);
    unsigned formID;  // src: GUESS (medium)
    void* obj;  // src: GUESS (low)
    long long returnValue = 0;  // src: GUESS (medium)
    // Each slot holds a raw form ID until it is resolved and cast below.
    formID = *(unsigned*)&this->spectatorOverRidePackList;
    if (formID && npc) {
        obj = TESForm_GetFile(npc, -1);
        TESForm_AddCompileIndex((TESForm*)&formID, (TESFile*)obj);
        obj = TESForm_GetFormByNumericID(formID);
        this->spectatorOverRidePackList = (BGSListForm*)RTDynamicCast_a97da(obj, 0, TESForm_TypeDescriptor, BGSListForm_TypeDescriptor, 0);
    }
    formID = *(unsigned*)&this->observeCorpseOverRidePackList;
    if (formID && npc) {
        obj = TESForm_GetFile(npc, -1);
        TESForm_AddCompileIndex((TESForm*)&formID, (TESFile*)obj);
        obj = TESForm_GetFormByNumericID(formID);
        this->observeCorpseOverRidePackList = (BGSListForm*)RTDynamicCast_a97da(obj, 0, TESForm_TypeDescriptor, BGSListForm_TypeDescriptor, 0);
    }
    formID = *(unsigned*)&this->guardWarnOverRidePackList;
    if (formID && npc) {
        obj = TESForm_GetFile(npc, -1);
        TESForm_AddCompileIndex((TESForm*)&formID, (TESFile*)obj);
        obj = TESForm_GetFormByNumericID(formID);
        this->guardWarnOverRidePackList = (BGSListForm*)RTDynamicCast_a97da(obj, 0, TESForm_TypeDescriptor, BGSListForm_TypeDescriptor, 0);
    }
    formID = *(unsigned*)&this->enterCombatOverRidePackList;
    if (formID && npc) {
        obj = TESForm_GetFile(npc, -1);
        TESForm_AddCompileIndex((TESForm*)&formID, (TESFile*)obj);
        obj = TESForm_GetFormByNumericID(formID);
        this->enterCombatOverRidePackList = (BGSListForm*)RTDynamicCast_a97da(obj, 0, TESForm_TypeDescriptor, BGSListForm_TypeDescriptor, 0);
    }
    // Clear any cached list whose type check fails.
    if (this->spectatorOverRidePackList) {
        returnValue = BGSListForm_ContainsOnlyType(this->spectatorOverRidePackList, 0x4f);  // src: GUESS (low)
        if (!(char)returnValue)
            this->spectatorOverRidePackList = 0;
    }
    if (this->observeCorpseOverRidePackList) {
        returnValue = BGSListForm_ContainsOnlyType(this->observeCorpseOverRidePackList, 0x4f);  // src: GUESS (low)
        if (!(char)returnValue)
            this->observeCorpseOverRidePackList = 0;
    }
    if (this->guardWarnOverRidePackList) {
        returnValue = BGSListForm_ContainsOnlyType(this->guardWarnOverRidePackList, 0x4f);  // src: GUESS (low)
        if (!(char)returnValue)
            this->guardWarnOverRidePackList = 0;
    }
    if (this->enterCombatOverRidePackList) {
        returnValue = BGSListForm_ContainsOnlyType(this->enterCombatOverRidePackList, 0x4f);  // src: GUESS (low)
        if (!(char)returnValue)
            this->enterCombatOverRidePackList = 0;
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1401dafd0  name: BGSOverridePackCollection::ValidateDataForQuest  // src: LE_MAP (?ValidateDataForQuest@BGSOverridePackCollection@@QAEXPAVTESQuest@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401dafd0 (SkyrimSE.exe 1.7.104.0): if (p2) for each of 4 slots at self+8,+0x10,+0x18,+0x20: if (slot && !f(slot, p2)) slot = 0
void BGSOverridePackCollection::ValidateDataForQuest(TESQuest* filter /* src: GUESS (low) */) {
    SKD_FN(1401dafd0);
    if (filter != 0) {
        if (this->spectatorOverRidePackList != 0 && BGSOverridePackCollection_ValidPackListForQuestFilter(this->spectatorOverRidePackList, filter) == 0) this->spectatorOverRidePackList = 0;
        if (this->observeCorpseOverRidePackList != 0 && BGSOverridePackCollection_ValidPackListForQuestFilter(this->observeCorpseOverRidePackList, filter) == 0) this->observeCorpseOverRidePackList = 0;
        if (this->guardWarnOverRidePackList != 0 && BGSOverridePackCollection_ValidPackListForQuestFilter(this->guardWarnOverRidePackList, filter) == 0) this->guardWarnOverRidePackList = 0;
        if (this->enterCombatOverRidePackList != 0 && BGSOverridePackCollection_ValidPackListForQuestFilter(this->enterCombatOverRidePackList, filter) == 0) this->enterCombatOverRidePackList = 0;
    }
}
