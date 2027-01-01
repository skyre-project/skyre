// NiControllerSequence__InterpArrayItem -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiControllerSequence__InterpArrayItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiControllerSequence__InterpArrayItem {
    SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140f599e0
    SKD_METHOD long long RegisterStreamables(long long arg /* src: GUESS (low) */); // sub_140f59920
    SKD_METHOD int SaveBinary(void* target__p);         // sub_140f59970
    SKD_METHOD bool IsEqual(void* recordB__p);          // sub_140f59ab0
};
