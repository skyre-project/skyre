// name: BShkbAnimationGraph::ReadRagdollPostStep  // src: GUESS (confidence: medium) (reads the ragdoll's pose after the physics step and joins it with the generated one)
// sub_140bcab40: samples/blends animation pose and updates root transform and bone buffer
#include "types/bhkSerializable.h"
#include "types/Struct_140bcab40.h"
#include "types/MemoryManager.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bcab40_p228: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcab40_p228 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    float weight;  // 38  src: GUESS (low)
};
}

namespace {
// Struct_140bcab40_v9_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcab40_v9_b {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140bcab40_cur23_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcab40_cur23_b {
    unsigned char _pad_0[0x20];
    unsigned char scale[0x8];  // 20  src: GUESS (low)
};
}

namespace {
// Struct_140bcab40_cur23_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcab40_cur23_c {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140bcab40_src148: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcab40_src148 {
    unsigned char _pad_0[0x20];
    float scale;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcab40_src148) == 0x24, "Struct_140bcab40_src148 layout");
}

namespace {
// Struct_140bcab40_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcab40_ptr {
    unsigned char _pad_0[0x32];
    unsigned short boneCount;  // 32  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcab40_ptr) == 0x34, "Struct_140bcab40_ptr layout");
}

namespace {
// Struct_140bcab40_cur23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcab40_cur23 {
    unsigned char _pad_0[0x14];
    short worldOffset;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x1E];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcab40_cur23) == 0x36, "Struct_140bcab40_cur23 layout");
}

namespace {
// Struct_140bcab40_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcab40_v9 {
    unsigned char _pad_0[0x14];
    short off;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140bcab40_v9) == 0x16, "Struct_140bcab40_v9 layout");
}

typedef unsigned long long u64;

extern "C" void hkMemoryAllocator_SizedHeaderFree(void* self, void* text);  // 140aa3a70
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void sub_140ac8b80(void* a1, void* inOut, void* animHolder);
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" void CopyRecordDataPlanes_Thunk(void* a1, void* a2);  // 140aeca70
extern "C" void BShkbAnimationGraph_SetWorldFromModel(BShkbAnimationGraph* self, void* source);  // 140bcb640
extern "C" void BShkbAnimationGraph_InterpPose(char* self, unsigned short interpolates);  // 140bcc7e0
extern "C" unsigned short BShkbAnimationGraph_BlendPoses(BShkbAnimationGraph* self, float blendWeight, void* outPoseRef, unsigned int maxBones);  // 140bccd60
extern "C" char* hkbGeneratorOutput_hkbGeneratorOutput_ForCharacter(char* self, char* character, unsigned long long behaviorGraph, char* outputBuf);  // 140bd72c0
extern "C" long long SetBoneNodeTransforms(char* pose, char* nodes, int numBones);  // 140bdfa20
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct PoseGuard {
    Struct_140bcab40_v9* ptr;
    bool flag;

    __forceinline PoseGuard(char* a2, unsigned long long a3, char* a4) {
        hkbGeneratorOutput_hkbGeneratorOutput_ForCharacter((char*)this, a2, a3, a4);
    }

    __forceinline ~PoseGuard() {
        if (!flag) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void* heap = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, 0);
            ScrapHeap_Deallocate((char*)heap, (u64)ptr);
        }
    }
};

struct StackPoseGuard {
    char* ptr;
    bool flag;

    __forceinline StackPoseGuard(char* p) : ptr(p), flag(false) {}

