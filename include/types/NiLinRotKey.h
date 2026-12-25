// NiLinRotKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiLinRotKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiLinRotKey {
    static SKD_METHOD unsigned long long* CreateFromStream(BSStream* self /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f915a0
    static SKD_METHOD __int64 SaveToStream(Struct_140f60230* context /* src: GUESS (low) */, __int64 records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */); // sub_140f916b0
    static SKD_METHOD unsigned long long* CreateArray(unsigned int elementCount /* src: GUESS (high) */); // sub_140f91730
    static SKD_METHOD bool Insert(float keyTime /* src: GUESS (medium) */, void* elemsRef__p, unsigned int* numElems /* src: GUESS (medium) */); // sub_140f91840
};
