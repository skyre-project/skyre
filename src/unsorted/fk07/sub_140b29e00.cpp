// name: ControllerSequence::BlendPose  // src: GUESS (confidence: low) (computes blend factor t from mode byte and timing fields at +0x78/+0x7C, then interpolates or copies)
// sub_140b29e00: computes interpolation factor from controller timing state and blends/copies pose data
#include <intrin.h>

namespace {
// Struct_140b29e00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b29e00_a2 {
    void* fromPose;                        // 00  src: GUESS (low)
    void* toPose;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b29e00_a2) == 0x10, "Struct_140b29e00_a2 layout");
}

namespace {
// Struct_140b29e00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b29e00_a1 {
    unsigned char _pad_0[0x78];
    float elapsedTime;                        // 78  src: GUESS (low)
    float duration;                        // 7C  src: GUESS (low)
    unsigned char _pad_80[0xD];
    char blendState;  // 8D  src: GUESS (low)
    unsigned char _pad_8E[0x2];
};
static_assert(sizeof(Struct_140b29e00_a1) == 0x90, "Struct_140b29e00_a1 layout");
}

extern "C" void hkbGeneratorTransitionEffectUtils_getCappedBlendInAndBlendOutDuration(void* a1, void* out1, void* out2);  // 140b29ef0
extern "C" void CopyRecordDataPlanes_Thunk(void* aw1, void* aw2);  // 140aeca70
extern "C" void hkbGeneratorOutput_Blend(void* pose, void* bPose, float t, void* outPose);  // 140aed200

namespace {
__forceinline float sse_max(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
__forceinline float sse_min(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b29e00(Struct_140b29e00_a1* object /* src: GUESS (low) */, Struct_140b29e00_a2* sequence /* src: GUESS (medium) */, long long* resultRecord /* src: GUESS (low) */) {
    float blendOutDuration;
    float blendInDuration;
    hkbGeneratorTransitionEffectUtils_getCappedBlendInAndBlendOutDuration(object, &blendInDuration, &blendOutDuration);

    float t = -1.0f;
    switch ((int)(signed char)object->blendState) {
    case 0:
        if (blendInDuration == 0.0f) {
            hkbGeneratorOutput_Blend(sequence->fromPose, sequence->toPose, 1.0f, resultRecord);
            return;
        }
        t = sse_min(object->elapsedTime / blendInDuration, 1.0f);
        break;
    case 1:
        break;
    default:
        if (blendOutDuration == 0.0f) {
            t = sse_max(1.0f, 0.0f);
        } else {
            float diff = sse_max(object->duration - object->elapsedTime, 0.0f);
            t = sse_max(diff / blendOutDuration, 0.0f);
        }
        break;
    }

    if (t != -1.0f) {
        hkbGeneratorOutput_Blend(sequence->fromPose, sequence->toPose, t, resultRecord);
        return;
    }

    long long* first = (long long*)sequence->fromPose;
    if (resultRecord != first) {
        CopyRecordDataPlanes_Thunk(first, resultRecord);
    }
}
