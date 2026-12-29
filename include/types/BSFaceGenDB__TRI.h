// BSFaceGenDB__TRI -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/facegen/BSFaceGenDB__TRI.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Struct_140427d10;  // classhdr: method type
struct Struct_140428120;  // classhdr: method type
struct BSFaceGenDB__TRI {
    static SKD_METHOD char ExistsIn(char* Source /* src: GUESS (high) */); // sub_140427cb0
    static SKD_METHOD unsigned Request(char* apNameText /* name src: FO4_PDB */, Struct_140427d10* arResult /* name src: FO4_PDB */, Struct_140428120* arArgs /* name src: FO4_PDB */, unsigned auiPriority /* name src: FO4_PDB */); // sub_140427d10
    static SKD_METHOD unsigned long long Demand(const char* path /* src: GUESS (high) */, Struct_140427d10* pout /* src: GUESS (medium) */, Struct_140428120* request /* src: GUESS (low) */); // sub_140427dc0
};
