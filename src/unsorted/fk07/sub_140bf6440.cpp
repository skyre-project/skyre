// name: hkaDefaultAnimationControl::getTransformTrackToBoneIndices  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xb of hkaAnimationControl; Havok's name for it; CommonLib: GetTransformTrackToBoneIndices)
// sub_140bf6440: returns field +0x38 of sub-object at +0xB8 if non-null, else field +0x20 of sub-object at +0x38.
#include "types/hkaAnimationBinding.h"
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "types/hkaDefaultAnimationControl.h"
#include <stdint.h>

extern "C" void* sub_140bf6440(hkaDefaultAnimationControl* control /* src: GUESS (medium) */) {
    hkaDefaultAnimationControlMapperData* p = control->mapper;
    if (!p)
        return control->binding->transformTrackToBoneIndices.data;
    return p->dstTrackToBoneIndices.data;
}
