// PathingRequestClosestGoal__PathBuilder -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/PathingRequestClosestGoal__PathBuilder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSPathingRequest;  // classhdr: method type
struct BSPathingSolution;  // classhdr: method type
struct PathingRequestClosestGoal__PathBuilder {
    SKD_METHOD bool BuildPath(long long* pathRequest /* src: GUESS (medium) */, void* outRef__p); // sub_1404f2b30
    SKD_METHOD bool BuildPathToGoal(const BSPathingRequest* request /* src: GUESS (high) */, BSPathingSolution* solution /* src: GUESS (high) */); // sub_1404f2d70
};
