// CreatureSounds -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/CreatureSounds.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct CreatureSounds {
    SKD_METHOD char LoadCreatureSound(TESFile* stream /* src: GUESS (medium) */, unsigned extra /* src: GUESS (low) */); // sub_1403aeea0
    SKD_METHOD void* Copy(void* slots__p);              // sub_1403af080
    SKD_METHOD void InsertSortedKeyIntoSlot(unsigned long long key /* src: GUESS (medium) */, unsigned slotIndex /* src: GUESS (medium) */); // sub_1403af3d0
};
