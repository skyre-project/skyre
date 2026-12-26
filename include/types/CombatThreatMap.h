// CombatThreatMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatThreatMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatThreat;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Projectile;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Struct_140864710;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatThreatMap {
    SKD_METHOD CombatThreat* Construct();               // sub_140864150
    SKD_METHOD void UpdateThreats();                    // sub_140864270
    SKD_METHOD void RemoveThreat(TESForm* form /* src: GUESS (high) */); // sub_140864490
    SKD_METHOD void AddThreat(Projectile* obj /* src: GUESS (medium) */); // sub_140864600
    SKD_METHOD void AddThreat_140864710(TESObjectREFR* ctx /* src: GUESS (low) */, Struct_140864710* obj, float g /* src: GUESS (low) */); // sub_140864710
    SKD_METHOD void* GetThreat(unsigned int key);       // sub_140864770
    SKD_METHOD float FindAnticipatedThreats(TESObjectREFR* target /* src: GUESS (medium) */, float deltaTime /* src: GUESS (low) */, void* results__p); // sub_140864840
    SKD_METHOD double FindThreats(Actor* targetCtx /* src: GUESS (low) passed to sub_140566b20 */, float* outVec /* src: GUESS (low) output vector pointer */, float range /* src: GUESS (low) forwarded to sub_140864b70 */, void* refHolder__p); // sub_140864a40
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (low) */); // sub_140864f00
    SKD_METHOD void AddThreat_140864fc0(int* key /* src: GUESS (medium) */, float base_time /* src: GUESS (low) */, float extra /* src: GUESS (low) */, float weight /* src: GUESS (medium) */); // sub_140864fc0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* a2, void* a3__p, void* a4__p); // sub_140864dd0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char threatMap[0x4];            // 08  // src: FO4_PDB (confidence: high) CombatThreatMap::ThreatMap (hash map locked and popped by form ID in RemoveThreat in both games)
    uint32_t threatsCapacity;                // 0C  // src: GUESS (confidence: medium) (size of the threats hash table; key hash is masked with it minus one)
    unsigned char _pad_10[0x8];
    void* threatsSentinel;                   // 18  // src: GUESS (confidence: medium) (end-of-chain marker compared while walking the threats hash chains)
    unsigned char _pad_20[0x8];
    void* threatsEntries;                    // 28  // src: GUESS (confidence: medium) (entry array of the threats hash map at 0x08, walked on form ID lookup)
    unsigned char lock[0x8];                 // 30  // src: FO4_PDB (confidence: medium) (CombatThreatMap::Lock)
    float lastThreatAddTime;                 // 38  // src: GUESS (confidence: medium) (set to the AI timer whenever AddThreat adds or refreshes a threat)
};
static_assert(offsetof(CombatThreatMap, lastThreatAddTime) == 0x38, "CombatThreatMap layout");
