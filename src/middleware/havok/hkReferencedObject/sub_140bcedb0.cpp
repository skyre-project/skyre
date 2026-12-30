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
    int weight;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140bcedb0_outputPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcedb0_outputPtr {
    unsigned char _pad_0[0x12];
    unsigned short dataCount;  // 12  src: GUESS (low)
};
}

namespace {
// Struct_140bcedb0_unk228: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcedb0_unk228 {
    unsigned char _pad_0[0x32];
    unsigned short boneCount;  // 32  src: GUESS (medium)
};
}

namespace {
// Struct_140bcedb0_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcedb0_v17 {
    unsigned char _pad_0[0xF0];
    int fieldOfView;  // F0  src: GUESS (low)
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
    Struct_140bcedb0_v34* characterData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcedb0_p110) == 0x48, "Struct_140bcedb0_p110 layout");
}

// hkbBehaviorGraph in sub_140bcedb0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140bcedb0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcedb0_v24 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcedb0_v24) == 0x8, "Struct_140bcedb0_v24 layout");
}

namespace {
// Struct_140bcedb0_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcedb0_v34 {
    unsigned char _pad_0[0x88];
    void* footIkInfo;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcedb0_v34) == 0x90, "Struct_140bcedb0_v34 layout");
}

namespace {
// Struct_140bcedb0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcedb0_v6 {
    unsigned char _pad_0[0x20];
    void* skeleton;  // 20  src: GUESS (medium)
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
    unsigned char characterInstance[0x30];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* ragdollDriver;                        // F0  src: GUESS (medium)
    unsigned char _pad_F8[0x8];
    void* footIk;  // 100  src: GUESS (low)
    unsigned char _pad_108[0x8];
    Struct_140bcedb0_a1_unk110* charSetup;  // 110  src: GUESS (low)
    unsigned char _pad_118[0x58];
    int maxBoneCount;  // 170  src: GUESS (low)
    unsigned char _pad_174[0x74];
    float firstTimeOffset;                       // 1E8  src: GUESS (medium)
    float secondTimeOffset;                       // 1EC  src: GUESS (medium)
    unsigned char _pad_1F0[0x18];
    hkbBehaviorGraph* behaviorGraph;  // 208  src: GUESS (medium)
    unsigned char _pad_210[0x8];
    Struct_140bcedb0_v17* camera;       // 218  src: GUESS (low)
    void* previousOutput;                       // 220  src: GUESS (medium)
    void* outputPtr;                       // 228  src: GUESS (low)
    unsigned char _pad_230[0x8];
    void* physicsWorld;                       // 238  src: GUESS (medium)
    unsigned short boneCount;              // 240  src: GUESS (low)
    unsigned char _pad_242[0x1];
    char unk243;  // 243
    unsigned char _pad_244[0x1];
    char shouldGenerate;                        // 245  src: GUESS (low)
    char needsUpdate;                        // 246  src: GUESS (low)
    unsigned char _pad_247[0x1];
    char unk248;                        // 248
    char isFootIkEnabled;                        // 249  src: GUESS (low)
    unsigned char _pad_24A[0x6];
};
static_assert(sizeof(Struct_140bcedb0_a1) == 0x250, "Struct_140bcedb0_a1 layout");
}

namespace {
// Struct_140bcedb0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcedb0_a2 {
    float timeStep;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* callback;                        // 08  src: GUESS (medium)
    void* callbackArg;                        // 10  src: GUESS (medium)
    void* viewPosition;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned short maxBones;               // 28  src: GUESS (medium)
    char unk2A;                         // 2A
    char canInterpolate;                         // 2B  src: GUESS (low)
    bool useDetailLevels;                         // 2C  src: GUESS (medium)
    unsigned char _pad_2D[0x1];
    char useFootIk;  // 2E  src: GUESS (low)
    unsigned char _pad_2F[0x1];
};
static_assert(sizeof(Struct_140bcedb0_a2) == 0x30, "Struct_140bcedb0_a2 layout");
}

namespace {
// Struct_140bcedb0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcedb0_p {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    float poseWeight;  // 38  src: GUESS (low)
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

    self->isFootIkEnabled = object->useFootIk;

    Struct_140bcedb0_v6* unk110 = (Struct_140bcedb0_v6*)self->charSetup;
    if (!unk110 || !unk110->skeleton)
        return;

    hkbBehaviorGraph* unk208 = self->behaviorGraph;
    if (!unk208 || !unk208->isActive)
        return;

    float unk00 = object->timeStep;
    self->boneCount = 0;
    *(unsigned short*)&self->shouldGenerate = 0x101;

    float unk1E8 = self->firstTimeOffset - unk00;
    self->firstTimeOffset = unk1E8;
    float unk1EC = self->secondTimeOffset - unk00;
    self->secondTimeOffset = unk1EC;

    unsigned short bp = (unk1EC <= unk1E8);
    levelFlag = true;

    unsigned neg_max_bits = 0xFF7FFFFF;
    float neg_max = *(float*)&neg_max_bits;

