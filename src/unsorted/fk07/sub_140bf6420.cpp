// name: hkaDefaultAnimationControl::getNumTransformTrackToBoneIndices  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkaAnimationControl; Havok's name for it; CommonLib: GetNumTransformTrackToBoneIndices)
// sub_140bf6420: read dword from [this+0xB8]+0x40, or fallback to [this+0x38]+0x28
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "types/hkaDefaultAnimationControl.h"
#include <stdint.h>

extern "C" uint32_t sub_140bf6420(const hkaDefaultAnimationControl* self) {
    const hkaDefaultAnimationControlMapperData* p = self->mapper;
    if (!p)
        return *(const uint32_t*)((const char* const)self->binding + 0x28);
    return p->dstTrackToBoneIndices.size;
}
