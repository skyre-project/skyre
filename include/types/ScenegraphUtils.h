// ScenegraphUtils -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/misc/ScenegraphUtils.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Struct_14069e080;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct Struct_140665a90;  // classhdr: method type
struct Struct_140665ba0;  // classhdr: method type
struct ScenegraphUtils {
    static SKD_METHOD char ReparentChildrenByName(void* apSceneRoot__p, Struct_14069e080* arFrom /* name src: FO4_PDB */, Struct_14069e080* arTo /* name src: FO4_PDB */, int auiChildIndex /* name src: FO4_PDB */); // sub_140665980
    static SKD_METHOD long long AccumulateTransformToChild(NiAVObject* source /* src: FO4_PDB */ /* src: GUESS (low) */, Struct_140665a90* apChildObject /* name src: FO4_PDB */, Struct_140665ba0* arTransf /* name src: FO4_PDB */); // sub_140665a90
};
