// name: hkbClipGenerator::sampleAnimationTracks  // src: GUESS (confidence: medium) (samples the binding's animation at the control's local time and writes the tracks to the output; hkbClipGenerator::Generate calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkaSkeleton.h"
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnimation.h"
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aeab00_a2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140aeab00_a2 {
    unsigned char _pad_0[0x22];
    unsigned short numPosedBones;  // 22  src: GUESS (medium)
    unsigned char _pad_24[0x2C];
    char* characterSetup;  // 50  src: GUESS (medium)
};
}

namespace {
// Struct_140aeab00_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeab00_data {
    unsigned char _pad_0[0x4];
    float weight;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140aeab00_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aeab00_data_el {
    unsigned char transform[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140aeab00_v77: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aeab00_v77 {
    unsigned char _pad_0[0x38];
    unsigned char trackToBoneIndices[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aeab00_v77) == 0x40, "Struct_140aeab00_v77 layout");
}

namespace {
// Struct_140aeab00_v94: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aeab00_v94 {
    unsigned char _pad_0[0x18];
    char* skeleton;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aeab00_v94) == 0x20, "Struct_140aeab00_v94 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419ba4b0[];
extern "C" char DAT_1419ba510[];
extern "C" char DAT_141829440[];
extern "C" char DAT_141829400[];
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_1419ba680[];

extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" int hkaSampleAndCombineUtils_getMaxTrackIndex(void* a, int b, unsigned c, int d);  // 140bf0680
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, void* ptr, int size);  // 140aa3430
extern "C" void hkString_memSet(void* dst, int fill, int n);  // 140aa5f90
extern "C" void hkbClipGenerator_copyTracksToFloatSlots(int numTracks, void* tracks, int numSlots, hkaAnimationBinding* binding, void* slots);  // 140b1d920
extern "C" void hkbGeneratorOutput_AccumulateFloats(int a1, void* source, int boundCount, void* indexTable, float weight, void* dest);  // 140b1da70
extern "C" void* hkbCharacterSetup_getMirroredSkeleton(void* self);  // 140affeb0
extern "C" void hkaSkeletonMapperUtils_mapPoseLocalSpace(void* a, void* b, void* c, void* d, void* e, char f);  // 140bed6a0
extern "C" void hkbClipGenerator_copyTracksToPose(int n, void* tracks, unsigned numBones, void* pose, void* filled, void* trackToBone, char b, void* mirroredSkeleton, char one);  // 140b1d750

namespace {
inline float F(const char* p) { return *(const float*)p; }
inline __m128 V(const char* p) { return *(const __m128*)p; }

inline char* lifoAlloc(int bytes, int& rounded) {
    long long* v = (long long*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r = (bytes + 0x7f) & 0xffffff80;
    char* p = (char*)v[3];
    unsigned long long end = (unsigned long long)(p + (long long)r);
    rounded = r;
    if (r > *(int*)(v + 2) || end > (unsigned long long)v[4])
        p = (char*)hkLifoAllocator_allocateFromNewSlab(v, r);
    else
        v[3] = end;
    return p;
}
inline void lifoFree(char* p, int rounded) {
    long long* v = (long long*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r = (rounded + 0xf) & 0xfffffff0;
    if (rounded > *(int*)(v + 2) || (long long)(p + r) != v[3] || v[5] == (long long)p)
        hkLifoAllocator_slowBlockFree(v, p, r);
    else
        v[3] = (long long)p;
}
}

// Sample the character's animation (blend of up to N sampled poses), normalise rotations, then post-process.
struct Opaque_140aeab00_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aeab00_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aeab00_a8;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aeab00(hkbClipGenerator* self, char** ctxRef /* src: GUESS (medium) */, Opaque_140aeab00_a3* pose /* src: GUESS (medium) */, unsigned numBones /* src: GUESS (medium) */, Opaque_140aeab00_a5* slots /* src: GUESS (medium) */, int numSlots /* src: GUESS (medium) */, void* a7, Opaque_140aeab00_a8* filled /* src: GUESS (medium) */) {
    hkaAnimationBinding* animationBinding = (hkaAnimationBinding*)*(char**)&self->animationControl->binding;
    hkaAnimationBinding* object = animationBinding;
    hkaAnimation* animation;
    if (animationBinding) {
        hkaAnimation* r = animationBinding->animation;
        if (r)
            r->AddReference();
        animation = animationBinding->animation;
        if (animation)
            hkReferencedObject_RemoveReference(animation);
    } else {
        animation = nullptr;
    }
    if (!animation)
        return;
    hkaAnimation* sampledAnimation = animation;

    int numberOfTransformTracks;
    if (self->mapperData)
        numberOfTransformTracks = animation->numberOfTransformTracks;
    else
        numberOfTransformTracks = hkaSampleAndCombineUtils_getMaxTrackIndex(animationBinding->transformTrackToBoneIndices.data, 0, numBones, animation->numberOfTransformTracks) + 1;
    short numPosedBones = ((Struct_140aeab00_a2*)(*ctxRef))->numPosedBones;
    if (numPosedBones > (short)-1 && (int)numPosedBones < numberOfTransformTracks)
        numberOfTransformTracks = numPosedBones;

    int poseToken;
    __m128* poseA = (__m128*)lifoAlloc(0x30 * numberOfTransformTracks, poseToken);
    int numTracks = (numSlots <= 0) ? 0 : animation->numberOfFloatTracks;
    int tracksAllocated;
    char* tracks = lifoAlloc(4 * numTracks, tracksAllocated);

    if (!self->echos.size) {
        sampledAnimation->samplePartialTracks(self->localTime, numberOfTransformTracks, poseA, numTracks, tracks, a7);
        if (numSlots > 0)
            hkbClipGenerator_copyTracksToFloatSlots(numTracks, tracks, numSlots, object, slots);
    } else {
        hkString_memSet(poseA, 0, 0x30 * numberOfTransformTracks);
        int index = 0;
        float usedWeight = 0.0f;
        int cnt = self->echos.size + 1;
        long long offset = 0;
        while (index < cnt) {
            int dummy;
            char* echoPose = lifoAlloc(0x30 * numberOfTransformTracks, dummy);
            bool isMainClip = (index == self->echos.size);
            float t = isMainClip ? 0.0f : *(float*)((char*)self->echos.data + offset);
            hkaDefaultAnimationControl* obj = self->animationControl;
            float playbackSpeed = obj->playbackSpeed;
            obj->playbackSpeed = 1.0f;
            float echoTime;
            int hasLooped;
            ((void (*)(hkaDefaultAnimationControl*, float, float*, int*))(*(const hkaDefaultAnimationControl_vtbl**)self->animationControl)->getFutureTime)(self->animationControl, t, &echoTime, &hasLooped);
            self->animationControl->playbackSpeed = playbackSpeed;
            if (!self->mode && hasLooped)
                echoTime = ((hkaAnimation*)((char*)((hkaAnimationBinding*)(*(char**)((char*)self->animationControl + 0x38)))->animation))->duration + self->animationControl->cropStartAmountLocalTime;
            float wt;
            if (isMainClip)
                wt = F(kFloat_1_copy10) - usedWeight;
            else
                wt = ((Struct_140aeab00_data*)((char*)self->echos.data + offset))->weight;
            float currentWeight = (index >= self->echos.size) ? 0.0f : wt;
            usedWeight = usedWeight + currentWeight;
            sampledAnimation->samplePartialTracks(echoTime, numberOfTransformTracks, echoPose, numTracks, tracks, a7);
            __m128 weightVec = _mm_shuffle_ps(_mm_set_ss(wt), _mm_set_ss(wt), 0);
            for (int j = 0; j < numberOfTransformTracks; ++j) {
                __m128* d = poseA + 3 * j;
                const __m128* s = (const __m128*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)echoPose)[j];
                d[0] = _mm_add_ps(_mm_mul_ps(weightVec, s[0]), d[0]);
                d[2] = _mm_add_ps(_mm_mul_ps(s[2], weightVec), d[2]);
                __m128 sampledRotation = s[1];
                __m128 m = _mm_mul_ps(sampledRotation, d[1]);
                __m128 a = _mm_add_ps(_mm_shuffle_ps(m, m, 0x4e), m);
                float dot = _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(a, a, 0xb1), a));
                __m128 sel;
                if (dot >= 0.0f) {
                    sel = weightVec;
                } else {
                    __m128 x = _mm_sub_ps(V(kVec4_Zero), weightVec);
                    sel = _mm_shuffle_ps(x, x, 0);
                }
                d[1] = _mm_add_ps(_mm_mul_ps(sel, sampledRotation), d[1]);
            }
            if (numSlots > 0)
                hkbGeneratorOutput_AccumulateFloats(numTracks, tracks, numSlots, object, wt, slots);
            lifoFree(echoPose, poseToken);
            ++index;
            offset += 0x10;
            cnt = self->echos.size + 1;
        }
        if (numberOfTransformTracks > 0) {
            __m128 one4 = V(kVec4_1);
            float eps = F(kFloat_1p192093em7);
            for (int j = 0; j < numberOfTransformTracks; ++j) {
                __m128* p = poseA + 3 * j;
                float ab = F(kVec4_1);
                if (ab < 0)
                    ab = -ab;
                if (!(ab >= eps)) {
                    p[0] = _mm_setzero_ps();
                    p[1] = V(kVec4_0_0_0_1_copy2);
                } else {
                    __m128 r = _mm_div_ps(V(kVec4_1_copy3), one4);
                    r = _mm_shuffle_ps(r, r, 0);
                    p[0] = _mm_mul_ps(r, p[0]);
                    p[2] = _mm_mul_ps(r, p[2]);
                    __m128 q = _mm_mul_ps(p[1], p[1]);
                    q = _mm_add_ps(_mm_shuffle_ps(q, q, 0x4e), q);
                    float len2 = _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(q, q, 0xb1), q));
                    if (len2 >= eps) {
                        __m128 v = p[1];
                        __m128 s = _mm_mul_ps(v, v);
                        s = _mm_add_ps(_mm_shuffle_ps(s, s, 0x4e), s);
                        s = _mm_add_ps(_mm_shuffle_ps(s, s, 0xb1), s);
                        s = _mm_shuffle_ps(s, s, 0);
                        __m128 rs = _mm_rsqrt_ss(s);
                        __m128 isz = _mm_cmpeq_ss(s, _mm_setzero_ps());
                        __m128 e = _mm_sub_ss(_mm_set_ss(F(kFloat_3_copy2)), _mm_mul_ss(_mm_mul_ss(s, rs), rs));
                        __m128 h = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(F(kFloat_0p5_copy3)), rs), e);
                        __m128 f = _mm_andnot_ps(isz, h);
                        p[1] = _mm_mul_ps(_mm_shuffle_ps(f, f, 0), v);
                    } else {
                        p[1] = V(kVec4_0_0_0_1_copy2);
                    }
                    __m128 w = _mm_mul_ps(p[2], p[2]);
                    float xy = _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(w, w, 0x55), w));
                    float l3 = _mm_cvtss_f32(_mm_shuffle_ps(w, w, 0xaa)) + xy;
                    if (l3 >= eps)
                        continue;
                }
                p[2] = one4;
            }
        }
    }

    void* mirrorSkel = nullptr;
    if (self->flags & 4)
        mirrorSkel = hkbCharacterSetup_getMirroredSkeleton(((Struct_140aeab00_a2*)(*ctxRef))->characterSetup);
    hkaDefaultAnimationControlMapperData* mapperData = self->mapperData;
    char* mappedPose;
    int poseAllocated = 0;
    if (mapperData) {
        numberOfTransformTracks = mapperData->dstTrackToBoneIndices.size;
        Struct_140aeab00_v94* v94 = (Struct_140aeab00_v94*)*(char**)&mapperData->mapper;
        mappedPose = lifoAlloc(0x30 * numberOfTransformTracks, poseAllocated);
        hkaSkeleton* unk18 = (hkaSkeleton*)v94->skeleton;
        for (int j = 0; j < numberOfTransformTracks; ++j) {
            const __m128* s = (const __m128*)&((Struct_140aeab00_data_el*)(*(char**)((char*)unk18 + offsetof(hkaSkeleton, referencePose.data))))[((short*)(*(char**)((char*)mapperData + offsetof(hkaDefaultAnimationControlMapperData, dstTrackToBoneIndices.data))))[j]];
            __m128* d = (__m128*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)mappedPose)[j];
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
        }
        hkaSkeletonMapperUtils_mapPoseLocalSpace(v94, poseA, mappedPose, self->mapperData->srcBoneToTrackIndices.data, self->mapperData->dstBoneToTrackIndices.data,
                                                 *(char*)&((hkaAnimationBinding*)(*(char**)&self->animationControl->binding))->blendHint == 1);
    } else {
        mappedPose = (char*)poseA;
    }
    Struct_140aeab00_v77* boneMap = (Struct_140aeab00_v77*)*(char**)&self->mapperData;
    char* trackToBone = boneMap ? (char*)&boneMap->trackToBoneIndices : (char*)&object->transformTrackToBoneIndices;
    hkbClipGenerator_copyTracksToPose(numberOfTransformTracks, mappedPose, numBones, pose, filled, trackToBone, (char)object->blendHint == 1, mirrorSkel, 1);
    if (self->mapperData)
        lifoFree(mappedPose, poseAllocated);
    lifoFree(tracks, tracksAllocated);
    lifoFree((char*)poseA, poseToken);
}
