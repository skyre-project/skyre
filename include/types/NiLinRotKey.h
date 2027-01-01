// NiLinRotKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiLinRotKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSStream;  // classhdr: method type
struct NiStream;
struct NiLinRotKey {
    static __declspec(noinline) unsigned long long* CreateFromStream(BSStream* self /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f915a0
    static SKD_METHOD void SaveToStream(NiStream* context /* src: GUESS (low) */, __int64 records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */); // sub_140f916b0
    static __declspec(noinline) unsigned long long* CreateArray(unsigned int elementCount /* src: GUESS (high) */); // sub_140f91730
    static SKD_METHOD bool Insert(float keyTime /* src: GUESS (medium) */, void* elemsRef__p, unsigned int* numElems /* src: GUESS (medium) */); // sub_140f91840
};
