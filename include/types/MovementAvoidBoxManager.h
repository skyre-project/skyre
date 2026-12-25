// MovementAvoidBoxManager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/MovementAvoidBoxManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MovementAvoidBoxManager {
    SKD_METHOD bool RemoveOperation(int id);            // sub_141210d10
    SKD_METHOD void RemoveAllPendingOperations(int aeResultToSend /* name src: FO4_PDB */); // sub_141210df0
    SKD_METHOD unsigned long Update();                  // sub_141210f20
    SKD_METHOD char CheckAvoidBox(float* xform /* src: GUESS (low) */, void* hitResult__p); // sub_1412110c0
};
