// BGSQuestInstanceText -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSQuestInstanceText.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSBaseAlias;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESGlobal;  // classhdr: method type
struct BGSRefAlias;  // classhdr: method type
struct DialogueResponseEntry;  // classhdr: method type
struct BGSQuestInstanceText {
    static SKD_METHOD unsigned int GetFullNameFormIDForAlias(BGSBaseAlias* self, TESQuest* quest /* src: GUESS (medium) */); // sub_140399800
    static SKD_METHOD unsigned int GetFullNameFormIDForRef(TESObjectREFR* self); // sub_140399950
    SKD_METHOD void* Construct_140398d80();             // sub_140398d80
    SKD_METHOD void Destruct_140398e80();               // sub_140398e80
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */); // sub_140398f10
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140399070
    SKD_METHOD unsigned long long AddAlias(BGSBaseAlias* entry /* src: GUESS (medium) */, TESQuest* arg /* src: GUESS (medium) */); // sub_140399680
    SKD_METHOD void AddGlobal(TESGlobal* form /* src: GUESS (medium) (record source, value read at +0x34) */); // sub_140399740
    SKD_METHOD unsigned char UpdateValueForGlobal(TESGlobal* obj); // sub_140399a90
    SKD_METHOD void UpdateValueForAlias(BGSRefAlias* entry /* src: GUESS (low) */, TESQuest* context /* src: GUESS (low) */); // sub_140399ad0
    SKD_METHOD void GetJournalText(TESQuest* obj /* src: GUESS (medium) */, void* aux__p); // sub_140399b70
    static SKD_METHOD void ParseString(DialogueResponseEntry* out /* src: GUESS (low) */, TESQuest* quest /* src: GUESS (high) */, int aliasID /* src: GUESS (medium) */); // sub_140399c40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    char* stringDatas;                       // 08  // src: FO4_PDB (confidence: high) BGSQuestInstanceText::StringDataA (first array saved by SaveGame)
    unsigned char _pad_10[0x8];
    uint32_t stringDatasSize;                // 18  // src: FO4_PDB (confidence: high) BGSQuestInstanceText::StringDataA.iSize (size of the first array saved by SaveGame)
    unsigned char _pad_1C[0x4];
    void* valueDatas;                        // 20  // src: FO4_PDB (confidence: high) BGSQuestInstanceText::ValueDataA (array searched by UpdateValueForGlobal)
    unsigned char _pad_28[0x8];
    uint32_t valueDatasSize;                 // 30  // src: FO4_PDB (confidence: high) BGSQuestInstanceText::ValueDataA.iSize (loop bound of UpdateValueForGlobal)
    unsigned char _pad_34[0x4];
    uint16_t journalStage;                   // 38  // src: FO4_PDB (confidence: high) BGSQuestInstanceText::usJournalStage (passed to GetJournalTextForStageItem)
    unsigned char unk3A[0x8];                // 3A
};
static_assert(offsetof(BGSQuestInstanceText, unk3A) == 0x3A, "BGSQuestInstanceText layout");
