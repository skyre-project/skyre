// BSPathingSpline -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingSpline.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPathingSpline {
    SKD_METHOD void SetKeys(float* p0 /* src: GUESS (medium) */, float* p1 /* src: GUESS (medium) */, float* t0 /* src: GUESS (medium) */, float* t1 /* src: GUESS (medium) */); // sub_140190410
    SKD_METHOD float* Construct_1411dc620();            // sub_1411dc620

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float c3X;                               // 00  // src: FO4_PDB (confidence: high) BSPathingSpline::c3.x (first of five vectors zeroed in the same order by both constructors; cubic term)
    float c3Y;                               // 04  // src: FO4_PDB (confidence: high) BSPathingSpline::c3.y (cubic term; same order of vectors in matched constructors)
    float c3Z;                               // 08  // src: FO4_PDB (confidence: high) BSPathingSpline::c3.z (cubic term; same order of vectors in matched constructors)
    float c2X;                               // 0C  // src: FO4_PDB (confidence: high) BSPathingSpline::c2.x (squared term; second vector in matched constructors)
    float c2Y;                               // 10  // src: FO4_PDB (confidence: high) BSPathingSpline::c2.y (squared term; second vector in matched constructors)
    float c2Z;                               // 14  // src: FO4_PDB (confidence: high) BSPathingSpline::c2.z (squared term; second vector in matched constructors)
    float c1X;                               // 18  // src: FO4_PDB (confidence: high) BSPathingSpline::c1.x (linear term; third vector in matched constructors)
    float c1Y;                               // 1C  // src: FO4_PDB (confidence: high) BSPathingSpline::c1.y (linear term; third vector in matched constructors)
    float c1Z;                               // 20  // src: FO4_PDB (confidence: high) BSPathingSpline::c1.z (linear term; third vector in matched constructors)
    float c0X;                               // 24  // src: FO4_PDB (confidence: high) BSPathingSpline::c0.x (constant term, the start point; fourth vector in matched constructors)
    float c0Y;                               // 28  // src: FO4_PDB (confidence: high) BSPathingSpline::c0.y (constant term, the start point; fourth vector in matched constructors)
    float c0Z;                               // 2C  // src: FO4_PDB (confidence: high) BSPathingSpline::c0.z (constant term, the start point; fourth vector in matched constructors)
    float splineDeltaX;                      // 30  // src: FO4_PDB (confidence: high) BSPathingSpline::SplineDelta.x (end minus start; fifth vector, just before the FLT_MAX float in both)
    float splineDeltaY;                      // 34  // src: FO4_PDB (confidence: high) BSPathingSpline::SplineDelta.y (end minus start; fifth vector in matched constructors)
    float splineDeltaZ;                      // 38  // src: FO4_PDB (confidence: high) BSPathingSpline::SplineDelta.z (end minus start; fifth vector in matched constructors)
};
static_assert(offsetof(BSPathingSpline, splineDeltaZ) == 0x38, "BSPathingSpline layout");
