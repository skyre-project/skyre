// SkyrimScript__FragmentSystem -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/script/SkyrimScript__FragmentSystem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkyrimScript__FragmentSystem {
    SKD_METHOD bool GetQuestFragment(int key0 /* src: GUESS (low) */, int key1 /* src: GUESS (low) */, int key2 /* src: GUESS (low) */, void* outA__p, void* outB__p); // sub_1409b2f50
    SKD_METHOD bool GetPerkEntryFragment(int key /* src: GUESS (medium) */, unsigned id /* src: GUESS (medium) */, char** outName /* src: GUESS (medium) */, void* outValue__p); // sub_1409b54d0
    SKD_METHOD void* SkyrimScriptContext();             // sub_1409b2a80
};
