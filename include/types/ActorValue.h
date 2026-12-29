// ActorValue -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/ActorValue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct ActorValueInfo;  // classhdr: method type
struct ActorValue {
    SKD_METHOD void FreeActorValues();                  // sub_140445370
    SKD_METHOD ActorValueInfo* RegisterActorValue(int slot /* src: GUESS (medium) */, long long actorValueName /* src: GUESS (low) */, int kind /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */, s64 value /* src: GUESS (medium) */, int count /* src: GUESS (medium) */); // sub_140445550

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char hardcodedActorValues[0x8]; // 08  // src: FO4_PDB (confidence: medium) ActorValue::kHardcodedActorValuesA (holds the hardcoded actor values released in FreeActorValues in both games)
};
static_assert(offsetof(ActorValue, hardcodedActorValues) == 0x8, "ActorValue layout");
