// CombatMathUtilities -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/ai/combat/CombatMathUtilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Struct_1405655d0;  // classhdr: method type
struct CombatMathUtilities {
    static SKD_METHOD float CalculateAverageDistance(const float* seg /* src: GUESS (medium) */, const float* pt /* src: GUESS (medium) */); // sub_140566400
    static SKD_METHOD bool CalculateIntersection(Struct_1405655d0* arSegment /* name src: FO4_PDB */, float* arSphere /* name src: FO4_PDB */, float* arfIntersection1 /* name src: FO4_PDB */, float* arfIntersection2 /* name src: FO4_PDB */); // sub_1405666c0
};
