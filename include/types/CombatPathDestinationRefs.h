// CombatPathDestinationRefs -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatPathDestinationRefs.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathT;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathDestinationRefs {
    // known in part: the members the code of this repository uses
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (its address only)
    unsigned char unk20[0x4];           // 20  src: SHAPE (its address only)
    float unk24;                        // 24
    unsigned char _pad_28[0x8];
    void* destinationRefs;                    // 30  src: GUESS (confidence: low) (the name its methods used for it)
    SKD_METHOD char* SetupRequest(CombatPathT* owner /* src: GUESS (low) */); // sub_1408dc250
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408dc6a0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408dc7e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_38[0x8];
    unsigned int destinationCount;            // 40  src: GUESS (medium)
};
static_assert(offsetof(CombatPathDestinationRefs, destinationCount) == 0x40, "CombatPathDestinationRefs layout");
