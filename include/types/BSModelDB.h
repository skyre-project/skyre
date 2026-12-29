// BSModelDB -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsresource/BSModelDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Struct_140fcb560;  // classhdr: method type
struct BSModelDB {
    static SKD_METHOD long long InitSDM();              // sub_140fc8b40
    static SKD_METHOD void KillSDM();                   // sub_140fc8cf0
    static SKD_METHOD int Request(const char* name /* src: GUESS (high) */, void** loadCtx /* src: GUESS (low) (first load argument, passed through) */, void* loadOwner /* src: GUESS (low) (second load argument, passed through) */, unsigned loadFlags /* src: GUESS (low) (flags passed to the loader) */); // sub_140fc8e80
    static SKD_METHOD int Demand(char* modelDb /* src: GUESS (low) */, void* outOwner__p, long long lookupParam /* src: GUESS (low) */); // sub_140fc92c0
    static SKD_METHOD bool GetCached(const char* apNameText /* name src: FO4_PDB */, void* arResult__p); // sub_140fc93d0
    static SKD_METHOD void AddModel(const char* path, long long arg2 /* src: GUESS (low) */, Struct_140fcb560* cachedNode /* src: GUESS (low) */, bool arg4 /* src: GUESS (low) */); // sub_140fc9780
    static SKD_METHOD __int64 OutputCache(__int64 value /* src: GUESS (low) */, int index /* src: GUESS (low) */); // sub_140fc9820
    static SKD_METHOD void Prepare(char** arHandle /* name src: FO4_PDB */, char* arArgs /* name src: FO4_PDB */); // sub_140fc9dd0
    static SKD_METHOD int Demand_140fc8fe0(const char* name, void* model__p, void* arguments__p); // sub_140fc8fe0
    static SKD_METHOD bool Demand_140fc9560(char* source /* src: GUESS (medium) (normalized path input) */, void* outPtr__p); // sub_140fc9560
};
