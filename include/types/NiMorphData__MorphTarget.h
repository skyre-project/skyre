// NiMorphData__MorphTarget -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiAnimation/NiMorphData__MorphTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiPoint3;
struct NiStream;  // classhdr: method type
struct NiMorphData__MorphTarget {
    SKD_METHOD long long Destruct_140f81930();          // sub_140f81930
    __declspec(noinline) void ReplaceTargetVerts(void* newValue__p); // sub_140f819c0
    SKD_METHOD void LoadBinary(NiStream* owner /* src: GUESS (low) */, unsigned int recordCount /* src: GUESS (medium) */); // sub_140f81a50
    SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */, int count /* src: GUESS (medium) */); // sub_140f81b40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    NiPoint3* targetVerts;                   // 00  // src: FO4_PDB (confidence: high) MorphTarget::m_aTargetVerts (ReplaceTargetVerts frees and replaces it)  // type src: FO4_PDB
    unsigned char name[0x10];                 // 08  src: GUESS (confidence: low) (the name its methods used for it)
    void* legacyInterpolator;                // 18  // src: FO4_PDB (confidence: high) MorphTarget::m_spLegacyInterpolator (reference released by the destructor after the vertices)
};
static_assert(offsetof(NiMorphData__MorphTarget, legacyInterpolator) == 0x18, "NiMorphData__MorphTarget layout");
