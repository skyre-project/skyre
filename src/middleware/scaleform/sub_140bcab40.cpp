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
    int unk04;  // 04
    unsigned char _pad_8[0x30];
    float unk38;  // 38
};
}

namespace {
// Struct_140bcab40_v9_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcab40_v9_b {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
}

namespace {
// Struct_140bcab40_cur23_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcab40_cur23_b {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_140bcab40_cur23_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bcab40_cur23_c {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
}

namespace {
// Struct_140bcab40_src148: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcab40_src148 {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
};
static_assert(sizeof(Struct_140bcab40_src148) == 0x24, "Struct_140bcab40_src148 layout");
}

namespace {
// Struct_140bcab40_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcab40_ptr {
    unsigned char _pad_0[0x32];
    unsigned short unk32;  // 32
};
static_assert(sizeof(Struct_140bcab40_ptr) == 0x34, "Struct_140bcab40_ptr layout");
}

namespace {
// Struct_140bcab40_cur23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcab40_cur23 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
    unsigned char _pad_16[0x1E];
    short unk34;  // 34
};
static_assert(sizeof(Struct_140bcab40_cur23) == 0x36, "Struct_140bcab40_cur23 layout");
}

namespace {
// Struct_140bcab40_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcab40_v9 {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140bcab40_v9) == 0x16, "Struct_140bcab40_v9 layout");
}

typedef unsigned long long u64;

extern "C" void hkMemoryAllocator_SizedHeaderFree(void* a1, void* a2);  // 140aa3a70
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void sub_140ac8b80(void* a1, void* a2, void* a3);
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" void CopyRecordDataPlanes_Thunk(void* a1, void* a2);  // 140aeca70
extern "C" void BShkbAnimationGraph_SetWorldFromModel(BShkbAnimationGraph* a1, void* a2);  // 140bcb640
extern "C" void BShkbAnimationGraph_InterpPose(char* a1, unsigned short a2);  // 140bcc7e0
extern "C" unsigned short BShkbAnimationGraph_BlendPoses(BShkbAnimationGraph* a1, float a2, void* a3, unsigned int a4);  // 140bccd60
extern "C" char* hkbGeneratorOutput_hkbGeneratorOutput_ForCharacter(char* a1, char* a2, unsigned long long a3, char* a4);  // 140bd72c0
extern "C" long long SetBoneNodeTransforms(char* a1, char* a2, int a3);  // 140bdfa20
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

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

extern "C" void sub_140bcab40(BShkbAnimationGraph* a1, char* a2) {
    char** p220 = (char**)a1->generatorOutputs[0];
    if (!p220) {
        return;
    }
    Struct_140bcab40* v5 = (Struct_140bcab40*)*p220;
    int count = v5->unk04;
    if (count <= 2) {
        return;
    }
    if (v5->unk38 <= 0.0f) {
        return;
    }

    unsigned short v6 = (count > 2) ? v5->unk32 : 0;
    char* r15;

    if (a1->physicsWorld != nullptr) {
        r15 = (char*)&a1->characterInstance;
        PoseGuard v25(r15, (unsigned long long)a1->behaviorGraph, a2);
        Struct_140bcab40_v9* v9 = v25.ptr;
        StackPoseGuard v23(((char*)v9));

        char** p228 = (char**)a1->generatorOutputs[1];
        if (p228 && ((Struct_140bcab40_p228*)(*p228))->unk04 > 2 && !(((Struct_140bcab40_p228*)(*p228))->unk38 <= 0.0f)) {
            v6 = BShkbAnimationGraph_BlendPoses(a1, a1->interpolationAmounts[0], &v23, 0xFFFF);
        } else if (v6) {
            CopyRecordDataPlanes_Thunk(a1->generatorOutputs[0], &v23);
        } else {
            __m128* src = (__m128*)a1->characterInstance.unk88;
            intptr_t off = v9->unk14;
            _mm_storeu_ps((float*)((char*)v9 + off), _mm_loadu_ps((const float*)&src[0]));
            _mm_storeu_ps((float*)&((Struct_140bcab40_v9_b*)((char*)v9 + off))->unk10[0], _mm_loadu_ps((const float*)&src[1]));
            _mm_storeu_ps((float*)&((Struct_140bcab40_v9_b*)((char*)v9 + off))->unk20[0], _mm_loadu_ps((const float*)&src[2]));
            ((Struct_140bcab40_ptr*)v23.ptr)->unk32 = 0;
        }

        bhkSerializable* obj238 = (bhkSerializable*)a1->physicsWorld;
        char* v14 = (char*)obj238->GetWorld2();

        char v29[96];
        hkbContext_ctor(v29, r15, v14, 0, 0);

        Struct_140bcab40_src148* src148 = (Struct_140bcab40_src148*)a1->characterInstance.unk88;
        Struct_140bcab40_cur23* cur23 = (Struct_140bcab40_cur23*)v23.ptr;
        intptr_t off2 = cur23->unk14;
        _mm_storeu_ps((float*)&((Struct_140bcab40_cur23_b*)((char*)cur23 + off2))->unk20[0], _mm_loadu_ps(&src148->unk20));

        sub_140ac8b80(a1->characterInstance.unk30, v29, &v23);

        cur23 = (Struct_140bcab40_cur23*)v23.ptr;
        char* v15 = (char*)cur23 + cur23->unk34;
        unsigned int byteSize = (unsigned int)v6 * 0x30;
        void* v16 = hkbCharacter_accessPoseLocal(r15);
        hkString_memCpy((char*)v16, v15, (char*)(uintptr_t)byteSize);

        cur23 = (Struct_140bcab40_cur23*)v23.ptr;
        intptr_t off3 = cur23->unk14;
        __m128 v28[3];
        v28[0] = _mm_loadu_ps((const float*)((char*)cur23 + off3));
        v28[1] = _mm_loadu_ps((const float*)&((Struct_140bcab40_cur23_c*)((char*)cur23 + off3))->unk10[0]);
        v28[2] = _mm_loadu_ps((const float*)&((Struct_140bcab40_cur23_c*)((char*)cur23 + off3))->unk20[0]);
        BShkbAnimationGraph_SetWorldFromModel(a1, v28);
    } else {
        BShkbAnimationGraph_InterpPose((char*)a1, v6);
        r15 = (char*)&a1->characterInstance;
    }

    if (v6) {
        void* v21 = hkbCharacter_accessPoseLocal(r15);
        SetBoneNodeTransforms((char*)v21, (char*)&a1->boneNodes, v6);
    }
}
