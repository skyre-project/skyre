// name: BShkbAnimationGraph::UpdateAndGenerate  // src: GUESS (confidence: low) (updates the behaviour graph, swaps the pose buffers and runs the pose callbacks)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bcedb0: updates animation/pose state, swaps buffers, and dispatches pose callbacks
#include "types/bhkSerializable.h"
#include "types/hkbNode.h"
#include "types/hkbBehaviorGraph.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bcedb0_trackHeader: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcedb0_trackHeader {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
}

namespace {
// Struct_140bcedb0_outputPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcedb0_outputPtr {
    unsigned char _pad_0[0x12];
    unsigned short unk12;  // 12
};
}

namespace {
// Struct_140bcedb0_unk228: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcedb0_unk228 {
    unsigned char _pad_0[0x32];
    unsigned short unk32;  // 32
};
}

namespace {
// Struct_140bcedb0_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcedb0_v17 {
    unsigned char _pad_0[0xF0];
    int unkF0;  // F0
};
static_assert(sizeof(Struct_140bcedb0_v17) == 0xF4, "Struct_140bcedb0_v17 layout");
}

namespace {
// Struct_140bcedb0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcedb0_unk20 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140bcedb0_unk20) == 0x34, "Struct_140bcedb0_unk20 layout");
}

namespace {
struct Struct_140bcedb0_v34;
}
namespace {
// Struct_140bcedb0_p110: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcedb0_p110 {
    unsigned char _pad_0[0x40];
    Struct_140bcedb0_v34* unk40;  // 40
};
static_assert(sizeof(Struct_140bcedb0_p110) == 0x48, "Struct_140bcedb0_p110 layout");
}

// hkbBehaviorGraph in sub_140bcedb0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140bcedb0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcedb0_v24 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140bcedb0_v24) == 0x8, "Struct_140bcedb0_v24 layout");
}

namespace {
// Struct_140bcedb0_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcedb0_v34 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_140bcedb0_v34) == 0x90, "Struct_140bcedb0_v34 layout");
}

namespace {
// Struct_140bcedb0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcedb0_v6 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140bcedb0_v6) == 0x28, "Struct_140bcedb0_v6 layout");
}

namespace {
// Struct_140bcedb0_a1_unk110: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bcedb0_a1::unk110; class not known)
struct Struct_140bcedb0_a1_unk110 {
    unsigned char _pad_0[0x20];
    Struct_140bcedb0_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_140bcedb0_a1_unk110) == 0x28, "Struct_140bcedb0_a1_unk110 layout");
}

namespace {
// Struct_140bcedb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcedb0_a1 {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x30];          // C0  src: SHAPE (embedded object: address only)
    void* unkF0;                        // F0
    unsigned char _pad_F8[0x8];
    void* footIk;  // 100  src: GUESS (low)
    unsigned char _pad_108[0x8];
    Struct_140bcedb0_a1_unk110* charSetup;  // 110  src: GUESS (low)
    unsigned char _pad_118[0x58];
    int unk170;  // 170
    unsigned char _pad_174[0x74];
    float unk1E8;                       // 1E8
    float unk1EC;                       // 1EC
    unsigned char _pad_1F0[0x18];
    hkbBehaviorGraph* unk208;  // 208
    unsigned char _pad_210[0x8];
    Struct_140bcedb0_v17* unk218;       // 218
    void* unk220;                       // 220
    void* outputPtr;                       // 228  src: GUESS (low)
    unsigned char _pad_230[0x8];
    void* unk238;                       // 238
    unsigned short boneCount;              // 240  src: GUESS (low)
    unsigned char _pad_242[0x1];
    char unk243;  // 243
    unsigned char _pad_244[0x1];
    char unk245;                        // 245
    char unk246;                        // 246
    unsigned char _pad_247[0x1];
    char unk248;                        // 248
    char unk249;                        // 249
    unsigned char _pad_24A[0x6];
};
static_assert(sizeof(Struct_140bcedb0_a1) == 0x250, "Struct_140bcedb0_a1 layout");
}

namespace {
// Struct_140bcedb0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcedb0_a2 {
    float unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned short unk28;               // 28
    char unk2A;                         // 2A
    char unk2B;                         // 2B
    bool unk2C;                         // 2C
    unsigned char _pad_2D[0x1];
    char unk2E;  // 2E
    unsigned char _pad_2F[0x1];
};
static_assert(sizeof(Struct_140bcedb0_a2) == 0x30, "Struct_140bcedb0_a2 layout");
}

namespace {
// Struct_140bcedb0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcedb0_p {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x30];
    float unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bcedb0_p) == 0x40, "Struct_140bcedb0_p layout");
}

