// MovementActorAvoidanceParameters -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/MovementActorAvoidanceParameters.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct MovementActorAvoidanceParameters {
    SKD_METHOD unsigned* Construct_141244cf0();         // sub_141244cf0
    __declspec(noinline) void Destruct_141244d20();               // sub_141244d20
    SKD_METHOD char ShouldAvoidActor(long long id /* src: GUESS (low) */, unsigned int* lo /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned int* hi /* src: GUESS (low) */); // sub_141244e70
    SKD_METHOD void SetActorAvoidanceType(unsigned int mode /* src: GUESS (low) */); // sub_141244f10
    SKD_METHOD void AddActor(int value /* src: GUESS (high) */); // sub_141244f60
    SKD_METHOD unsigned int CopyTo(void* dst__p);       // sub_141245210
    SKD_METHOD __int64 WriteUInt32Array(PathingStreamSaveGame* target /* src: GUESS (low) */); // sub_1412450e0
    SKD_METHOD int64_t BSTSmallArray_uint32_Read(PathingStreamLoadGame* reader /* src: GUESS (medium) */); // sub_141245180
};
