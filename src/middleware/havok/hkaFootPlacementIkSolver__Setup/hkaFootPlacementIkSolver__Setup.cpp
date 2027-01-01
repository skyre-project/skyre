// hkaFootPlacementIkSolver__Setup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaFootPlacementIkSolver__Setup.h
#include "types/hkaFootPlacementIkSolver__Setup.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419ba670[];

// sub_140a9dc60  name: hkaFootPlacementIkSolver::Setup::Setup  // src: FO4_PDB (order: between 140a91640 and 140a9ddf0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 120, here 120)
// sub_140a9dc60: default-initialises a 0x78-byte record (four copies of the constant at DAT_1419ba670 at +0x10..+0x4f,
// word fields at +8/+0xa/+0xc = 0xffff, float tuning constants at +0x5c..+0x70). Returns the record.
char* hkaFootPlacementIkSolver__Setup::Setup() {
    SKD_FN(140a9dc60);
    hkaFootPlacementIkSolver__Setup* record /* src: GUESS (medium) */ = (hkaFootPlacementIkSolver__Setup*)this;
    (*(unsigned short*)&record->hipIndex) = 0xffff;
    (*(unsigned short*)&record->kneeIndex) = 0xffff;
    (*(unsigned short*)&record->ankleIndex) = 0xffff;
    (*(unsigned long long*)&record->skeleton) = 0;
    _mm_storeu_ps(&(*(float*)&record->kneeAxisLS), _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_storeu_ps(&(*(float*)&record->footEndLS), _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_storeu_ps(&(*(float*)&record->worldUpDirectionWS), _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_storeu_ps(&(*(float*)&record->modelUpDirectionMS), _mm_load_ps((const float*)kVec4_Zero_copy2));
    (*(unsigned long long*)&record->originalGroundHeightMS) = 0;
    (*(unsigned int*)&record->footRaisedAnkleHeightMS) = 0;
    (*(unsigned int*)&record->maxAnkleHeightMS) = 0x3f333333;
    (*(unsigned int*)&record->minAnkleHeightMS) = 0xbdcccccd;
    (*(unsigned int*)&record->cosineMaxKneeAngle) = 0xbf800000;
    (*(unsigned int*)&record->cosineMinKneeAngle) = 0x3f800000;
    (*(unsigned int*)&record->raycastDistanceUp) = 0x3f000000;
    (*(unsigned int*)&record->raycastDistanceDown) = 0x3f4ccccd;
    (*(unsigned char*)&record->useFootLocking) = 0;
    return (char*)record;  // src: GUESS (low)
}
