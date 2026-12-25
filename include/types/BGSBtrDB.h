// BGSBtrDB -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/BGSBtrDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Struct_1405108c0;  // classhdr: method type
struct Struct_140510210;  // classhdr: method type
struct BGSTerrainNode;  // classhdr: method type
struct BGSBtrDB {
    static SKD_METHOD __int64 OutputCache(__int64 value /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_140510660
    static SKD_METHOD void InitSDM();                   // sub_140510860
    static SKD_METHOD unsigned int Request(Struct_1405108c0* outRef /* src: GUESS (medium) */, Struct_140510210* srcRef /* src: GUESS (medium) */, int ctx /* src: GUESS (low) */, unsigned short kind /* src: GUESS (low) */, short extra /* src: GUESS (low) */); // sub_1405108c0
    static SKD_METHOD int Demand(void* handle__p, BGSTerrainNode* node /* src: GUESS (high) */, int level /* src: GUESS (high) */, short cellX /* src: GUESS (high) */, short cellY /* src: GUESS (high) */); // sub_140510a10
};
