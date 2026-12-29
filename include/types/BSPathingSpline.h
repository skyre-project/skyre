// BSPathingSpline -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPathingSpline.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSPathingSpline {
    SKD_METHOD void SetKeys(float* startPoint /* src: GUESS (medium) */, float* endPoint /* src: GUESS (medium) */, float* startTangent /* src: GUESS (medium) */, float* endTangent /* src: GUESS (medium) */); // sub_140190410
    SKD_METHOD float* Construct_1411dc620();            // sub_1411dc620

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    clib::NiPoint3 c3;                        // 00  NiPoint3  // src: FO4_PDB (confidence: high) BSPathingSpline::c3 (x: first of five vectors zeroed in the same order by both constructors; cubic term; y: cubic term; same order of vectors in matched constructors; z: cubic term; same order of vectors in matched constructors)
    clib::NiPoint3 c2;                        // 0C  NiPoint3  // src: FO4_PDB (confidence: high) BSPathingSpline::c2 (squared term; second vector in matched constructors)
    clib::NiPoint3 c1;                        // 18  NiPoint3  // src: FO4_PDB (confidence: high) BSPathingSpline::c1 (linear term; third vector in matched constructors)
    clib::NiPoint3 c0;                        // 24  NiPoint3  // src: FO4_PDB (confidence: high) BSPathingSpline::c0 (constant term, the start point; fourth vector in matched constructors)
    clib::NiPoint3 splineDelta;               // 30  NiPoint3  // src: FO4_PDB (confidence: high) BSPathingSpline::SplineDelta (x: end minus start; fifth vector, just before the FLT_MAX float in both; y: end minus start; fifth vector in matched constructors; z: end minus start; fifth vector in matched constructors)
};
static_assert(offsetof(BSPathingSpline, splineDelta.z) == 0x38, "BSPathingSpline layout");
