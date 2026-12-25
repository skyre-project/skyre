// TESFileContainer -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/TESFileContainer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFileContainer {
    SKD_METHOD unsigned long long GetMaster(char flag /* src: GUESS (low) */); // sub_1401e2bb0
};