    __forceinline ~StackPoseGuard() {
        if (flag) {
            char* p = ptr;
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(tls[11], p);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bcab40(BShkbAnimationGraph* self /* src: GUESS (medium) */, char* buf /* src: GUESS (low) */) {
    char** firstOutput = (char**)self->generatorOutputs[0];
    if (!firstOutput) {
        return;
    }
    Struct_140bcab40* graphHeader = (Struct_140bcab40*)*firstOutput;
    int count = graphHeader->trackCount;
    if (count <= 2) {
        return;
    }
    if (graphHeader->unk38 <= 0.0f) {
        return;
    }

    unsigned short boneCount = (count > 2) ? graphHeader->boneCount : 0;
    char* r15;

    if (self->physicsWorld != nullptr) {
        r15 = (char*)&self->characterInstance;
        PoseGuard poseScope(r15, (unsigned long long)self->behaviorGraph, buf);
        Struct_140bcab40_v9* poseBuf = poseScope.ptr;
        StackPoseGuard stackPose(((char*)poseBuf));

        char** secondOutput = (char**)self->generatorOutputs[1];
        if (secondOutput && ((Struct_140bcab40_p228*)(*secondOutput))->trackCount > 2 && !(((Struct_140bcab40_p228*)(*secondOutput))->weight <= 0.0f)) {
            boneCount = BShkbAnimationGraph_BlendPoses(self, self->interpolationAmounts[0], &stackPose, 0xFFFF);
        } else if (boneCount) {
            CopyRecordDataPlanes_Thunk(self->generatorOutputs[0], &stackPose);
        } else {
            __m128* src = (__m128*)self->characterInstance.unk88;
            intptr_t off = poseBuf->off;
            _mm_storeu_ps((float*)((char*)poseBuf + off), _mm_loadu_ps((const float*)&src[0]));
            _mm_storeu_ps((float*)&((Struct_140bcab40_v9_b*)((char*)poseBuf + off))->rotation[0], _mm_loadu_ps((const float*)&src[1]));
            _mm_storeu_ps((float*)&((Struct_140bcab40_v9_b*)((char*)poseBuf + off))->scale[0], _mm_loadu_ps((const float*)&src[2]));
            ((Struct_140bcab40_ptr*)stackPose.ptr)->boneCount = 0;
        }

        bhkSerializable* obj238 = (bhkSerializable*)self->physicsWorld;
        char* worldPtr = (char*)obj238->GetWorld2();

        char inOut[96];
        hkbContext_ctor(inOut, r15, worldPtr, 0, 0);

        Struct_140bcab40_src148* src148 = (Struct_140bcab40_src148*)self->characterInstance.unk88;
        Struct_140bcab40_cur23* cur23 = (Struct_140bcab40_cur23*)stackPose.ptr;
        intptr_t off2 = cur23->worldOffset;
        _mm_storeu_ps((float*)&((Struct_140bcab40_cur23_b*)((char*)cur23 + off2))->scale[0], _mm_loadu_ps(&src148->scale));

        sub_140ac8b80(self->characterInstance.unk30, inOut, &stackPose);

        cur23 = (Struct_140bcab40_cur23*)stackPose.ptr;
        char* poseDst = (char*)cur23 + cur23->poseOffset;
        unsigned int byteSize = (unsigned int)boneCount * 0x30;
        void* localPose = hkbCharacter_accessPoseLocal(r15);
        hkString_memCpy((char*)localPose, poseDst, (char*)(uintptr_t)byteSize);

        cur23 = (Struct_140bcab40_cur23*)stackPose.ptr;
        intptr_t off3 = cur23->worldOffset;
        __m128 worldMatrices[3];
        worldMatrices[0] = _mm_loadu_ps((const float*)((char*)cur23 + off3));
        worldMatrices[1] = _mm_loadu_ps((const float*)&((Struct_140bcab40_cur23_c*)((char*)cur23 + off3))->rotation[0]);
        worldMatrices[2] = _mm_loadu_ps((const float*)&((Struct_140bcab40_cur23_c*)((char*)cur23 + off3))->scale[0]);
        BShkbAnimationGraph_SetWorldFromModel(self, worldMatrices);
    } else {
        BShkbAnimationGraph_InterpPose((char*)self, boneCount);
        r15 = (char*)&self->characterInstance;
    }

    if (boneCount) {
        void* pose = hkbCharacter_accessPoseLocal(r15);
        SetBoneNodeTransforms((char*)pose, (char*)&self->boneNodes, boneCount);
    }
}
