// BGSAttachTechniques -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSAttachTechniques.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSAttachTechniques__AttachTechniqueInput;  // classhdr: method type
struct BGSAttachTechniques {
    static __declspec(noinline) unsigned char AttachItem(BSAttachTechniques__AttachTechniqueInput* self); // sub_1401f6170
    static __declspec(noinline) char DetachItem(BSAttachTechniques__AttachTechniqueInput* self); // sub_1401f6240
};
