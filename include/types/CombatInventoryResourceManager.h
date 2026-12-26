// CombatInventoryResourceManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatInventoryResourceManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140824bb0;  // classhdr: method type
struct CombatInventoryItem;  // classhdr: method type
struct CombatInventoryResourceManager {
    SKD_METHOD char* Construct_140829da0(void* ptrA__p, void* ptrB__p, float floatA /* src: GUESS (low) */, float floatB /* src: GUESS (low) */); // sub_140829da0
    SKD_METHOD Struct_140824bb0* GetActorValueEntry(CombatInventoryItem* item /* src: GUESS (low) */, unsigned int key /* src: GUESS (medium) */); // sub_140829f30
    SKD_METHOD char DecayTargetRecord(CombatInventoryItem* target /* src: GUESS (medium) */); // sub_140829e10
    SKD_METHOD char CombatTryApplyIndexedDelta(CombatInventoryItem* source /* src: GUESS (low) */); // sub_140829eb0
    SKD_METHOD unsigned AddEntry(int kind /* src: GUESS (low) */, float weight /* src: GUESS (low) */, float extra /* src: GUESS (low) */); // sub_14082a1c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    uint64_t unk08;                          // 08
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned char entryCount[0x8];           // 18  // src: GUESS (confidence: medium) (size of the array that AddEntry grows and the value lookup walks)
    void* owner;                             // 20  // src: FO4_PDB (confidence: medium) (CombatInventoryResourceManager::pOwner)
    void* inventory;                         // 28  // src: FO4_PDB (confidence: medium) (CombatInventoryResourceManager::pInventory)
    float requiredMult;                      // 30  // src: FO4_PDB (confidence: medium) (CombatInventoryResourceManager::fRequiredMult)
    float restoreRateMult;                   // 34  // src: GUESS (confidence: medium) (multiplies a record's restore rate in the refusal test beside requiredMult)
};
static_assert(offsetof(CombatInventoryResourceManager, restoreRateMult) == 0x34, "CombatInventoryResourceManager layout");
