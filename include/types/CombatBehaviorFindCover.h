// CombatBehaviorFindCover -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorFindCover.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorFindCover {
    // known in part: the members the code of this repository uses
    void* path;                        // 00  // src: GUESS (confidence: low) (the name its methods used for it)
    void* coverSearch;                  // 08  // src: GUESS (confidence: low) (the name its methods used for it)
    void* coverSearchResult;            // 10  // src: GUESS (confidence: low) (the name its methods used for it)
    float checkStartTime;                     // 18  src: GUESS (confidence: low) (the name its methods used for it)
    float checkDuration;                      // 1C  src: GUESS (confidence: low) (the name its methods used for it)
    SKD_METHOD void Enter();                            // sub_1408d3420
    SKD_METHOD void Update();                           // sub_1408d3930
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d3bf0
};
