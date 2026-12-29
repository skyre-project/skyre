// PathBuilderFlight -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/pathfinding/PathBuilderFlight/PathBuilderFlight.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct Struct_1405019e0;  // classhdr: method type
struct Struct_140502030;  // classhdr: method type
struct PathBuilderFlight {
    static SKD_METHOD void CollectActionInfo(int defaultIndex /* src: GUESS (low) */, void* a2__p, void* a3__p, long long a4); // sub_140500240
    static SKD_METHOD bool GetMaximumHeightAtLocation(void* holder__p, Struct_1405019e0* query /* src: GUESS (low) */, float radius /* src: GUESS (low) */, void* ctx__p); // sub_140501900
    static SKD_METHOD bool ValidateVector(void* ctx__p, float* start /* src: GUESS (medium) */, float* end /* src: GUESS (medium) */, float step /* src: GUESS (medium) */); // sub_140501a40
    static SKD_METHOD void SmoothPositions(void* builder__p, void* pts__p); // sub_140501d90
    static SKD_METHOD bool BuildFlightPath(void** pathState /* src: GUESS (low) */, Struct_140502030** ctx /* src: GUESS (low) */); // sub_1404fb4c0
    static SKD_METHOD void PadSolution(void** navRef /* src: GUESS (medium) */, Struct_140502030** pathRef /* src: GUESS (medium) */, float clearance /* src: GUESS (low) */); // sub_140502030
};
