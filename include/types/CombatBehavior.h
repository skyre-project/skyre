// CombatBehavior -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehavior/CombatBehavior.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_14086d870;  // classhdr: method type
struct CombatBehavior {
    SKD_METHOD bool CheckTargetChanged();               // sub_14086d700
    SKD_METHOD char* CreateChildThread(unsigned index /* src: GUESS (high) */, char registerChild /* src: GUESS (high) */); // sub_14086d770
    SKD_METHOD long long StartChildThread(Struct_14086d870* context /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */); // sub_14086d870
    SKD_METHOD void ResolveChildThread();               // sub_1408aff80
};
