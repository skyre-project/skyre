// AnimationGraph -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/AnimationGraph.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSActionData;  // classhdr: method type
struct AnimationGraph {
    __declspec(noinline) char ProcessEvent(BGSActionData* event /* src: GUESS (medium) */); // sub_1407d7ac0
};
