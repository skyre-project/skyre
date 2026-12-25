// PathBuilderFlee -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/pathfinding/PathBuilderFlee.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct PathBuilderFlee {
    static SKD_METHOD bool BuildFleePath(void** req /* src: GUESS (medium) */, char** outPath /* src: GUESS (medium) */); // sub_1404fa350
    static SKD_METHOD bool BuildFleePathNoNavMesh(void** req /* src: GUESS (low) */, char** pathList /* src: GUESS (low) */); // sub_1404faa30
};
