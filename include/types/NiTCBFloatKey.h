// NiTCBFloatKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiTCBFloatKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiTCBFloatKey {
    static SKD_METHOD void* CreateFromStream(NiStream* self, unsigned int count /* src: GUESS (high) */); // sub_140f93e40
    SKD_METHOD int LoadBinary(NiStream* niStream /* src: GUESS (medium) */); // sub_140f93fc0
    static SKD_METHOD void SaveToStream(Struct_140f60230* self /* src: GUESS (medium) */, void* records__p, unsigned int recordCount /* src: GUESS (medium) */); // sub_140f94080
    static SKD_METHOD int SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, char* data /* src: GUESS (low) */); // sub_140f94180
    static SKD_METHOD bool Insert(float keyTime /* src: GUESS (medium) */, void* keys__p, unsigned int* keyCount /* src: GUESS (medium) */); // sub_140f94380
    static SKD_METHOD void Interpolate(float passthrough /* src: GUESS (low) */, float* inA /* src: GUESS (low) */, float* inB /* src: GUESS (low) */, float* out /* src: GUESS (medium) */); // sub_140f94550
    static SKD_METHOD bool Equal(float* recordA /* src: GUESS (medium) */, float* recordB /* src: GUESS (medium) */); // sub_140f94590
    static SKD_METHOD void FillDerivedVals(void* keys__p, unsigned int count, unsigned char /*stride*/); // sub_140f94600
    static SKD_METHOD void CalculateDVals(float* keyData /* src: GUESS (medium) */, float prevValue /* src: GUESS (medium) */, float nextValue /* src: GUESS (medium) */, float prevSpan /* src: GUESS (medium) */, float nextSpan /* src: GUESS (medium) */); // sub_140f94710
    static SKD_METHOD void* CreateArray(unsigned int elementCount /* src: GUESS (high) */); // sub_140f94270
};
