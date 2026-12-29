// name: NiPathInterpolator::IsEqual  // src: FO4_PDB (NiPathInterpolator::IsEqual, Diaphora partial match (Local affinity, ratio 0.700), agrees with candidate rank 1)
// sub_140f64c70: NiPathInterpolator::IsEqual
#include "types/NiFloatData.h"
#include "types/NiPosData.h"
#include "types/NiPathInterpolator.h"
#include <string.h>
#include <stdint.h>
struct NiKeyBasedInterpolator;
struct NiObject;

extern "C" bool NiKeyBasedInterpolator_IsEqual(NiKeyBasedInterpolator* aw1, NiObject* aw2);  // 140f6e5f0

namespace {
// Calls the base-class IsEqual (sub_140f6e5f0) through a raw function pointer.
__forceinline bool CallBaseIsEqual(__int64 base /* src: GUESS (medium) */, __int64 otherBase /* src: GUESS (medium) */) {
    return ((bool(__fastcall*)(__int64, __int64))(&NiKeyBasedInterpolator_IsEqual))(base, otherBase);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140f64c70(NiPathInterpolator* self, NiPathInterpolator* pkObject /* name src: FO4_PDB */) {
    if (!CallBaseIsEqual((__int64)self, (__int64)pkObject))
        return false;

    NiPosData* path1 = self->pathData;  // src: GUESS (medium)
    NiPosData* path2 = pkObject->pathData;  // src: GUESS (medium)
    if (path1) {
        if (!path2 || !path1->IsEqual(path2))
            return false;
    } else if (path2) {
        return false;
    }

    NiFloatData* pct1 = self->pctData;  // src: GUESS (medium)
    NiFloatData* pct2 = pkObject->pctData;  // src: GUESS (medium)
    if (pct1) {
        if (!pct2 || !pct1->IsEqual(pct2))
            return false;
    } else if (pct2) {
        return false;
    }

    const void* len1 = self->pfPartialLength;  // src: GUESS (low)
    const void* len2 = pkObject->pfPartialLength;  // src: GUESS (low)
    if (len1) {
        if (!len2)
            return false;
        NiPosData* pData = self->pathData;  // src: GUESS (medium)
        unsigned int count = pData ? pData->numKeys : 0;  // src: GUESS (medium)
        if (memcmp(len1, len2, count * 4) != 0)
            return false;
    } else if (len2) {
        return false;
    }

    if (pkObject->totalLength != self->totalLength)
        return false;

    if (((*(uint8_t*)&pkObject->flags ^ *(uint8_t*)&self->flags) & 1) != 0)
        return false;

    uint16_t rhsFlags = pkObject->flags;  // src: GUESS (low)
    uint16_t selfFlags = self->flags;  // src: GUESS (low)

    if (((((uint8_t)rhsFlags >> 1) ^ ((uint8_t)selfFlags >> 1)) & 1) != 0)
        return false;

    if (self->bankDir != pkObject->bankDir)
        return false;

    if (((((uint8_t)rhsFlags >> 2) ^ ((uint8_t)selfFlags >> 2)) & 1) != 0)
        return false;

    if (((((uint8_t)rhsFlags >> 3) ^ ((uint8_t)selfFlags >> 3)) & 1) != 0)
        return false;

    if (((((uint8_t)rhsFlags >> 4) ^ ((uint8_t)selfFlags >> 4)) & 1) != 0)
        return false;

    if (((((uint8_t)rhsFlags >> 5) ^ ((uint8_t)selfFlags >> 5)) & 1) != 0)
        return false;

    if (pkObject->maxBankAngle != self->maxBankAngle)
        return false;

    if (pkObject->smoothing != self->smoothing)
        return false;

    if (self->followAxis != pkObject->followAxis)
        return false;

    if (((((uint8_t)rhsFlags >> 6) ^ ((uint8_t)selfFlags >> 6)) & 1) != 0)
        return false;

    return true;
}
