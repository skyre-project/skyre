// NiEulerRotKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiEulerRotKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiEulerRotKey {
    static SKD_METHOD void SaveBinary(void* self__p, void* channels__p); // sub_140f6dd00
    static SKD_METHOD long long Copy(long long pkNewKey /* name src: FO4_PDB */, long long pkOrigKey /* name src: FO4_PDB */); // sub_140f6ddf0
    static SKD_METHOD bool Insert(float t /* src: GUESS (low) time or delta passed to slot callbacks */, void* recordOut__p, unsigned* initState /* src: GUESS (medium) zero until the record is created */); // sub_140f6dff0
    static SKD_METHOD void Interpolate(float x /* src: GUESS (medium) evaluation time */, char* track /* src: GUESS (medium) */, void* a3__p, float* quat /* src: GUESS (high) */); // sub_140f6e150
    static SKD_METHOD bool Equal(void* key0__p, void* key1__p); // sub_140f6e310
    SKD_METHOD __int64 CleanUp();                       // sub_140f6e4c0
    static __declspec(noinline) void DeleteArray(char* elements /* src: GUESS (medium) */); // sub_140f6dfa0
    static SKD_METHOD __int64 FillDerivedVals(void* self__p); // sub_140f6e440
    SKD_METHOD long long ReplaceKeys(unsigned char slot /* src: GUESS (medium) */, int value /* src: GUESS (low) */, void* newPtr__p); // sub_140f6e540
    static __declspec(noinline) void* CreateArray(unsigned int count /* src: GUESS (high) */); // sub_140f6dee0
};
