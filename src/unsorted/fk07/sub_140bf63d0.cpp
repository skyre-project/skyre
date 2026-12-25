// name: hkaDefaultAnimationControl::getNumberOfTransformTracks  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkaAnimationControl; Havok's name for it; CommonLib: GetNumberOfTransformTracks)
// sub_140bf63d0: returns uint32 at [this+0xB8]+0x40, or falls back to [[this+0x38]+0x18]+0x18.
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "types/hkaDefaultAnimationControl.h"
#include <stdint.h>

extern "C" uint32_t sub_140bf63d0(const hkaDefaultAnimationControl* a1) {
    const hkaDefaultAnimationControlMapperData* p = a1->mapper;
    if (!p)
        return *(const uint32_t*)(*(const char* const*)((const char* const)a1->binding + 0x18) + 0x18);
    return p->dstTrackToBoneIndices.size;
}
