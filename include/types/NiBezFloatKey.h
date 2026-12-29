// NiBezFloatKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiBezFloatKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiBezFloatKey {
    static SKD_METHOD void* CreateFromStream(NiStream* self, unsigned int count /* src: GUESS (high) */); // sub_140f8db20
    SKD_METHOD int LoadBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140f8dc70
    static SKD_METHOD void SaveToStream(Struct_140f60230* self /* src: GUESS (medium) */, void* records__p, unsigned int count /* src: GUESS (medium) */); // sub_140f8dd00
    static SKD_METHOD int SaveBinary(Struct_140f60230* self /* src: GUESS (high) */, char* src /* src: GUESS (low) */); // sub_140f8ddc0
    static SKD_METHOD bool Insert(float keyTime /* src: GUESS (medium) */, void* a2__p, unsigned int* keyCount /* src: GUESS (medium) */); // sub_140f8df80
    static SKD_METHOD void* CreateArray(unsigned int count /* src: GUESS (high) */); // sub_140f8de70
};
