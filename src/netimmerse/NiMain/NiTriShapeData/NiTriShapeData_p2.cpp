// NiTriShapeData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriShapeData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTriShapeData.cpp.
#include "types/NiTriShapeData.h"
#include <windows.h>
#include <intrin.h>
extern "C" void crt_NiFree(const char* ptr /* src: GUESS (low) */);  // 140eaca30

// sub_140f178c0  name: NiTriShapeData::Replace  // src: FO4_PDB (NiTriShapeData::Replace, Diaphora partial match (Local affinity, ratio 0.748), agrees with candidate rank 1)
// sub_140f178c0: exchange ptr at +0x78 (release old via sub_140eaca30), store word at +0x68 and 3*n dword at +0x70
unsigned int NiTriShapeData::Replace(int auiTriangles /* name src: FO4_PDB */, void* newTriList /* src: GUESS (medium) */) {
    SKD_FN(140f178c0);
    long long oldTriList = _InterlockedExchange64((volatile __int64*)&this->pusTriList, (__int64)newTriList);  // src: GUESS (medium)
    if ((char*)oldTriList != newTriList && oldTriList) {
        crt_NiFree((char*)oldTriList);
    }
    unsigned int triIndexCount = 3 * auiTriangles;  // src: GUESS (medium)
    this->triangles = auiTriangles;
    this->triListLength = triIndexCount;
    return triIndexCount;  // src: GUESS (low)
}
