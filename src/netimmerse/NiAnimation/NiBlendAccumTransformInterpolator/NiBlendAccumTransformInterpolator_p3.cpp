// NiBlendAccumTransformInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendAccumTransformInterpolator.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiBlendAccumTransformInterpolator.cpp.
#include "types/NiBlendAccumTransformInterpolator.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140f6c1c0_accumArray_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f6c1c0_accumArray_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x60];
};
static_assert(sizeof(Struct_140f6c1c0_accumArray_el) == 0x68, "Struct_140f6c1c0_accumArray_el layout");
}
extern "C" void NiQuatTransform_HierInvert(void* srcTriple, void* outRecord);  // 140f5fce0
extern "C" float* NiQuatTransform_HierApply(void* parent, void* out, void* child);  // 140f5fe60
extern "C" float DAT_1417f4248;
extern "C" float DAT_141a53380;
extern "C" float DAT_1420cf250;
extern "C" float DAT_1420cf254;
extern "C" float DAT_1420cf258;
extern "C" char DAT_14331dde8[];
// not 16-byte aligned: unaligned loads/stores only
namespace {
struct NiQuatTransform {
    float x;
    float y;
    float z;
    __m128 rot;
    float scale;

    __forceinline void initDefault() {
        x = g_NiBlendAccumTransformInterpolator_CalculateValue_float;
        y = g_NiBlendAccumTransformInterpolator_CalculateValue_float_2;
        z = g_NiBlendAccumTransformInterpolator_CalculateValue_float_3;
        rot = _mm_loadu_ps((const float*)g_NiQuaternion);
        scale = kFloat_NegMax_copy4;
    }

    __forceinline bool isInvalid(float inv) const {
        return inv == scale && inv == _mm_cvtss_f32(_mm_shuffle_ps(rot, rot, 1)) && inv == x;
    }
};

struct TrackEntry {
    float lastTime;
    NiQuatTransform currentTransform;
    NiQuatTransform loopDelta;
    char pad44[0x24];
};
}

// sub_140f6c1c0  name: NiBlendAccumTransformInterpolator::CalculateSingleValue  // src: LE_MAP (?CalculateSingleValue@NiBlendAccumTransformInterpolator@@IAEXMPAVNiObjectNET@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f6c1c0: evaluates and accumulates looping transform delta when time wraps
void NiBlendAccumTransformInterpolator::CalculateSingleValue(float time /* src: GUESS (high) */, NiObjectNET* interpTarget /* src: GUESS (medium) */) {
    SKD_FN(140f6c1c0);
    uint8_t trackIndex = this->singleIdx;  // src: GUESS (medium)
    char* trackArray = (char*)this->interpArray;  // src: GUESS (medium)
    TrackEntry* entry = (TrackEntry*)((Struct_140f6c1c0_accumArray_el*)this->accumArray)[(uint64_t)trackIndex].unk00;  // src: GUESS (medium) per-track state, 0x68 stride
    void* interpolator = *(void**)(trackArray + ((uint64_t)trackIndex << 5));  // src: GUESS (medium)

    if (entry->lastTime != time) {
        if (time < entry->lastTime) {
            float inv = kFloat_NegMax;  // src: GUESS (medium) identity sentinel for isInvalid
            NiQuatTransform tmpResult;  // src: GUESS (low)
            if (entry->loopDelta.isInvalid(inv)) {
                float startTime, endTime;  // src: GUESS (medium)
                (*(void (**)(void*, float*, float*))(*(char**)interpolator + 0x190))(interpolator, &startTime, &endTime);

                NiQuatTransform startXform;  // src: GUESS (medium)
                startXform.initDefault();
                (*(void (**)(void*, float, void*, NiQuatTransform*))(*(char**)interpolator + 0x128))(interpolator, startTime, interpTarget, &startXform);

                NiQuatTransform endXform;  // src: GUESS (medium)
                endXform.initDefault();
                (*(void (**)(void*, float, void*, NiQuatTransform*))(*(char**)interpolator + 0x128))(interpolator, endTime, interpTarget, &endXform);

                NiQuatTransform invStartXform;  // src: GUESS (medium)
                invStartXform.initDefault();
                NiQuatTransform_HierInvert(&startXform, &invStartXform);

                NiQuatTransform* res = (NiQuatTransform*)NiQuatTransform_HierApply(&endXform, &tmpResult, &invStartXform);  // src: GUESS (medium)
                entry->loopDelta = *res;
            }

            NiQuatTransform* accum = (NiQuatTransform*)&this->accumulatedTransformValueTranslate.x;  // src: GUESS (medium)
            if (!accum->isInvalid(inv)) {
                NiQuatTransform* res2 = (NiQuatTransform*)NiQuatTransform_HierApply(accum, &tmpResult, &entry->loopDelta);  // src: GUESS (medium)
                *accum = *res2;
            }
        }
        (*(void (**)(void*, float, void*, NiQuatTransform*))(*(char**)interpolator + 0x128))(interpolator, time, interpTarget, &entry->currentTransform);
        entry->lastTime = time;
    }
}
