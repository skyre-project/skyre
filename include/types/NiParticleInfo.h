// NiParticleInfo -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiParticle/NiParticleInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiParticleInfo {
    // known in part: the members the code of this repository uses
    float velocityX;                    // 00  // src: GUESS (confidence: medium) (speed times the direction, set on emission)
    float velocityY;                    // 04  // src: GUESS (confidence: medium) (speed times the direction, set on emission)
    float velocityZ;                    // 08  // src: GUESS (confidence: medium) (speed times the direction, set on emission)
    float age;                          // 0C  // src: GUESS (confidence: medium) (set from the age of the new particle)
    float lifeSpan;                     // 10  // src: GUESS (confidence: medium) (set from the life span of the new particle)
    float birthTime;                    // 14  // src: GUESS (confidence: medium) (current time minus the age on emission)
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned short unk1C;               // 1C
    unsigned short unk1E;               // 1E
    SKD_METHOD void* Construct_140fc1330();             // sub_140fc1330
    SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_140fc1370
    SKD_METHOD void SaveBinary(NiStream* niStream /* src: GUESS (medium) */); // sub_140fc14c0
    SKD_METHOD bool IsEqual(void* a2__p);               // sub_140fc15e0
};
