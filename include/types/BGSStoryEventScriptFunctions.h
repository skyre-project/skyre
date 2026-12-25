// BGSStoryEventScriptFunctions -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSStoryEventScriptFunctions.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct BGSStoryEventScriptFunctions {
    static SKD_METHOD int GetEventData(void* entry__p, int kind /* src: GUESS (medium) */, unsigned seed /* src: GUESS (low) */, TESForm* arg /* src: GUESS (low) */); // sub_140533db0
};
