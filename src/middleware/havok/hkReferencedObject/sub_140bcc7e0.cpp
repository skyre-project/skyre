// name: BShkbAnimationGraph::InterpPose  // src: LE_MAP (?InterpPose@BShkbAnimationGraph@@AAEXG@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140bcc7e0: Havok/hkb pose blending and bone buffer update
#include "types/bhkSerializable.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_state_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_state_obj {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_LockGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_LockGuard_p {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_140bcc7e0_trackHeader: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcc7e0_trackHeader {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (low)
    unsigned char scale[0x8];           // 20  src: GUESS (low)
};
}

namespace {
// Struct_140bcc7e0_ptr: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140bcc7e0_ptr {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (low)
    unsigned char scale[0x8];           // 20  src: GUESS (low)
};
}

namespace {
// Struct_140bcc7e0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcc7e0_a1_2 {
    unsigned char _pad_0[0x158];
    int unk158;  // 158
    unsigned char _pad_15C[0xED];
    unsigned char isFootIkEnabled;  // 249  src: GUESS (low)
    unsigned char _pad_24A[0x2];
};
static_assert(sizeof(Struct_140bcc7e0_a1_2) == 0x24C, "Struct_140bcc7e0_a1_2 layout");
}

namespace {
// Struct_140bcc7e0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcc7e0_v21 {
    unsigned char _pad_0[0x14];
    short transformOffset;  // 14  src: GUESS (low)
    unsigned char _pad_16[0x1E];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcc7e0_v21) == 0x36, "Struct_140bcc7e0_v21 layout");
}

namespace {
// Struct_140bcc7e0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcc7e0_v6 {
    unsigned char _pad_0[0x14];
    short transformOffset;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcc7e0_v6) == 0x16, "Struct_140bcc7e0_v6 layout");
}

namespace {
// Struct_140bcc7e0_p51: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcc7e0_p51 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x2A];
    unsigned short boneCount;               // 32  src: GUESS (medium)
    short poseOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bcc7e0_p51) == 0x38, "Struct_140bcc7e0_p51 layout");
}

namespace {
// Struct_140bcc7e0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcc7e0_v23 {
    unsigned char _pad_0[0x88];
    void* footIkInfo;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcc7e0_v23) == 0x90, "Struct_140bcc7e0_v23 layout");
}

namespace {
// Struct_140bcc7e0_v23_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcc7e0_v23_base {
    unsigned char _pad_0[0x40];
    char* characterData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcc7e0_v23_base) == 0x48, "Struct_140bcc7e0_v23_base layout");
}

namespace {
// Struct_140bcc7e0_v35: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcc7e0_v35 {
    unsigned char _pad_0[0x88];
    void* footIkInfo;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcc7e0_v35) == 0x90, "Struct_140bcc7e0_v35 layout");
}

namespace {
// Struct_140bcc7e0_v35_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcc7e0_v35_base {
    unsigned char _pad_0[0x40];
    char* mirroredPoseData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcc7e0_v35_base) == 0x48, "Struct_140bcc7e0_v35_base layout");
}

namespace {
// Struct_140bcc7e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcc7e0_a1 {
    unsigned char _pad_0[0x100];
    void* unk100;  // 100
    unsigned char _pad_108[0x8];
    void* unk110;  // 110
    unsigned char _pad_118[0x30];
    void* unk148;  // 148
    unsigned char _pad_150[0x8];
    int unk158;  // 158
    unsigned char _pad_15C[0x8C];
    float unk1E8;                       // 1E8
    float unk1EC;                       // 1EC
    unsigned char _pad_1F0[0x18];
    unsigned long long unk208;  // 208
    unsigned char _pad_210[0x8];
    void* unk218;                       // 218
    void* unk220;                       // 220
    void* unk228;                       // 228
    float unk230;                       // 230
    unsigned int unk234;                // 234
    void* unk238;                       // 238
    unsigned short unk240;              // 240
    unsigned char _pad_242[0x7];
    unsigned char unk249;  // 249
    unsigned char _pad_24A[0x6];
};
static_assert(sizeof(Struct_140bcc7e0_a1) == 0x250, "Struct_140bcc7e0_a1 layout");
}

namespace {
// Struct_140bcc7e0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcc7e0_v15 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x2A];
    unsigned short boneCount;  // 32  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    float poseWeight;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bcc7e0_v15) == 0x40, "Struct_140bcc7e0_v15 layout");
}

