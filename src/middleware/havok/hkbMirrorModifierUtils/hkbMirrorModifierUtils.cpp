// hkbMirrorModifierUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbMirrorModifierUtils.h
#include "types/hkbMirrorModifierUtils.h"
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_140b27e90_modifier: the mirror modifier fields this function reads; src: SHAPE (unk<offset>, class not known)
struct Struct_140b27e90_modifier {
    unsigned char _pad_0[0x50];
    unsigned char isAdditive;  // 50  // src: GUESS (confidence: medium) (passed as the additive flag of the bone mirror)
};
static_assert(offsetof(Struct_140b27e90_modifier, isAdditive) == 0x50, "Struct_140b27e90_modifier layout");

// Struct_140b27e90_tracks: the tracks header of the generator output; src: SHAPE (unk<offset>, class not known)
struct Struct_140b27e90_tracks {
    unsigned char _pad_0[0x4];
    int numTracks;  // 04  // src: GUESS (confidence: medium) (must be above 2 for the pose track to exist)
    unsigned char _pad_8[0xC];
    short worldFromModelOffset;  // 14  // src: GUESS (confidence: medium) (data offset of track 0, one transform)
    unsigned char _pad_16[0x1C];
    short poseBoneCount;                // 32  // src: GUESS (confidence: medium) (number of entries of track 2)
    short poseOffset;                   // 34  // src: GUESS (confidence: medium) (data offset of track 2, the pose)
};
static_assert(offsetof(Struct_140b27e90_tracks, numTracks) == 0x04, "Struct_140b27e90_tracks layout");
static_assert(offsetof(Struct_140b27e90_tracks, worldFromModelOffset) == 0x14, "Struct_140b27e90_tracks layout");
static_assert(offsetof(Struct_140b27e90_tracks, poseBoneCount) == 0x32, "Struct_140b27e90_tracks layout");
static_assert(offsetof(Struct_140b27e90_tracks, poseOffset) == 0x34, "Struct_140b27e90_tracks layout");

// Struct_140b27e90_transform: one translation / rotation / scale transform; src: SHAPE (class not known)
struct Struct_140b27e90_transform {
    __m128 translation;                 // 00  // src: GUESS (confidence: high) (rotated and offset like a point)
    __m128 rotation;                    // 10  // src: GUESS (confidence: high) (quaternion products)
    __m128 scale;                       // 20  // src: GUESS (confidence: high) (multiplied component-wise)
};
static_assert(sizeof(Struct_140b27e90_transform) == 0x30, "Struct_140b27e90_transform layout");

// Struct_140b27e90_lifo: the per-thread scratch allocator as this function uses it; src: SHAPE (unk<offset>, class not known)
struct Struct_140b27e90_lifo {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10  // src: GUESS (confidence: medium) (larger requests go to the slow path)
    unsigned char _pad_14[0x4];
    char* cur;                          // 18  // src: GUESS (confidence: medium) (bumped on allocate, reset on free)
    char* end;                          // 20  // src: GUESS (confidence: medium) (limit of the bump)
    char* firstNonLifoEnd;              // 28  // src: GUESS (confidence: medium) (a free of this pointer takes the slow path)
};
static_assert(offsetof(Struct_140b27e90_lifo, slabSize) == 0x10, "Struct_140b27e90_lifo layout");
static_assert(offsetof(Struct_140b27e90_lifo, cur) == 0x18, "Struct_140b27e90_lifo layout");
static_assert(offsetof(Struct_140b27e90_lifo, end) == 0x20, "Struct_140b27e90_lifo layout");
static_assert(offsetof(Struct_140b27e90_lifo, firstNonLifoEnd) == 0x28, "Struct_140b27e90_lifo layout");
}
extern "C" void hkbGeneratorOutput_FillMissingBones(void* output, const void* referencePose);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int size);
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, char* ptr, int size);
extern "C" void hkString_memCpy(void* destination, const void* source, int byteCount);
extern "C" void hkaMirroredSkeleton_mirrorExtractedMotion(void* skeleton, void* transform);
extern "C" void hkaMirroredSkeleton_mirrorPairedBone(void* skeleton, void* transform, int bone, bool isAdditive);
extern "C" short hkaMirroredSkeleton_getBonePair(void* skeleton, unsigned short bone);
extern "C" unsigned int DAT_14325a844;
extern "C" void* (*DAT_1417c8418)(unsigned int);
extern "C" __m128 DAT_1418ea790;
extern "C" __m128 DAT_1418ea7a0;
extern "C" __m128 DAT_1419ba520;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_141864da0;
// sign flip mask
namespace {
__forceinline Struct_140b27e90_lifo* ScratchAllocator() {
    return (Struct_140b27e90_lifo*)import_TlsGetValue(hkMemoryRouter_s_memoryRouter);
}

__forceinline Struct_140b27e90_transform* TransformAt(Struct_140b27e90_tracks* tracks, short offset) {
    return (Struct_140b27e90_transform*)((char*)tracks + offset);
}

__forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)));
}

