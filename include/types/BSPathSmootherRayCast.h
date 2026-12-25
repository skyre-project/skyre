// BSPathSmootherRayCast -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/misc/BSPathSmootherRayCast.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Struct_141243470;  // classhdr: method type
struct BSNavmesh;  // classhdr: method type
struct BSPathSmootherRayCast {
    static SKD_METHOD long long SimpleCheckArcAgainstNavMesh(Struct_141243470* arEntryLocation /* name src: FO4_PDB */ /* src: GUESS (low) */, long long arSphere /* name src: FO4_PDB */ /* src: GUESS (low) */, long long arArc /* name src: FO4_PDB */ /* src: GUESS (low) */, long long arReturnLocation /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_14120b960
    static SKD_METHOD long long SimpleStraightLineRayCast(void* first__p, void* second__p, BSNavmesh* extra /* src: GUESS (low) */); // sub_14120b990
};