extern "C" void hkbRagdollDriver_preGenerate(char* self);  // 140ac6f60
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void hkbFootIkDriver_setTimestep(char* a, float b);  // 140ad4280
extern "C" bool BShkbAnimationGraph_IsRagdollInWorld(char* self);  // 140bcae00
extern "C" unsigned short BShkbAnimationGraph_CalculateBoneCount(char* self, float* viewPosition, bool useDetailLevels, bool* levelFlag, unsigned short maxBones);  // 140bcc2c0
extern "C" void BShkbAnimationGraph_UseContextEventQueue(char* self, long long* context, void* eventQueue);  // 140bccea0
extern "C" void GraphPhysicsStepListener_AddGraphToUpdate(void* a1, char* graph);  // 140bd9ad0
extern "C" float sub_140be03d0(char* self);
extern "C" void bhkWorld_AddPhysicsStepListener(char* self, char* p);  // 14104fa60

extern "C" float DAT_1420c5a88;
extern "C" float DAT_1420c5aa0;
extern "C" float DAT_1420c5ab8;
extern "C" float DAT_1420c5ad0;
extern "C" float DAT_1420c5ae8;
extern "C" char DAT_1420c5b00;
extern "C" char DAT_1420c5b40[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

__forceinline float min_ss(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

__forceinline float sqrt_ss(float a) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(a)));
}

}  // namespace

struct Opaque_140bcedb0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140bcedb0(Struct_140bcedb0_a1* self /* src: GUESS (medium) */, Struct_140bcedb0_a2* object /* src: GUESS (low) */, Opaque_140bcedb0_a3* cameraPosition /* src: GUESS (medium) */) {
    bool levelFlag;
    long long context[20];

    self->unk249 = object->unk2E;

    Struct_140bcedb0_v6* unk110 = (Struct_140bcedb0_v6*)self->charSetup;
    if (!unk110 || !unk110->unk20)
        return;

    hkbBehaviorGraph* unk208 = self->unk208;
    if (!unk208 || !unk208->isActive)
        return;

    float unk00 = object->unk00;
    self->boneCount = 0;
    *(unsigned short*)&self->unk245 = 0x101;

    float unk1E8 = self->unk1E8 - unk00;
    self->unk1E8 = unk1E8;
    float unk1EC = self->unk1EC - unk00;
    self->unk1EC = unk1EC;

    unsigned short bp = (unk1EC <= unk1E8);
    levelFlag = true;

    unsigned neg_max_bits = 0xFF7FFFFF;
    float neg_max = *(float*)&neg_max_bits;

