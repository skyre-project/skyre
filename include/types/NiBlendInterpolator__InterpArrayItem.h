// NiBlendInterpolator__InterpArrayItem -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiAnimation/NiBlendInterpolator__InterpArrayItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiBlendInterpolator__InterpArrayItem {
    SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (high) */); // sub_140f5d110
    SKD_METHOD void SaveBinary(void* ctx__p);            // sub_140f5d220
    SKD_METHOD bool IsEqual(void* rhs__p);              // sub_140f5d340
    __declspec(noinline) void** ctor();                // sub_140f5d440

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* interpolator;                      // 00  // src: FO4_PDB (confidence: high) InterpArrayItem::m_spInterpolator (interpolator linked on load and compared by IsEqual)
    float weight;                            // 08  // src: FO4_PDB (confidence: high) InterpArrayItem::m_fWeight (first float saved after the interpolator)
    float normalizedWeight;                  // 0C  // src: FO4_PDB (confidence: high) InterpArrayItem::m_fNormalizedWeight (weight used to scale blended values)
    uint8_t priority;                        // 10  // src: FO4_PDB (confidence: high) InterpArrayItem::m_cPriority (byte saved after the two weights)
    unsigned char _pad_11[0x3];
    float easeSpinner;                       // 14  // src: FO4_PDB (confidence: high) InterpArrayItem::m_fEaseSpinner (float saved after the priority in the same order)
};
static_assert(offsetof(NiBlendInterpolator__InterpArrayItem, easeSpinner) == 0x14, "NiBlendInterpolator__InterpArrayItem layout");
