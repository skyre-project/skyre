// SeenData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SeenData.h
#include "types/SeenData.h"
#include "skd_ints.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140666480_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140666480_this {
    unsigned char _pad_0[0x8];
    unsigned char seenBits[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140666480_this) == 0x10, "Struct_140666480_this layout");
}
extern "C" unsigned int DAT_1420b6480;
extern "C" int DAT_1420b6490;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_143242648;
extern "C" float DAT_14207b9e0;

// sub_140666480  name: SeenData::UpdateSeenData  // src: FO4_PDB (SeenData::UpdateSeenData, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.858), agrees with candidate rank 1)
// sub_140666480: scan bitset cells, set bit when sqrt-distance < threshold, return hit count >= limit.
bool SeenData::UpdateSeenData(float* aCoord /* name src: FO4_PDB */, float* aSeenStart /* name src: FO4_PDB */) {
    SKD_FN(140666480);
    unsigned int cellCount = SeenData_iTotalBitCount;  // src: GUESS (medium)
    int hitCount = 0;  // src: GUESS (medium)
    unsigned int cellIndex = 0;  // src: GUESS (medium)
    if (cellCount) {
        float cellSpacing = SeenData_fPosSize;  // src: GUESS (low)
        do {
            // bitset is stored as 32-bit words after the 8-byte header
            u64 wordIndex = cellIndex >> 5;  // src: GUESS (medium)
            unsigned int bitMask = 1u << (cellIndex - (unsigned int)(wordIndex << 5));  // src: GUESS (medium)
            unsigned int wordValue = ((unsigned int*)(((Struct_140666480_this*)this)->seenBits))[wordIndex];  // src: GUESS (medium)
            if (!(wordValue & bitMask)) {
                float cellZ, cellX, cellY;  // src: GUESS (low)
                if (cellIndex >= cellCount) {
                    cellX = kFloat_Max;
                    cellY = kFloat_Max;
                    cellZ = kFloat_Max;
                } else {
                    cellZ = 0.0f;
                    cellX = (float)(cellIndex & 0xF) * cellSpacing;
                    cellY = (float)(cellIndex >> 4) * cellSpacing;
                }
                float dy = (cellY + aSeenStart[1]) - aCoord[1];  // src: GUESS (low)
                float dz = (cellZ + aSeenStart[2]) - aCoord[2];  // src: GUESS (low)
                float dx = (cellX + aSeenStart[0]) - aCoord[0];  // src: GUESS (low)
                float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)));  // src: GUESS (low)
                if (dist >= fSeenDataUpdateRadius)
                    goto LABEL_10;
                ((unsigned int*)(((Struct_140666480_this*)this)->seenBits))[wordIndex] = bitMask | wordValue;
                cellCount = SeenData_iTotalBitCount;
                cellSpacing = SeenData_fPosSize;
            }
            ++hitCount;
        LABEL_10:
            ++cellIndex;
        } while (cellIndex < cellCount);
    }
    return hitCount >= iNumBitsForFullySeen_General;
}
