// BGSWaterAudio -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/BGSWaterAudio.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSWaterAudio {
    SKD_METHOD void* Construct_140523200();             // sub_140523200
    SKD_METHOD void UnRegisterWaterAudioEmitter(unsigned long long key /* src: GUESS (high) */); // sub_140523d60
    SKD_METHOD __int64 SetUnderWater(char begin /* src: GUESS (high) */); // sub_140524080
};
