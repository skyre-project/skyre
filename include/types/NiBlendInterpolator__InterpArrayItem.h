// NiBlendInterpolator__InterpArrayItem -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiAnimation/NiBlendInterpolator__InterpArrayItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiBlendInterpolator__InterpArrayItem {
    SKD_METHOD int LoadBinary(NiStream* stream /* src: GUESS (high) */); // sub_140f5d110
    SKD_METHOD int SaveBinary(void* ctx__p);            // sub_140f5d220
    SKD_METHOD bool IsEqual(void* rhs__p);              // sub_140f5d340
    SKD_METHOD void** InterpArrayItem();                // sub_140f5d440

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* interpolator;                      // 00  // src: GUESS (confidence: high) (refcounted object linked on load and compared by IsEqual)
    float weight;                            // 08  // src: GUESS (confidence: high) (second stored field; blend interpolators' view of this item calls it weight)
    float normalizedWeight;                  // 0C  // src: GUESS (confidence: high) (blend interpolators scale each value by it at this offset)
    uint8_t priority;                        // 10  // src: GUESS (confidence: high) (AddInterpInfo stores its priority argument here)
    unsigned char _pad_11[0x3];
    float easeSpinner;                       // 14  // src: GUESS (confidence: medium) (named so by the other views of this item in the blend interpolators)
};
static_assert(offsetof(NiBlendInterpolator__InterpArrayItem, easeSpinner) == 0x14, "NiBlendInterpolator__InterpArrayItem layout");
