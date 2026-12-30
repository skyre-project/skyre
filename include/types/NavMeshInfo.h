// NavMeshInfo -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/NavMeshInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NavMesh;  // classhdr: method type
struct Struct_1404c3b90;  // classhdr: method type
struct NavMeshInfo {
    SKD_METHOD void* Construct_1404c2880();             // sub_1404c2880
    SKD_METHOD void CopyTo(void* dst__p);               // sub_1404c28c0
    __declspec(noinline) bool RemoveDuplicateConnections() throw(...);       // sub_1404c3380
    SKD_METHOD void CreateFromNavMesh(NavMesh* navMesh); // sub_1404c2bd0
    SKD_METHOD Struct_1404c3b90* Construct_1411ea020(); // sub_1411ea020
};
