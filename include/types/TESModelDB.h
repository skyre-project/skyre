// TESModelDB -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/TESModelDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_14020ca20;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct TESModel;
// a namespace in the original
struct TESModelDB {
    static SKD_METHOD int Request(TESModel* self, Struct_14020ca20* ctxA /* src: GUESS (low) */, QueuedFile* src /* src: GUESS (medium) */, void* ctxB /* src: GUESS (low) */); // sub_1401d15a0
    static SKD_METHOD bool ExistsIn(const char* apNameText /* name src: FO4_PDB */); // sub_1401d1610
    static SKD_METHOD long long InitSDM();              // sub_1401d1670
    static SKD_METHOD long long KillSDM();              // sub_1401d1760
};
