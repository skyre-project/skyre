// BGSSynchronizedAnimationManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSSynchronizedAnimationManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct TESActionData;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSSynchronizedAnimationManager {
    SKD_METHOD void InspectAction(TESActionData* rec /* src: GUESS (medium) */); // sub_14054f980
    SKD_METHOD unsigned char EvaluateAction(TESActionData* request /* src: GUESS (medium) */); // sub_14054fac0
    SKD_METHOD __int64 PrintDebugText(char* sink /* src: GUESS (low) */, int* keyPtr /* src: GUESS (low) */); // sub_1405502e0
    SKD_METHOD char IsReferenceInSynchronizedScene(int* ahRef /* name src: FO4_PDB */); // sub_1405503f0
    SKD_METHOD void* RemoveScenesContainingReference(int* keyPtr /* src: GUESS (medium) */); // sub_1405504b0
    SKD_METHOD unsigned int* GetLeadForSceneContaining(unsigned int* leadCharacter /* src: GUESS (high) */, const unsigned int* reference /* src: GUESS (high) */); // sub_140550580
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (medium) */); // sub_1405508b0
    SKD_METHOD __int64 SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */); // sub_140550b60
    SKD_METHOD unsigned char GetScenesForReference(int* key /* src: GUESS (medium) */, clib::BSScrapArray<void>* outArray /* src: GUESS (medium) */); // sub_140550730
    SKD_METHOD bool IsSynchronizedEvent(Actor* src, void* arg__p); // sub_14054ff90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    clib::BSTArray<void> currentSynchAnimA;    // 08  BSTArray  // src: FO4_PDB (confidence: medium) (BGSSynchronizedAnimationManager::CurrentSynchAnimA) // size: src: FO4_PDB (confidence: high) BGSSynchronizedAnimationManager::CurrentSynchAnimA.iSize (element count of the current synchronized animation array that starts our block)
    uint32_t synchAnimALock;                 // 20  // src: FO4_PDB (confidence: medium) (BGSSynchronizedAnimationManager::SynchAnimALock)
    unsigned char _pad_24[0x4];
    uint64_t unk28;                          // 28  // src: SHAPE
};
static_assert(offsetof(BGSSynchronizedAnimationManager, synchAnimALock) == 0x20, "BGSSynchronizedAnimationManager layout");
