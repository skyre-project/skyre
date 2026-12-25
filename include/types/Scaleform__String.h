// Scaleform__String -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscaleform/Scaleform__String.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Struct_140cfe3d0;  // classhdr: method type
struct Scaleform__String {
    SKD_METHOD unsigned long long* sub_140cfd780(unsigned long long* dstStr /* src: GUESS (medium) */, unsigned long long* srcStr /* src: GUESS (medium) */); // sub_140cfd780
    SKD_METHOD Struct_140cfe3d0* sub_140cfd890(Struct_140cfe3d0* dst, const char* cstr /* src: GUESS (medium) */); // sub_140cfd890
    static SKD_METHOD int64_t BernsteinHashFunction(const uint8_t* data /* src: GUESS (high) */, ptrdiff_t len /* src: GUESS (medium) */, long long seed /* src: GUESS (medium) */); // sub_140cfe210
    SKD_METHOD long long* Insert(const char* substr /* name src: FO4_PDB */, size_t posAt /* name src: FO4_PDB */, long long strSize /* name src: FO4_PDB */); // sub_140cfebf0
};
