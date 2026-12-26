// CombatPathDestinationRef -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathDestinationRef.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPath;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathT;  // classhdr: method type
struct CombatPathDestinationRef {
    SKD_METHOD unsigned Update(CombatPath* request /* src: GUESS (low) */); // sub_1408dbeb0
    SKD_METHOD char* Construct_1408dbce0(Actor* target /* src: GUESS (high) */, float radius /* src: GUESS (medium) */); // sub_1408dbce0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408dbfe0
    SKD_METHOD uint8_t UpdateRef(CombatPathT* srcRec /* src: GUESS (low) */); // sub_1408dc040
    SKD_METHOD void SetupRequest(int* owner /* src: GUESS (low) */); // sub_1408dbda0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t refHandle;                      // 00  // src: FO4_PDB (confidence: high) CombatPathDestinationRef::hRef (reference handle loaded from the save and compared with the combat target)
    unsigned char _pad_4[0x4];
    float destination;                       // 08  // src: FO4_PDB (confidence: high) CombatPathDestinationRef::Destination (world location loaded in LoadGame and updated in UpdateRef in both games)
    float locationY;                         // 0C  // src: GUESS (confidence: high) (second coordinate of the stored world location)
    float locationZ;                         // 10  // src: GUESS (confidence: high) (third coordinate of the stored world location)
    unsigned char _pad_14[0x4];
    void* locationSpace;                     // 18  // src: GUESS (confidence: high) (cell or worldspace pointer of the stored world location)
    float destinationRadius;                 // 20  // src: GUESS (confidence: high) (set from the constructor's radius argument)
    float updateRefTimerStartTime;           // 24  // src: FO4_PDB (confidence: high) CombatPathDestinationRef::UpdateRefTimer.fStartTime (set to the current timer value in UpdateRef)
    float updateRefTimerTargetTime;          // 28  // src: FO4_PDB (confidence: high) CombatPathDestinationRef::UpdateRefTimer.fTargetTime (set from CalcPathRefLocationUpdateTime in UpdateRef)
};
static_assert(offsetof(CombatPathDestinationRef, updateRefTimerTargetTime) == 0x28, "CombatPathDestinationRef layout");