__forceinline float HorizontalSum3(__m128 p) {
    const float xy = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55)) + _mm_cvtss_f32(p);
    return _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA)) + xy;
}

// v rotated by the quaternion q: 2 * (w * (axis x v) + (w*w - 1/2) * v + (axis . v) * axis)
__forceinline __m128 Rotate(__m128 q, __m128 v) {
    const __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    const __m128 dot = _mm_set1_ps(HorizontalSum3(_mm_mul_ps(q, v)));
    const __m128 r = _mm_add_ps(_mm_mul_ps(Cross(q, v), w),
                                _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), v), _mm_mul_ps(dot, q)));
    return _mm_add_ps(r, r);
}

// v rotated by the inverse of q (the cross product taken the other way round)
__forceinline __m128 RotateInverse(__m128 q, __m128 v) {
    const __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    const __m128 dot = _mm_set1_ps(HorizontalSum3(_mm_mul_ps(v, q)));
    const __m128 r = _mm_add_ps(_mm_mul_ps(Cross(v, q), w),
                                _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), kVec4_Neg0p5), v), _mm_mul_ps(dot, q)));
    return _mm_add_ps(r, r);
}

// quaternion product a * b
__forceinline __m128 QuatMul(__m128 a, __m128 b) {
    const __m128 aw = _mm_shuffle_ps(a, a, 0xFF);
    const __m128 bw = _mm_shuffle_ps(b, b, 0xFF);
    const __m128 vector = _mm_add_ps(_mm_add_ps(Cross(a, b), _mm_mul_ps(aw, b)), _mm_mul_ps(bw, a));
    const __m128 product = _mm_mul_ps(a, b);
    const __m128 real = _mm_sub_ps(product, _mm_set1_ps(HorizontalSum3(product)));
    return _mm_shuffle_ps(vector, _mm_unpackhi_ps(vector, real), 0xC4);
}

// one Newton step on the approximate reciprocal
__forceinline __m128 Reciprocal(__m128 x) {
    const __m128 r = _mm_rcp_ps(x);
    return _mm_sub_ps(_mm_add_ps(r, r), _mm_mul_ps(_mm_mul_ps(r, x), r));
}
}

