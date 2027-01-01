// NiColorA -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiMain/NiColorA.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiColorA {
    SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140ef31c0
    SKD_METHOD void SaveBinary(NiStream* niStream /* src: GUESS (medium) */); // sub_140ef32b0
    static SKD_METHOD void LoadBinary_140ef33a0(NiStream* self, void* buffer__p, int count /* src: GUESS (medium) */); // sub_140ef33a0
    static SKD_METHOD void SaveBinary_140ef33e0(NiStream* self, void* buffer__p, int count /* src: GUESS (low) */); // sub_140ef33e0
};
