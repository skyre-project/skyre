// NiRotKey -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiAnimation/NiRotKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiRotKey {
    SKD_METHOD long long LoadBinary(BSStream* stream /* src: GUESS (medium) */); // sub_140f6f530
    static SKD_METHOD void SaveBinary(Struct_140f60230* ctx /* src: GUESS (low) */, long long base /* src: GUESS (low) */); // sub_140f6f580
    static SKD_METHOD void* Interpolate(void* arg0__p, void* arg1__p, void* arg2__p, void* out /* src: GUESS (medium) */); // sub_140f6f5c0
    static SKD_METHOD void FillDerivedVals(char* records /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */, unsigned char stride /* src: GUESS (high) */); // sub_140f6f670
    static SKD_METHOD void* GenInterp(void* out__p, float t /* src: GUESS (medium) sample time */, const char* keys /* src: GUESS (low) stride-addressed key array */, int type /* src: GUESS (medium) interpolation type index */, unsigned count /* src: GUESS (medium) number of keys */, int* lastIdx /* src: GUESS (medium) cached last key index */, unsigned char stride /* src: GUESS (medium) bytes per key */); // sub_140f6f860
    static SKD_METHOD void* GenInterpDefault(void* out__p, float x /* src: GUESS (medium) */, void* keys__p, int unk4 /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (medium) */); // sub_140f6fa90
    static SKD_METHOD bool Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */); // sub_140f6f600

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char quat[0x8];                 // 04  // src: FO4_PDB (confidence: high) NiRotKey::m_quat (quaternion loaded for the rotation key)
};
static_assert(offsetof(NiRotKey, quat) == 0x4, "NiRotKey layout");
