// name: hkaSkeletonMapperData::hkaSkeletonMapperData  // src: LE_MAP (??0hkaSkeletonMapperData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c45020: constructor initializing array members, SIMD vectors, and a flag byte
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkaSkeletonMapperData.h"

namespace {
// Struct_140c45020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkaSkeletonMapperData at the same offsets
}

extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419ba510;

extern "C" void* sub_140c45020(hkaSkeletonMapperData* self) {
    self->skeletonA = 0;
    self->skeletonB = 0;
    self->simpleMappings.data = 0;
    self->simpleMappings.size = 0;
    self->simpleMappings.capacityAndFlags = 0x80000000;
    self->chainMappings.data = 0;
    self->chainMappings.size = 0;
    self->chainMappings.capacityAndFlags = 0x80000000;
    self->unmappedBones.data = 0;
    self->unmappedBones.size = 0;
    self->unmappedBones.capacityAndFlags = 0x80000000;
    _ReadWriteBarrier();
    self->keepUnmappedLocal = 1;
    (*(__m128*)&self->extractedMotionMapping) = _mm_setzero_ps();
    __m128 initialMin = kVec4_0_0_0_1_copy2;
    __m128 initialMax = kVec4_1;
    (*(__m128*)&self->extractedMotionMapping.rotation) = initialMin;
    (*(__m128*)&self->extractedMotionMapping.scale) = initialMax;
    return self;
}