namespace {
// Struct_140bcc7e0_v47: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcc7e0_v47 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    short transformOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x1C];
    unsigned short boneCount;               // 32  src: GUESS (medium)
    short poseOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
    float poseWeight;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bcc7e0_v47) == 0x40, "Struct_140bcc7e0_v47 layout");
}

extern "C" void hkMemoryAllocator_SizedHeaderFree(void* self, void* text);  // 140aa3a70
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" char* hkbContext_getWorld(char* self);  // 140acae70
extern "C" void hkbFootIkDriver_doFootIk(char* self, char* modifier, void* output);  // 140ad2300
extern "C" __int64 hkbFootIkDriver_reset(char* self);  // 140ad41c0
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" void CopyRecordDataPlanes_Thunk();  // 140aeca70
extern "C" bool BShkbAnimationGraph_IsRagdollInWorld(char* self);  // 140bcae00
extern "C" void BShkbAnimationGraph_SetWorldFromModel(char* self, void* source);  // 140bcb640
extern "C" unsigned short BShkbAnimationGraph_BlendPoses(char* self, float blendWeight, void* outPoseRef, unsigned short maxBones);  // 140bccd60
extern "C" char* hkbGeneratorOutput_hkbGeneratorOutput_ForCharacter(char* self, char* character, unsigned long long behaviorGraph, char* outputBuf);  // 140bd72c0
extern "C" void OwnedHeapBuffer_dtor(char* self);  // 140bd9090
extern "C" __int64 hkbGeneratorOutput_CopyPoseFromCharacter(__int64* outputSlot, char* character);  // 140bd9fa0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0

extern "C" unsigned char DAT_1420c5b00;
extern "C" unsigned int DAT_14325a844;

