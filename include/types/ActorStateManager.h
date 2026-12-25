// ActorStateManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/ActorStateManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESActionData;  // classhdr: method type
struct ActorStateManager {
    SKD_METHOD void SetStates(TESActionData* data, bool isStart); // sub_1406e2250
    SKD_METHOD unsigned long long TestAction(TESActionData* actionData /* src: GUESS (medium) */); // sub_1406e1ca0
    SKD_METHOD bool TestInterpretedAction(TESActionData* action /* src: GUESS (high) */); // sub_1406e2110
};
