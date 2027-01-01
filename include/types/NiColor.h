// NiColor -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiMain/NiColor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiColor {
    SKD_METHOD void LoadBinary(NiStream* self /* src: GUESS (high) */); // sub_140ef2f10
    SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140ef2fd0
};