namespace {

struct alignas(16) Transform48 {
    __m128 r0;
    __m128 r1;
    __m128 r2;
};

struct Obj53 {
    char* p0;
    char* p1;
    __forceinline Obj53(char* a2, unsigned long long a3) {
        hkbGeneratorOutput_hkbGeneratorOutput_ForCharacter((char*)this, a2, a3, 0);
    }
    __forceinline ~Obj53() {
        OwnedHeapBuffer_dtor((char*)this);
    }
};

struct Obj51 {
    char* ptr;
    unsigned char flag;
    char pad[7];
    __forceinline Obj51(char* p, unsigned char f) : ptr(p), flag(f) {}
    __forceinline ~Obj51() {
        if (flag) {
            char* p = ptr;
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(tls[11], p);
        }
    }
};

struct LockGuard {
    char* p;
    int state;
    __forceinline LockGuard(char* obj) : p(obj), state(0) {
        if (obj) {
            char* lock = ((Struct_state_obj*)obj)->unk430;
            if (lock) {
                bhkWorld_LockForRead(lock);
            }
        }
    }
    __forceinline ~LockGuard() {
        if (p) {
            char* lock = ((Struct_LockGuard_p*)p)->unk430;
            if (lock) {
                bhkWorld_UnlockForRead(lock);
            }
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bcc7e0(BShkbAnimationGraph* self, unsigned short interpolates /* src: GUESS (medium) */) {
    bool isRagdollInWorld = BShkbAnimationGraph_IsRagdollInWorld((char*)self);
    Struct_140bcc7e0_v6* trackHeader = (Struct_140bcc7e0_v6*)*(char**)self->generatorOutputs[0];
    intptr_t unk14 = trackHeader->transformOffset;
    Transform48 transform;
    transform.r0 = _mm_loadu_ps((const float*)((char*)trackHeader + unk14));
    transform.r1 = _mm_loadu_ps((const float*)&((Struct_140bcc7e0_trackHeader*)((char*)trackHeader + unk14))->rotation[0]);
    transform.r2 = _mm_loadu_ps((const float*)&((Struct_140bcc7e0_trackHeader*)((char*)trackHeader + unk14))->scale[0]);

    if (interpolates) {
        float secondOffset = self->interpolationTimeOffsets[1];
        float firstOffset = self->interpolationTimeOffsets[0];
        bhkSerializable* physicsWorld = (bhkSerializable*)self->physicsWorld;
        unsigned short unk32 = 0;
        char* worldPtr;
        if (physicsWorld) {
            worldPtr = (char*)physicsWorld->GetWorld2();
        } else {
            worldPtr = 0;
        }
        char context[0x70];
        hkbContext_ctor(context, (char*)&self->characterInstance, worldPtr, 0, 0);

        Struct_140bcc7e0_v47* reloadedHeader = (Struct_140bcc7e0_v47*)*(char**)self->generatorOutputs[0];
        if (reloadedHeader->trackCount > 2 && !(reloadedHeader->poseWeight <= 0.0f)) {
            __int64* secondOutput = (long long*)self->generatorOutputs[1];
            Struct_140bcc7e0_v15* secondHeader = (Struct_140bcc7e0_v15*)*secondOutput;
            int v15_count = secondHeader->trackCount;
            if (v15_count > 2 && !(secondHeader->poseWeight <= 0.0f)) {
                intptr_t laterOffsetField = (secondOffset > firstOffset) ? 0x1EC : 0x1E8;
                if (*(float*)((char*)self + laterOffsetField) >= 0.0f) {
                    intptr_t earlierOffsetField = (secondOffset > firstOffset) ? 0x1E8 : 0x1EC;
                    if (*(float*)((char*)self + earlierOffsetField) < 0.0f) {
                        if ((((Struct_140bcc7e0_a1_2*)self)->unk158) > 0) {
                            if (v15_count <= 2 || secondHeader->boneCount == 0) {
                                hkbGeneratorOutput_CopyPoseFromCharacter(secondOutput, (char*)&self->characterInstance);
                            }
                            __int64* firstOutput = (long long*)self->generatorOutputs[0];
                            Struct_140bcc7e0_v47* v18_deref = (Struct_140bcc7e0_v47*)*firstOutput;
                            if (v18_deref->trackCount <= 2 || v18_deref->boneCount == 0) {
                                hkbGeneratorOutput_CopyPoseFromCharacter(firstOutput, (char*)&self->characterInstance);
                            }
                        }
                        float f16 = *(float*)((char*)self + laterOffsetField);
                        float previousAmount = f16 / (f16 - *(float*)((char*)self + earlierOffsetField));
                        *(unsigned int*)&self->interpolationAmounts[1] = *(unsigned int*)&self->interpolationAmounts[0];
                        self->interpolationAmounts[0] = 1.0f - previousAmount;
                        if (isRagdollInWorld) {
                            return;
                        }
                        {
                            Obj53 poseOutput((char*)&self->characterInstance, (unsigned long long)self->behaviorGraph);
                            {
                                Obj51 output(poseOutput.p0, (unsigned char)isRagdollInWorld);
                                *(unsigned short*)&self->poseBoneCount = BShkbAnimationGraph_BlendPoses((char*)self, self->interpolationAmounts[0], &output, interpolates);
                                Struct_140bcc7e0_v21* ptr = (Struct_140bcc7e0_v21*)output.ptr;
                                intptr_t transformOffset = ptr->transformOffset;
                                transform.r0 = _mm_loadu_ps((const float*)((char*)ptr + transformOffset));
                                transform.r1 = _mm_loadu_ps((const float*)&((Struct_140bcc7e0_ptr*)((char*)ptr + transformOffset))->rotation[0]);
                                transform.r2 = _mm_loadu_ps((const float*)&((Struct_140bcc7e0_ptr*)((char*)ptr + transformOffset))->scale[0]);

                                Struct_140bcc7e0_v23_base* v23_base = (Struct_140bcc7e0_v23_base*)self->characterInstance.unk50;
                                Struct_140bcc7e0_v23* unk40 = (Struct_140bcc7e0_v23*)v23_base->characterData;
                                if (unk40 && unk40->footIkInfo && (void*)self->characterInstance.unk40) {
                                    const float* unk88 = (const float*)self->characterInstance.unk88;
                                    _mm_storeu_ps((float*)((char*)ptr + transformOffset), _mm_loadu_ps(unk88));
                                    _mm_storeu_ps((float*)&((Struct_140bcc7e0_ptr*)((char*)ptr + transformOffset))->rotation[0], _mm_loadu_ps(unk88 + 4));
                                    _mm_storeu_ps((float*)&((Struct_140bcc7e0_ptr*)((char*)ptr + transformOffset))->scale[0], _mm_loadu_ps(unk88 + 8));

                                    char* ikWorld = hkbContext_getWorld(context);
                                    {
                                        LockGuard lg(ikWorld);
                                        if (*(unsigned short*)&self->poseBoneCount > 0 && (((Struct_140bcc7e0_a1_2*)self)->isFootIkEnabled) != 0 && bFootIK_Animation != 0 && (void*)self->rootNode != 0) {
                                            hkbFootIkDriver_doFootIk((char*)(void*)self->characterInstance.unk40, context, &output);
                                        } else {
                                            hkbFootIkDriver_reset((char*)(void*)self->characterInstance.unk40);
                                        }
                                    }
                                    ptr = (Struct_140bcc7e0_v21*)output.ptr;
                                }
                                char* poseData = (char*)ptr + ptr->poseOffset;
                                unsigned int poseBytes = 0x30 * *(unsigned short*)&self->poseBoneCount;
                                char* localPose = (char*)hkbCharacter_accessPoseLocal((char*)&self->characterInstance);
                                hkString_memCpy(localPose, poseData, (char*)(uintptr_t)poseBytes);
                            }
                        }
                        BShkbAnimationGraph_SetWorldFromModel((char*)self, &transform);
                        return;
                    }
                }
            }
        }

        *(unsigned long long*)&self->interpolationAmounts = 0x3F800000ULL;
        bool isSet = false;
        Struct_140bcc7e0_v35_base* v35_base = (Struct_140bcc7e0_v35_base*)self->characterInstance.unk50;
        Struct_140bcc7e0_v35* mirroredPoseData = (Struct_140bcc7e0_v35*)v35_base->mirroredPoseData;
        if (mirroredPoseData && mirroredPoseData->footIkInfo && (void*)self->characterInstance.unk40) {
            char* lockWorld = hkbContext_getWorld(context);
            {
                LockGuard lg(lockWorld);
                if ((((Struct_140bcc7e0_a1_2*)self)->isFootIkEnabled) != 0 && bFootIK_Animation != 0 && (void*)self->rootNode != 0) {
                    Obj53 poseOutput((char*)&self->characterInstance, (unsigned long long)self->behaviorGraph);
                    {
                        Obj51 output(poseOutput.p0, 0);
                        reinterpret_cast<void (*)(void*, void*)>(&CopyRecordDataPlanes_Thunk)(self->generatorOutputs[0], &output);
                        hkbFootIkDriver_doFootIk((char*)(void*)self->characterInstance.unk40, context, &output);
                        Struct_140bcc7e0_p51* outPose = (Struct_140bcc7e0_p51*)output.ptr;
                        unsigned short poseCount = (outPose->trackCount > 2) ? outPose->boneCount : 0;
                        char* srcPoseData = (char*)outPose + outPose->poseOffset;
                        unsigned int srcBytes = 0x30 * poseCount;
                        char* dstLocalPose = (char*)hkbCharacter_accessPoseLocal((char*)&self->characterInstance);
                        hkString_memCpy(dstLocalPose, srcPoseData, (char*)(uintptr_t)srcBytes);
                        isSet = true;
                    }
                } else {
                    hkbFootIkDriver_reset((char*)(void*)self->characterInstance.unk40);
                }
            }
        }
        if (isRagdollInWorld) {
            return;
        }
        if (!isSet) {
            Struct_140bcc7e0_v47* checkedHeader = (Struct_140bcc7e0_v47*)*(char**)self->generatorOutputs[0];
            if (checkedHeader->trackCount > 2) {
                unk32 = checkedHeader->boneCount;
            }
            char* srcPose = (char*)checkedHeader + checkedHeader->poseOffset;
            unsigned int v48_len = 0x30 * unk32;
            char* dstPose = (char*)hkbCharacter_accessPoseLocal((char*)&self->characterInstance);
            hkString_memCpy(dstPose, srcPose, (char*)(uintptr_t)v48_len);
        }
        BShkbAnimationGraph_SetWorldFromModel((char*)self, &transform);
    } else {
        char* unk40 = (char*)(void*)self->characterInstance.unk40;
        if (unk40) {
            hkbFootIkDriver_reset(unk40);
        }
        if (!isRagdollInWorld) {
            BShkbAnimationGraph_SetWorldFromModel((char*)self, &transform);
        }
    }
}
