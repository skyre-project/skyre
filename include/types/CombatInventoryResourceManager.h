// CombatInventoryResourceManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatInventoryResourceManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatInventory;
struct Actor;
struct Struct_140824bb0;  // classhdr: method type
struct CombatInventoryItem;  // classhdr: method type
struct CombatInventoryResourceManager {
    SKD_METHOD char* Construct_140829da0(void* ptrA__p, void* ptrB__p, float floatA /* src: GUESS (low) */, float floatB /* src: GUESS (low) */); // sub_140829da0
    SKD_METHOD Struct_140824bb0* GetActorValueEntry(CombatInventoryItem* item /* src: GUESS (low) */, unsigned int key /* src: GUESS (medium) */); // sub_140829f30
    SKD_METHOD char DecayTargetRecord(CombatInventoryItem* target /* src: GUESS (medium) */); // sub_140829e10
    SKD_METHOD char CombatTryApplyIndexedDelta(CombatInventoryItem* source /* src: GUESS (low) */); // sub_140829eb0
    __declspec(noinline) unsigned AddEntry(int kind /* src: GUESS (low) */, float weight /* src: GUESS (low) */, float extra /* src: GUESS (low) */); // sub_14082a1c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t actorValueArray;                // 00  // src: FO4_PDB (confidence: medium) CombatInventoryResourceManager::ActorValueArray (storage of the entry array at the start of the object)
    uint64_t entries;                        // 08  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0x4];
    uint32_t actorValueArraySize;             // 18  // src: FO4_PDB (confidence: high) CombatInventoryResourceManager::ActorValueArray.iSize (size part of the entry array built in the constructor)
    unsigned char _pad_1C[0x4];
    Actor* owner;                            // 20  // src: FO4_PDB (confidence: medium) (CombatInventoryResourceManager::pOwner)  // type src: FO4_PDB
    CombatInventory* inventory;              // 28  // src: FO4_PDB (confidence: medium) (CombatInventoryResourceManager::pInventory)  // type src: FO4_PDB
    float requiredMult;                      // 30  // src: FO4_PDB (confidence: medium) (CombatInventoryResourceManager::fRequiredMult)
    float regenTime;                         // 34  // src: FO4_PDB (confidence: high) CombatInventoryResourceManager::fRegenTime (last float argument of the constructor, after owner, inventory and required factor)
};
static_assert(offsetof(CombatInventoryResourceManager, regenTime) == 0x34, "CombatInventoryResourceManager layout");
