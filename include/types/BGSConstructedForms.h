// BGSConstructedForms -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSConstructedForms.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSConstructedForms {
    SKD_METHOD void Clear();                            // sub_1401fb4a0
    SKD_METHOD bool FindForm(unsigned id /* src: GUESS (medium) */); // sub_1401fb560
    __declspec(noinline) void* Destruct_1401fd470();              // sub_1401fd470
};