    if (!object->unk2A &&
        *(float*)((char*)self + ((unk1EC > unk1E8) ? 0x1EC : 0x1E8)) >= 0.0f &&
        ((float*)(&self->firstTimeOffset))[(size_t)bp] > neg_max) {
        self->shouldGenerate = 0;
        self->boneCount = BShkbAnimationGraph_CalculateBoneCount(
            (char*)self,
            (float*)object->viewPosition,
            object->useDetailLevels,
            &levelFlag,
            object->maxBones);
        self->needsUpdate = 0;
    } else {
        char** unk228 = (char**)self->outputPtr;
        char** unk220 = (char**)self->previousOutput;
        self->outputPtr = unk220;
        self->previousOutput = unk228;

        float* unk18 = (float*)object->viewPosition;
        if (!unk18 || object->unk2A || !object->canInterpolate || self->unk248)
            goto LABEL_32;

        bool unk2C = object->useDetailLevels;
        if (unk2C) {
            Struct_140bcedb0_p* p = (Struct_140bcedb0_p*)*unk220;
            if (p->trackCount <= 2 || 0.0f >= p->poseWeight)
                goto LABEL_32;
        }

        unsigned pos_max_bits = 0x7F7FFFFF;
        float distanceSquared = *(float*)&pos_max_bits;
        Struct_140bcedb0_v17* unk218 = self->camera;
        if (unk218) {
            if (unk2C) {
                float dx = ((float*)unk218)[0x28] - unk18[0];
                float dy = ((float*)unk218)[0x29] - unk18[1];
                float dz = ((float*)unk218)[0x2A] - unk18[2];
                distanceSquared = dx * dx + dy * dy + dz * dz;
            }
            if (unk218->fieldOfView != 0) {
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

        float timeToClipEnd = sub_140be03d0((char*)self->behaviorGraph);
        if (timeToClipEnd <= updateInterval) {
            updateInterval = timeToClipEnd - (unk00 * 0.5f);
        }

        float newTimer = updateInterval + *(float*)((char*)self + ((unk1EC > unk1E8) ? 0x1EC : 0x1E8));
        if (newTimer > (fAnimInterpSlop_Animation + 1.0f) * unk00) {
            ((float*)(&self->firstTimeOffset))[(size_t)bp] = newTimer;
            unk00 = updateInterval;
        } else {
        LABEL_32:
            float m = min_ss(-*(float*)((char*)self + ((unk1EC > unk1E8) ? 0x1EC : 0x1E8)), unk00);
            unk00 = m;
            if (m < 0.0f) {
                unk00 = 0.0f;
            } else {
                *(int*)&self->firstTimeOffset = 0;
                *(unsigned int*)&self->secondTimeOffset = 0xFF7FFFFF;
                void** outputPtr = (void**)(char**)self->outputPtr;
                int index = 0;
                Struct_140bcedb0_v24* trackHeader = (Struct_140bcedb0_v24*)*outputPtr;
                if (trackHeader->trackCount > 0) {
                    size_t offset = 0;
                    do {
                        ((Struct_140bcedb0_trackHeader*)((char*)trackHeader + offset))->weight = 0;
                        (((char*)*outputPtr))[offset + 0x1C] &= ~1;
                        if (((((char*)*outputPtr))[offset + 0x1C] & 6) != 0) {
                            ((Struct_140bcedb0_outputPtr*)((char*)(*outputPtr) + offset))->dataCount = 0;
                        }
                        trackHeader = (Struct_140bcedb0_v24*)*outputPtr;
                        ++index;
                        offset += 0x10;
                    } while (index < trackHeader->trackCount);
                }
                ((Struct_140bcedb0_unk228*)(*(char**)self->outputPtr))->boneCount = 0;
            }
        }
    }

    if (BShkbAnimationGraph_IsRagdollInWorld((char*)self) && !self->unk243) {
        bhkSerializable* unk238 = (bhkSerializable*)self->physicsWorld;
        char* worldPtr = (char*)unk238->GetWorld2();
        hkbContext_ctor((char*)context, (char*)&self->characterInstance, worldPtr, nullptr, 0);
        ((void (*)(char*, void*))hkbRagdollDriver_preGenerate)((char*)self->ragdollDriver, context);
        GraphPhysicsStepListener_AddGraphToUpdate(g_GraphPhysicsStepListener, (char*)self);
        bhkWorld_AddPhysicsStepListener((char*)self->physicsWorld, g_GraphPhysicsStepListener);
    }

    if (self->needsUpdate && self->shouldGenerate) {
        unsigned short boneCount;
        if (object->unk2A) {
            int limit = self->charSetup->unk20->unk30;
            int cur = self->maxBoneCount;
            boneCount = (unsigned short)((cur < limit) ? cur : limit);
        } else {
            boneCount = BShkbAnimationGraph_CalculateBoneCount(
                (char*)self,
                (float*)object->viewPosition,
                object->useDetailLevels,
                &levelFlag,
                object->maxBones);
        }
        self->boneCount = boneCount;

        void* unk10 = object->callbackArg;
        void (*unk08)(void*) = (void (*)(void*))object->callback;

        {
            TagScope scope(0x3A);
            bhkSerializable* unk238 = (bhkSerializable*)self->physicsWorld;
            char* worldObject = unk238 ? (char*)unk238->GetWorld2() : nullptr;
            hkbContext_ctor((char*)context, (char*)&self->characterInstance, worldObject, nullptr, 0);
            hkbNode* c208 = (hkbNode*)self->behaviorGraph;
            c208->Update(context, unk00);
            if (!self->unk243 && unk08) {
                unk08(unk10);
            }
            BShkbAnimationGraph_UseContextEventQueue((char*)self, context, cameraPosition);
        }
    }

    if (bFootIK_Animation) {
        Struct_140bcedb0_p110* charSetup = (Struct_140bcedb0_p110*)self->charSetup;
        Struct_140bcedb0_v34* unk40 = charSetup->characterData;
        if (unk40 && unk40->footIkInfo) {
            char* footIk = (char*)self->footIk;
            if (footIk && self->camera) {
                hkbFootIkDriver_setTimestep(footIk, object->timeStep);
                self->isFootIkEnabled = (object->useFootIk != 0 && levelFlag);
            }
        }
    }
}
