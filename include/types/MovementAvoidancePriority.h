// MovementAvoidancePriority -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/MovementAvoidancePriority.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementAvoidancePriority {
    SKD_METHOD long long Write(PathingStreamSaveGame* obj /* src: GUESS (medium) */); // sub_14121ffa0
    SKD_METHOD long long Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */); // sub_14121ffe0
    SKD_METHOD unsigned sub_1412453e0(unsigned* target /* src: GUESS (medium) */); // sub_1412453e0
};