// sub_140b27e90  name: hkbMirrorModifierUtils::modifyInternal  // src: LE_MAP (callgraph_seq matcher: the one unmatched callee of a matched caller)
// sub_140b27e90: mirrors a generator output: when it carries a pose, every bone is mirrored into a scratch copy and stored
// at its paired bone; then the world-from-model transform is moved into the mirror frame, mirrored, and moved back.
// static
__int64 hkbMirrorModifierUtils::modifyInternal(void* modifier__p, void* skeleton /* src: GUESS (high) */, const void* referencePose /* src: GUESS (high) */, void* frame__p, void* output__p) {
    SKD_FN(140b27e90);
    Struct_140b27e90_modifier* modifier /* src: GUESS (high) */ = (Struct_140b27e90_modifier*)modifier__p;
    Struct_140b27e90_transform* frame /* src: GUESS (medium) */ = (Struct_140b27e90_transform*)frame__p;
    Struct_140b27e90_tracks** output /* src: GUESS (high) */ = (Struct_140b27e90_tracks**)output__p;
    if ((*output)->numTracks > 2) {
        const int boneCount = (*output)->poseBoneCount;
        if (boneCount > 0) {
            hkbGeneratorOutput_FillMissingBones(output, referencePose);

            Struct_140b27e90_lifo* lifo = ScratchAllocator();
            char* scratch = lifo->cur;
            const int scratchSize = (0x30 * boneCount + 0x7F) & ~0x7F;
            char* scratchEnd = scratch + scratchSize;
            if (scratchSize > lifo->slabSize || scratchEnd > lifo->end)
                scratch = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, scratchSize);
            else
                lifo->cur = scratchEnd;

            Struct_140b27e90_tracks* tracks = *output;
            hkString_memCpy(scratch, TransformAt(tracks, tracks->poseOffset), 0x30 * boneCount);

            Struct_140b27e90_transform* bones = (Struct_140b27e90_transform*)scratch;
            for (int bone = 0; bone < boneCount; ++bone) {
                hkaMirroredSkeleton_mirrorPairedBone(skeleton, &bones[bone], (short)bone, modifier->isAdditive != 0);
                const short pairedBone = hkaMirroredSkeleton_getBonePair(skeleton, bone);
                if (pairedBone >= 0 && pairedBone < boneCount) {
                    tracks = *output;
                    TransformAt(tracks, tracks->poseOffset)[pairedBone] = bones[bone];
                }
            }

            lifo = ScratchAllocator();
            const int freeSize = (scratchSize + 0xF) & ~0xF;
            if (scratchSize > lifo->slabSize || scratch + freeSize != lifo->cur || lifo->firstNonLifoEnd == scratch)
                hkLifoAllocator_slowBlockFree(lifo, scratch, freeSize);
            else
                lifo->cur = scratch;
        }
    }

    // Move world-from-model into the mirror frame: inverse(frame) * worldFromModel.
    Struct_140b27e90_tracks* tracks = *output;
    Struct_140b27e90_transform* worldFromModel = TransformAt(tracks, tracks->worldFromModelOffset);
    const __m128 frameRotation = frame->rotation;
    const __m128 inverseRotation = _mm_xor_ps(frameRotation, kMask_SSS0);
    const __m128 frameScale = _mm_shuffle_ps(frame->scale, _mm_unpackhi_ps(frame->scale, kVec4_1_copy3), 0xC4);
    const __m128 inverseScale = Reciprocal(frameScale);
    const __m128 inverseTranslation = RotateInverse(frameRotation, frame->translation);

    Struct_140b27e90_transform local;
    local.translation = _mm_add_ps(Rotate(inverseRotation, worldFromModel->translation),
                                   _mm_xor_ps(inverseTranslation, kMask_AllS));
    local.rotation = QuatMul(inverseRotation, worldFromModel->rotation);
    local.scale = _mm_mul_ps(worldFromModel->scale, _mm_and_ps(inverseScale, kMask_FFF0));

    hkaMirroredSkeleton_mirrorExtractedMotion(skeleton, &local);

    // And back out of it: frame * local.
    tracks = *output;
    worldFromModel = TransformAt(tracks, tracks->worldFromModelOffset);
    worldFromModel->translation = _mm_add_ps(Rotate(frame->rotation, local.translation), frame->translation);
    worldFromModel->rotation = QuatMul(frame->rotation, local.rotation);
    worldFromModel->scale = _mm_mul_ps(local.scale, frame->scale);
    return (__int64)tracks;
}
