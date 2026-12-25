// NiColorExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiColorExtraData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiColorExtraData.cpp.
#include "types/NiCloningProcess.h"
#include "types/NiExtraData.h"
#include <intrin.h>
#include <windows.h>
#include <emmintrin.h>
#include "types/NiColorExtraData.h"
struct NiCloningProcess;
struct NiExtraData;
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess*);  // 140ef9840

// sub_140f109e0  name: NiColorExtraData::CopyMembers  // src: FO4_PDB (NiColorExtraData::CopyMembers, obj order: same position between paired neighbours, sim 0.67)
void* NiColorExtraData::CopyMembers(NiColorExtraData* pDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f109e0);
    NiExtraData_CopyMembers(this, pDest, kCloning);  // this: GUESS (low)
    // copy the 16-byte color block (unk18..unk24) from this to dst
    _mm_storeu_si128((__m128i*)&pDest->colorAR, _mm_loadu_si128((const __m128i*)&this->colorAR));
    return kCloning;  // this: GUESS (low)
}
