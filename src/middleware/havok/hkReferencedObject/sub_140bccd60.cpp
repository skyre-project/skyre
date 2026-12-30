// name: BShkbAnimationGraph::BlendPoses  // src: LE_MAP (?BlendPoses@BShkbAnimationGraph@@ABEGMAAVhkbGeneratorOutput@@G@Z, grow rv6 G3)
// sub_140bccd60: blend two animation pose buffers and initialize the trailing bitmask
#include "types/Struct_140bcab40.h"
#include "types/Struct_140bca840.h"
#include "types/BShkbAnimationGraph.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140bccd60_a3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bccd60_a3 {
    unsigned char _pad_0[0x38];
    unsigned int weight;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_140bccd60_finalBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccd60_finalBase {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bccd60_finalBase) == 0x36, "Struct_140bccd60_finalBase layout");
}

namespace {
// Struct_140bccd60_outData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccd60_outData {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bccd60_outData) == 0x36, "Struct_140bccd60_outData layout");
}

namespace {
// Struct_140bccd60_src1Base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccd60_src1Base {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bccd60_src1Base) == 0x36, "Struct_140bccd60_src1Base layout");
}

namespace {
// Struct_140bccd60_src2Base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccd60_src2Base {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bccd60_src2Base) == 0x36, "Struct_140bccd60_src2Base layout");
}

namespace {
// Struct_140bccd60_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bccd60_out {
    unsigned char _pad_0[0x32];
    unsigned short count;               // 32  src: GUESS (low)
    unsigned short poseOffset;               // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bccd60_out) == 0x38, "Struct_140bccd60_out layout");
}

extern "C" void hkbGeneratorOutput_Blend(void* pose, void* bPose, float a3, void* outPose);  // 140aed200
extern "C" void hkaSkeletonUtils_blendPoses(unsigned int n, long long poseA, long long poseB, float t, __m128* out);  // 140bf1d70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint16_t sub_140bccd60(BShkbAnimationGraph* self, float blendWeight /* src: GUESS (medium) */, void** outPoseRef /* src: GUESS (medium) */, uint16_t maxBones /* src: GUESS (medium) */) {
    try {
        char** secondOut = (char**)self->generatorOutputs[1];
        Struct_140bca840* d1 = (Struct_140bca840*)*secondOut;
        int c1 = (d1->unk04 > 2) ? (int16_t)d1->unk32 : 0;

        char** firstOut = (char**)self->generatorOutputs[0];
        Struct_140bcab40* d2 = (Struct_140bcab40*)*firstOut;
        int c2 = (d2->trackCount > 2) ? (int16_t)d2->boneCount : 0;

        uint16_t count = (c2 < c1) ? c2 : c1;
        if (maxBones < count)
            count = maxBones;

        Struct_140bccd60_out* out = (Struct_140bccd60_out*)(*outPoseRef);
        out->count = 0;

        hkbGeneratorOutput_Blend(self->generatorOutputs[1], self->generatorOutputs[0], blendWeight, outPoseRef);

        Struct_140bccd60_outData* outData = (Struct_140bccd60_outData*)*outPoseRef;
        __m128* dst = (__m128*)((char*)outData + (int16_t)outData->poseOffset);

        Struct_140bccd60_src2Base* src2Base = (Struct_140bccd60_src2Base*)*(char**)self->generatorOutputs[0];
        long long src2 = (long long)((char*)src2Base + (int16_t)src2Base->poseOffset);

        Struct_140bccd60_src1Base* src1Base = (Struct_140bccd60_src1Base*)*(char**)self->generatorOutputs[1];
        long long src1 = (long long)((char*)src1Base + (int16_t)src1Base->poseOffset);

        uint32_t n = count;
        hkaSkeletonUtils_blendPoses(n, src1, src2, blendWeight, dst);

        out->count = count;
        *(uint32_t*)&((Struct_140bccd60_a3*)(*outPoseRef))->weight = 0x3F800000;

        Struct_140bccd60_finalBase* finalBase = (Struct_140bccd60_finalBase*)*outPoseRef;
        uint32_t* maskPtr = (uint32_t*)((char*)finalBase + (int16_t)finalBase->poseOffset + 0x30ULL * count);
        uint32_t dwords = (n + 0x20) >> 5;
        if (dwords) {
            __stosd((unsigned long*)maskPtr, 0xFFFFFFFF, dwords);
        }
        return count;
    } catch (...) {
        throw;
    }
}
