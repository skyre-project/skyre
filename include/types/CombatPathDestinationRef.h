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
    uint32_t targetHandle;                   // 00  // src: GUESS (confidence: high) (set from the target's handle and compared with the current combat target)
    unsigned char _pad_4[0x4];
    float locationX;                         // 08  // src: GUESS (confidence: high) (first float of the world location, loaded and distance-tested as a BGSWorldLocation)
    float locationY;                         // 0C  // src: GUESS (confidence: high) (second coordinate of the stored world location)
    float locationZ;                         // 10  // src: GUESS (confidence: high) (third coordinate of the stored world location)
    unsigned char _pad_14[0x4];
    void* locationSpace;                     // 18  // src: GUESS (confidence: high) (cell or worldspace pointer of the stored world location)
    float destinationRadius;                 // 20  // src: GUESS (confidence: high) (set from the constructor's radius argument)
    float updateStartTime;                   // 24  // src: GUESS (confidence: medium) (start of an AITimer, set to the current timer value when the location is refreshed)
    float updateDuration;                    // 28  // src: GUESS (confidence: high) (set from CalcPathRefLocationUpdateTime along with updateStartTime)
};
static_assert(offsetof(CombatPathDestinationRef, updateDuration) == 0x28, "CombatPathDestinationRef layout");
