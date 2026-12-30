// name: TthkbBlendingTransitionEffectUtils::generateInternal  // src: EXE ('TthkbBlendingTransitionEffectUtils::generateInternal')
// locals: src: GUESS (confidence: medium) (named from their use)
// TthkbBlendingTransitionEffectUtils::generateInternal (sub_140b29c00): TLS-profiled blend/copy step.
#include "types/hkbBlendingTransitionEffect.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_prof_rec_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_prof_rec_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140b29c00_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b29c00_unk08 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    float onFraction;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140b29c00_a5: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b29c00_a5 {
    unsigned char _pad_0[0x14];
    short worldDataOffset;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140b29c00_transformOffset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b29c00_transformOffset {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140b29c00_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b29c00_v20 {
    unsigned char _pad_0[0x14];
    short worldDataOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b29c00_v20) == 0x16, "Struct_140b29c00_v20 layout");
}

namespace {
// Struct_140b29c00_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b29c00_a4 {
    void* fromOutput;                        // 00  src: GUESS (medium)
    void* toOutput;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b29c00_a4) == 0x10, "Struct_140b29c00_a4 layout");
}

namespace {
// Struct_140b29c00_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b29c00_v14 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x2A];
    short poseCount;                        // 32  src: GUESS (medium)
    short poseDataOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x22];
    float referenceOnFraction;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x1C];
    float additiveOnFraction;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140b29c00_v14) == 0x80, "Struct_140b29c00_v14 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419e5518[];
extern "C" char DAT_1419c09c0[];

extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void CopyRecordDataPlanes_Thunk();  // 140aeca70
extern "C" __m128 hkbBlendCurveUtils_blendParameterToWeight(int a, float b);  // 140ad7280
extern "C" void hkbGeneratorOutput_Blend(void* a, void* b, double c, void* d);  // 140aed200

namespace {
struct ProfTls {
    void* pad0;
    char* cur;
    void* pad2;
    char* end;
};

__forceinline void prof_rec(ProfTls* t, const void* tag) {
    char* c = t->cur;
    if (c < t->end) {
        *(const void**)c = tag;
        unsigned long long ts = __rdtsc();
        *(unsigned*)&((Struct_prof_rec_cur*)c)->unk08 = ts;
        t->cur = (char*)&((Struct_prof_rec_cur*)c)->unk10[0];
    }
}
}

extern "C" void* sub_140b29c00(hkbBlendingTransitionEffect* self /* src: GUESS (medium) */, float timeOffset /* src: GUESS (medium) */, const void* sourcePose /* src: GUESS (medium) */, Struct_140b29c00_a4* outputPair /* src: GUESS (medium) */, __int64* outRec /* src: GUESS (medium) */) {
    ProfTls* tv = (ProfTls*)TlsGetValue(hkMonitorStream_m_instance);
    prof_rec(tv, str_TthkbBlendingTransitionEffectUtils);
    if ((long long)self->fromGenerator == (long long)self->toGenerator) {
        if (outRec != (long long*)outputPair->fromOutput)
            ((void (*)(void*, void*))&CopyRecordDataPlanes_Thunk)(outputPair->fromOutput, outRec);
    } else {
        long long* unk08 = (long long*)outputPair->toOutput;
        long long* unk00 = (long long*)outputPair->fromOutput;
        float blendParameter = 0.0f;
        Struct_140b29c00_v14* toHeader = (Struct_140b29c00_v14*)*unk08;
        if (toHeader->trackCount > 6 && !(toHeader->additiveOnFraction <= 0.0f) &&
            toHeader->referenceOnFraction <= 0.0f &&
            ((Struct_140b29c00_unk08*)(*unk00))->trackCount > 4 && !(((Struct_140b29c00_unk08*)(*unk00))->onFraction <= 0.0f)) {
            int unk32 = 0;
            *(int*)&toHeader->additiveOnFraction = 0;
            Struct_140b29c00_v14* reloadedToHeader = (Struct_140b29c00_v14*)*unk08;
            if (reloadedToHeader->trackCount > 2)
                unk32 = reloadedToHeader->poseCount;
            if (self->characterPoseAtBeginningOfTransition.size)
                sourcePose = self->characterPoseAtBeginningOfTransition.data;
            hkString_memCpy((char*)((__int64)reloadedToHeader + reloadedToHeader->poseDataOffset), (char*)sourcePose,
                            (char*)(intptr_t)(0x30 * unk32));
            self->initializeCharacterPose = 1;
        }
        float duration = self->timeInTransition + self->timeRemaining;
        if (duration != 0.0f) {
            float t = self->timeInTransition + timeOffset;
            t = (t < duration) ? t : duration;
            blendParameter = t / duration;
        }
        blendParameter = (blendParameter < 1.0f) ? blendParameter : 1.0f;
        __m128 r = hkbBlendCurveUtils_blendParameterToWeight((char)self->blendCurve, blendParameter);
        double blendWeight = _mm_cvtsd_f64(_mm_castps_pd(r));
        hkbGeneratorOutput_Blend(unk08, unk00, blendWeight, outRec);
        short flags = self->flags;
        Struct_140b29c00_v20* chosenHeader;
        if (flags & 1) {
            chosenHeader = (Struct_140b29c00_v20*)*unk00;
        } else {
            if ((flags & 4) == 0)
                goto LABEL_23;
            chosenHeader = (Struct_140b29c00_v20*)*unk08;
        }
        {
            __m128i* chosenTransform = (__m128i*)((__int64)chosenHeader + chosenHeader->worldDataOffset);
            __int64 outputData = *outRec;
            __int64 transformOffset = ((Struct_140b29c00_a5*)(*outRec))->worldDataOffset;
            *(__m128i*)(transformOffset + outputData) = chosenTransform[0];
            *(__m128i*)&((Struct_140b29c00_transformOffset*)((char*)transformOffset + outputData))->rotation[0] = chosenTransform[1];
            *(__m128i*)&((Struct_140b29c00_transformOffset*)((char*)transformOffset + outputData))->scale[0] = chosenTransform[2];
        }
    }
LABEL_23:
    ProfTls* res = (ProfTls*)TlsGetValue(hkMonitorStream_m_instance);
    prof_rec(res, str_Et);
    return res;
}
