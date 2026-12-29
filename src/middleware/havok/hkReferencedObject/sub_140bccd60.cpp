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
    unsigned int unk38;  // 38
};
}

namespace {
// Struct_140bccd60_finalBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccd60_finalBase {
    unsigned char _pad_0[0x34];
    short unk34;  // 34
};
static_assert(sizeof(Struct_140bccd60_finalBase) == 0x36, "Struct_140bccd60_finalBase layout");
}

namespace {
// Struct_140bccd60_outData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccd60_outData {
    unsigned char _pad_0[0x34];
    short unk34;  // 34
};
static_assert(sizeof(Struct_140bccd60_outData) == 0x36, "Struct_140bccd60_outData layout");
}

namespace {
// Struct_140bccd60_src1Base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccd60_src1Base {
    unsigned char _pad_0[0x34];
    short unk34;  // 34
};
static_assert(sizeof(Struct_140bccd60_src1Base) == 0x36, "Struct_140bccd60_src1Base layout");
}

namespace {
// Struct_140bccd60_src2Base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bccd60_src2Base {
    unsigned char _pad_0[0x34];
    short unk34;  // 34
};
static_assert(sizeof(Struct_140bccd60_src2Base) == 0x36, "Struct_140bccd60_src2Base layout");
}

namespace {
// Struct_140bccd60_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bccd60_out {
    unsigned char _pad_0[0x32];
    unsigned short unk32;               // 32
    unsigned short unk34;               // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bccd60_out) == 0x38, "Struct_140bccd60_out layout");
}

extern "C" void hkbGeneratorOutput_Blend(void* pose, void* a2, float a3, void* a4);  // 140aed200
extern "C" void hkaSkeletonUtils_blendPoses(unsigned int n, long long a2, long long a3, float t, __m128* out);  // 140bf1d70

extern "C" uint16_t sub_140bccd60(BShkbAnimationGraph* self, float a2, void** a3, uint16_t a4) {
    try {
        char** p1 = (char**)self->generatorOutputs[1];
        Struct_140bca840* d1 = (Struct_140bca840*)*p1;
        int c1 = (d1->unk04 > 2) ? (int16_t)d1->unk32 : 0;

        char** p2 = (char**)self->generatorOutputs[0];
        Struct_140bcab40* d2 = (Struct_140bcab40*)*p2;
        int c2 = (d2->unk04 > 2) ? (int16_t)d2->unk32 : 0;

        uint16_t count = (c2 < c1) ? c2 : c1;
        if (a4 < count)
            count = a4;

        Struct_140bccd60_out* out = (Struct_140bccd60_out*)(*a3);
        out->unk32 = 0;

        hkbGeneratorOutput_Blend(self->generatorOutputs[1], self->generatorOutputs[0], a2, a3);

        Struct_140bccd60_outData* outData = (Struct_140bccd60_outData*)*a3;
        __m128* dst = (__m128*)((char*)outData + (int16_t)outData->unk34);

        Struct_140bccd60_src2Base* src2Base = (Struct_140bccd60_src2Base*)*(char**)self->generatorOutputs[0];
        long long src2 = (long long)((char*)src2Base + (int16_t)src2Base->unk34);

        Struct_140bccd60_src1Base* src1Base = (Struct_140bccd60_src1Base*)*(char**)self->generatorOutputs[1];
        long long src1 = (long long)((char*)src1Base + (int16_t)src1Base->unk34);

        uint32_t n = count;
        hkaSkeletonUtils_blendPoses(n, src1, src2, a2, dst);

        out->unk32 = count;
        *(uint32_t*)&((Struct_140bccd60_a3*)(*a3))->unk38 = 0x3F800000;

        Struct_140bccd60_finalBase* finalBase = (Struct_140bccd60_finalBase*)*a3;
        uint32_t* maskPtr = (uint32_t*)((char*)finalBase + (int16_t)finalBase->unk34 + 0x30ULL * count);
        uint32_t dwords = (n + 0x20) >> 5;
        if (dwords) {
            __stosd((unsigned long*)maskPtr, 0xFFFFFFFF, dwords);
        }
        return count;
    } catch (...) {
        throw;
    }
}
