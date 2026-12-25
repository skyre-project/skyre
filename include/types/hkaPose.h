// hkaPose -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/havok/hkaPose.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140a9f000;  // classhdr: method type
struct hkaPose {
    SKD_METHOD char* accessBoneLocalSpace(int bone /* src: GUESS (high) */); // sub_140a9f6c0
    SKD_METHOD long long accessSyncedPoseModelSpace();  // sub_140aa00a0
    SKD_METHOD void* accessUnsyncedPoseLocalSpace();    // sub_140aa00d0
    SKD_METHOD void enforceSkeletonConstraintsLocalSpace(); // sub_140aa01e0
    SKD_METHOD void* calculateBoneModelSpace(int idx /* src: GUESS (high) */); // sub_140aa0650
    SKD_METHOD Struct_140a9f000* Construct_140a9f000(void* arg2__p, unsigned long long value /* src: GUESS (medium) */, void** arg4 /* src: GUESS (low) */); // sub_140a9f000
    SKD_METHOD Struct_140a9f000* Construct_140a9f060(long long space /* name src: FO4_PDB */, __int64 skeleton /* name src: FO4_PDB */, long long pose /* name src: FO4_PDB */, int numBones /* name src: FO4_PDB */); // sub_140a9f060
    SKD_METHOD void syncModelSpace();                   // sub_140a9f4e0
    SKD_METHOD char* accessUnsyncedPoseModelSpace();    // sub_140aa0110
    SKD_METHOD unsigned int* setToReferencePose();      // sub_140aa0150
};
