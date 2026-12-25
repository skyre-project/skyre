// BSPathingGoal -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSPathingGoal.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct BSPathingGoal {
    SKD_METHOD void SetFaceTarget(int* params /* src: GUESS (medium) */); // sub_1411cb0e0
    SKD_METHOD void ComputeTargetAngle(float* origin /* src: GUESS (medium) */, void* fallback__p, float zOffset /* src: GUESS (medium) */, void* outAngles__p); // sub_1411cb230
    SKD_METHOD void ExtractFaceTarget(unsigned* record /* src: GUESS (medium) */); // sub_1411cb3c0
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_1411cb460
    SKD_METHOD long long Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */); // sub_1411cb4f0
    SKD_METHOD float GetZAngle(float* rhs /* src: GUESS (medium) */); // sub_1411cb160
    SKD_METHOD unsigned SetPointToFace(const unsigned* xyz /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_1411cb430
};
