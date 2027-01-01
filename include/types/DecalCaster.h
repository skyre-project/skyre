// DecalCaster -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/DecalCaster.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkWorld;  // classhdr: method type
struct hkpCdBodyPairCollector;  // classhdr: method type
struct hkpAllCdPointCollector;  // classhdr: method type
struct DecalCaster {
    SKD_METHOD void GetPenetrations(bhkWorld* obj /* src: GUESS (low) */, float* vec /* src: GUESS (medium) */, hkpCdBodyPairCollector* ctx /* src: GUESS (low) */); // sub_14105e0a0
    static __declspec(noinline) hkpAllCdPointCollector* GetInstance(float r /* src: GUESS (medium) size selector */, char create /* src: GUESS (high) allow creation */); // sub_14105e1d0
    SKD_METHOD void Init(float radius /* src: GUESS (high) */, int layer /* src: GUESS (medium) */); // sub_14105e320
    SKD_METHOD unsigned int Pick(char* other /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, float* offset /* src: GUESS (low) */, float scale /* src: GUESS (medium) */); // sub_14105dd10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* vtbl;                               // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int hitCount;                    // 18  src: GUESS (low)
    unsigned char _pad_1C[0x204];
    void* phantom;                           // 220  // src: GUESS (confidence: high) (Init stores the new shape phantom here)
};
static_assert(offsetof(DecalCaster, phantom) == 0x220, "DecalCaster layout");
