// name: hkbBehaviorGraph::finishGenerate  // src: GUESS (confidence: low) (normalises the root and extracted motion rotations of the output, fills missing bones and frees the job's memory; generate calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Normalizes vec4 transform rows (SSE rsqrt) and conditionally copies 0x30-byte records; TLS-guarded release of a2+0x60.
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140acdd80_unk48: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acdd80_unk48 {
    unsigned char _pad_0[0x50];
    long long characterSetup;  // 50  src: GUESS (low)
};
}

namespace {
// Struct_140acdd80_trackHeader: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acdd80_trackHeader {
    unsigned char _pad_0[0x10];
    unsigned char rootRotation[0x8];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140acdd80_v15: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acdd80_v15 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x2A];
    short boneCount;  // 32  src: GUESS (medium)
};
}

namespace {
// Struct_140acdd80_x50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acdd80_x50 {
    unsigned char _pad_0[0x20];
    long long skeleton;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140acdd80_unk50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acdd80_unk50 {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
}

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140acdd80_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acdd80_result {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140acdd80_result) == 0x10, "Struct_140acdd80_result layout");
}

namespace {
// Struct_140acdd80_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acdd80_v4 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    short headerOffset;                        // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acdd80_v4) == 0x16, "Struct_140acdd80_v4 layout");
}

namespace {
// Struct_140acdd80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acdd80_a2 {
    unsigned char _pad_0[0x48];
    void* context;                        // 48  src: GUESS (low)
    void* outputPtr;                        // 50  src: GUESS (low)
    unsigned char _pad_58[0x8];
    void* scratchBuffer;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x12];
    char shouldCopyPose;  // 7A  src: GUESS (low)
    unsigned char _pad_7B[0x5];
};
static_assert(sizeof(Struct_140acdd80_a2) == 0x80, "Struct_140acdd80_a2 layout");
}

namespace {
// Struct_140acdd80_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acdd80_v17 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* referencePose;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acdd80_v17) == 0x40, "Struct_140acdd80_v17 layout");
}

namespace {
// Struct_140acdd80_v28: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acdd80_v28 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    short unk14;  // 14
    unsigned char _pad_16[0x1C];
    short boneCount;                        // 32  src: GUESS (medium)
    short poseOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140acdd80_v28) == 0x38, "Struct_140acdd80_v28 layout");
}

extern "C" void hkbGeneratorOutput_FillMissingBones(char* a, char* b);  // 140aece40
extern "C" __int64 hkMemoryAllocator_SizedHeaderFree(char* a, char* b);  // 140aa3a70
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

namespace {
__forceinline __m128 NormVec(__m128 v5) {
    __m128 v20 = _mm_mul_ps(v5, v5);
    __m128 v21 = _mm_add_ps(_mm_shuffle_ps(v20, v20, 0x4E), v20);
    __m128 v22 = _mm_add_ps(_mm_shuffle_ps(v21, v21, 0xB1), v21);
    __m128 v24 = _mm_shuffle_ps(v22, v22, 0);
    __m128 r = _mm_rsqrt_ss(v24);
    __m128 c = _mm_set_ss(0.5f);
    __m128 t = _mm_set_ss(3.0f);
    __m128 s = _mm_mul_ss(c, r);
    __m128 q = _mm_mul_ss(v24, r);
    q = _mm_mul_ss(q, r);
    t = _mm_sub_ss(t, q);
    s = _mm_mul_ss(s, t);
    __m128 m = _mm_cmpeq_ss(v24, _mm_setzero_ps());
    s = _mm_andnot_ps(m, s);
    s = _mm_shuffle_ps(s, s, 0);
    return _mm_mul_ps(s, v5);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140acdd80(hkbBehaviorGraph* self, Struct_140acdd80_a2* object /* src: GUESS (low) */) {
    __int64* unk50 = (long long*)object->outputPtr;
    Struct_140acdd80_v4* trackHeader = (Struct_140acdd80_v4*)*unk50;
    __int64 unk14 = trackHeader->headerOffset;
    __m128 rootVec = *(__m128*)&((Struct_140acdd80_trackHeader*)((char*)trackHeader + unk14))->rootRotation[0];
    *(__m128*)&((Struct_140acdd80_trackHeader*)((char*)trackHeader + unk14))->rootRotation[0] = NormVec(rootVec);

    long long* output = (long long*)object->outputPtr;
    int numBones;
    if (((Struct_140acdd80_v15*)(*output))->trackCount <= 2)
        numBones = 0;
    else
        numBones = ((Struct_140acdd80_v15*)(*output))->boneCount;
    Struct_140acdd80_v17* skeleton = (Struct_140acdd80_v17*)*(__int64*)&((Struct_140acdd80_x50*)(*(__int64*)&((Struct_140acdd80_unk48*)(*(__int64*)object->context))->characterSetup))->skeleton;

    if (numBones > 0) {
        hkbGeneratorOutput_FillMissingBones((char*)output, (char*)skeleton->referencePose);
        int cnt = numBones;
        char* p = (char*)(*(long long*)object->outputPtr) + ((Struct_140acdd80_unk50*)(*(long long*)object->outputPtr))->poseOffset + 0x10;
        do {
            __m128 w = *(__m128*)p;
            *(__m128*)p = NormVec(w);
            p += 0x30;
            --cnt;
        } while (cnt);
    }

    if (object->shouldCopyPose && numBones) {
        __int64* outputPtr = (long long*)object->outputPtr;
        Struct_140acdd80_v28* reloadedHeader = (Struct_140acdd80_v28*)*outputPtr;
        int unk30 = skeleton->boneCount;
        int numPoses = (reloadedHeader->trackCount <= 2) ? 0 : reloadedHeader->boneCount;
        char* srcPose = (char*)((__int64)reloadedHeader + reloadedHeader->poseOffset);
        char* dstPose = (char*)hkbCharacter_accessPoseLocal((char*)*(long long*)object->context);
        hkString_memCpy(dstPose, srcPose, (char*)(__int64)(0x30 * numPoses));
        if (unk30 != numPoses) {
            char* unk38 = (char*)skeleton->referencePose;
            char* localPose = (char*)hkbCharacter_accessPoseLocal((char*)*(long long*)object->context);
            hkString_memCpy((char*)ARRAY_ELEMENT(Struct_hkbBehaviorGraph_rootGenerator_el_2, localPose, numPoses), (char*)ARRAY_ELEMENT(Struct_hkbBehaviorGraph_rootGenerator_el_2, unk38, numPoses), (char*)(__int64)(0x30 * (unk30 - numPoses)));
        }
    }

    Struct_140acdd80_result* result = (Struct_140acdd80_result*)object->context;
    result->unk08 = 0;
    char* unk60 = (char*)object->scratchBuffer;
    if (unk60) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        result = (Struct_140acdd80_result*)hkMemoryAllocator_SizedHeaderFree((char*)Value->heap, unk60);
        object->scratchBuffer = 0;
    }
    return (__int64)result;
}
