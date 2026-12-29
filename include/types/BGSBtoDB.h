// BGSBtoDB -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/BGSBtoDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Struct_140504da0;  // classhdr: method type
struct Struct_140510210;  // classhdr: method type
struct BGSTerrainNode;  // classhdr: method type
struct BGSBtoDB {
    static SKD_METHOD unsigned Request(Struct_140504da0* refOut /* src: GUESS (medium) */, Struct_140510210* owner /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, short cellX /* src: GUESS (low) */, short cellY /* src: GUESS (low) */); // sub_140504da0
    static SKD_METHOD unsigned Demand(Struct_140504da0* handle /* src: GUESS (medium) */, BGSTerrainNode* ref /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, short kind /* src: GUESS (low) */, short priority /* src: GUESS (low) */); // sub_140504f90
    static SKD_METHOD __int64 OutputCache(long long value1 /* src: GUESS (low) */, int value2 /* src: GUESS (low) */); // sub_140504d50
};