    if (!object->unk2A &&
        *(float*)((char*)self + ((unk1EC > unk1E8) ? 0x1EC : 0x1E8)) >= 0.0f &&
        ((float*)(&self->unk1E8))[(size_t)bp] > neg_max) {
        self->unk245 = 0;
        self->boneCount = BShkbAnimationGraph_CalculateBoneCount(
            (char*)self,
            (float*)object->unk18,
            object->unk2C,
            &levelFlag,
            object->unk28);
        self->unk246 = 0;
    } else {
        char** unk228 = (char**)self->outputPtr;
        char** unk220 = (char**)self->unk220;
        self->outputPtr = unk220;
        self->unk220 = unk228;

        float* unk18 = (float*)object->unk18;
        if (!unk18 || object->unk2A || !object->unk2B || self->unk248)
            goto LABEL_32;

        bool unk2C = object->unk2C;
        if (unk2C) {
            Struct_140bcedb0_p* p = (Struct_140bcedb0_p*)*unk220;
            if (p->unk04 <= 2 || 0.0f >= p->unk38)
                goto LABEL_32;
        }

        unsigned pos_max_bits = 0x7F7FFFFF;
        float distanceSquared = *(float*)&pos_max_bits;
        Struct_140bcedb0_v17* unk218 = self->unk218;
        if (unk218) {
            if (unk2C) {
                float dx = ((float*)unk218)[0x28] - unk18[0];
                float dy = ((float*)unk218)[0x29] - unk18[1];
                float dz = ((float*)unk218)[0x2A] - unk18[2];
                distanceSquared = dx * dx + dy * dy + dz * dz;
            }
            if (unk218->unkF0 != 0) {
                float s = 80.0f / ((float*)unk218)[0x3C];
                distanceSquared = distanceSquared * (s * s);
            }
        }

        float ab8 = fAnimInterpNearDist_Animation;
        if (distanceSquared <= ab8 * ab8)
            goto LABEL_32;

        float updateInterval = fAnimInterpMaxTime_Animation;
        float ad0 = fAnimInterpFarDist_Animation;
        if (distanceSquared < ad0 * ad0) {
            float t = (sqrt_ss(distanceSquared) - ab8) / (ad0 - ab8);
            updateInterval = (updateInterval - fAnimInterpMinTime_Animation) * t + fAnimInterpMinTime_Animation;
        }

        float timeToClipEnd = sub_140be03d0((char*)self->unk208);
        if (timeToClipEnd <= updateInterval) {
            updateInterval = timeToClipEnd - (unk00 * 0.5f);
        }

        float newTimer = updateInterval + *(float*)((char*)self + ((unk1EC > unk1E8) ? 0x1EC : 0x1E8));
        if (newTimer > (fAnimInterpSlop_Animation + 1.0f) * unk00) {
            ((float*)(&self->unk1E8))[(size_t)bp] = newTimer;
            unk00 = updateInterval;
        } else {
        LABEL_32:
            float m = min_ss(-*(float*)((char*)self + ((unk1EC > unk1E8) ? 0x1EC : 0x1E8)), unk00);
            unk00 = m;
            if (m < 0.0f) {
                unk00 = 0.0f;
            } else {
                *(int*)&self->unk1E8 = 0;
                *(unsigned int*)&self->unk1EC = 0xFF7FFFFF;
                void** outputPtr = (void**)(char**)self->outputPtr;
                int index = 0;
                Struct_140bcedb0_v24* trackHeader = (Struct_140bcedb0_v24*)*outputPtr;
                if (trackHeader->unk04 > 0) {
                    size_t offset = 0;
                    do {
                        ((Struct_140bcedb0_trackHeader*)((char*)trackHeader + offset))->unk18 = 0;
                        (((char*)*outputPtr))[offset + 0x1C] &= ~1;
                        if (((((char*)*outputPtr))[offset + 0x1C] & 6) != 0) {
                            ((Struct_140bcedb0_outputPtr*)((char*)(*outputPtr) + offset))->unk12 = 0;
                        }
                        trackHeader = (Struct_140bcedb0_v24*)*outputPtr;
                        ++index;
                        offset += 0x10;
                    } while (index < trackHeader->unk04);
                }
                ((Struct_140bcedb0_unk228*)(*(char**)self->outputPtr))->unk32 = 0;
            }
        }
    }

    if (BShkbAnimationGraph_IsRagdollInWorld((char*)self) && !self->unk243) {
        bhkSerializable* unk238 = (bhkSerializable*)self->unk238;
        char* worldPtr = (char*)unk238->GetWorld2();
        hkbContext_ctor((char*)context, (char*)&self->unkC0, worldPtr, nullptr, 0);
        ((void (*)(char*, void*))hkbRagdollDriver_preGenerate)((char*)self->unkF0, context);
        GraphPhysicsStepListener_AddGraphToUpdate(g_GraphPhysicsStepListener, (char*)self);
        bhkWorld_AddPhysicsStepListener((char*)self->unk238, g_GraphPhysicsStepListener);
    }

    if (self->unk246 && self->unk245) {
        unsigned short boneCount;
        if (object->unk2A) {
            int limit = self->charSetup->unk20->unk30;
            int cur = self->unk170;
            boneCount = (unsigned short)((cur < limit) ? cur : limit);
        } else {
            boneCount = BShkbAnimationGraph_CalculateBoneCount(
                (char*)self,
                (float*)object->unk18,
                object->unk2C,
                &levelFlag,
                object->unk28);
        }
        self->boneCount = boneCount;

        void* unk10 = object->unk10;
        void (*unk08)(void*) = (void (*)(void*))object->unk08;

        {
            TagScope scope(0x3A);
            bhkSerializable* unk238 = (bhkSerializable*)self->unk238;
            char* worldObject = unk238 ? (char*)unk238->GetWorld2() : nullptr;
            hkbContext_ctor((char*)context, (char*)&self->unkC0, worldObject, nullptr, 0);
            hkbNode* c208 = (hkbNode*)self->unk208;
            c208->Update(context, unk00);
            if (!self->unk243 && unk08) {
                unk08(unk10);
            }
            BShkbAnimationGraph_UseContextEventQueue((char*)self, context, cameraPosition);
        }
    }

    if (bFootIK_Animation) {
        Struct_140bcedb0_p110* charSetup = (Struct_140bcedb0_p110*)self->charSetup;
        Struct_140bcedb0_v34* unk40 = charSetup->unk40;
        if (unk40 && unk40->unk88) {
            char* footIk = (char*)self->footIk;
            if (footIk && self->unk218) {
                hkbFootIkDriver_setTimestep(footIk, object->unk00);
                self->unk249 = (object->unk2E != 0 && levelFlag);
            }
        }
    }
}
