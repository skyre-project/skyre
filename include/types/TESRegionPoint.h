// TESRegionPoint -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/TESRegionPoint.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESRegionPoint {
    SKD_METHOD void* Copy(unsigned int* dst /* src: GUESS (medium) */); // sub_1402594e0
    SKD_METHOD float GetDistance(const float* otherPoint /* src: GUESS (medium) */);      // sub_140259560
    SKD_METHOD float GetDistanceSquared(const float* point /* src: GUESS (medium) */); // sub_1402595a0
    static SKD_METHOD char LineSegmentsIntersect(float* apP1 /* name src: FO4_PDB */, float* apP2 /* name src: FO4_PDB */, float* apR1 /* name src: FO4_PDB */, float* apR2 /* name src: FO4_PDB */); // sub_140259680
    static SKD_METHOD bool PointLiesOnLine(const float* apVertex1 /* name src: FO4_PDB */, const float* apVertex2 /* name src: FO4_PDB */, const float* apTest /* name src: FO4_PDB */, float afDelta /* name src: FO4_PDB */); // sub_140259830
};
