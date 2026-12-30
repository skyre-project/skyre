// name: BShkbAnimationGraph::GenerateHavokBones  // src: LE_MAP (?GenerateHavokBones@BShkbAnimationGraph@@AAEX_N@Z, matched by call graph: the one unmatched caller of a matched callee)
// Reconstruct sub_140bcb290: resets ragdoll/behavior state and dispatches pose evaluation (via job queue or synchronously)
#include "types/hkMemoryRouter.h"
#include "types/Struct_140bccd60.h"
#include "types/Struct_140bcb290.h"
#include "types/Struct_140bcab40.h"
#include "types/hkbBehaviorGraph.h"
#include "types/bhkWorld.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/Struct_140acbb50.h"

namespace {
// Struct_140bcb290_v8: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140bcb290_v8 {
    unsigned char _pad_0[0x12];
    unsigned short dataCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int onFraction;                 // 18  src: GUESS (medium)
    unsigned char flags;                // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140bcb290_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bcb290_unk00 {
    unsigned char _pad_0[0x1C];
    unsigned char flags;  // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140bcb290_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcb290_p0 {
    unsigned char _pad_0[0x80];
    unsigned char bufferEnd[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bcb290_p0) == 0x88, "Struct_140bcb290_p0 layout");
}

namespace {
// Struct_140bcb290_DAT_14326fb78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bcb290_DAT_14326fb78 {
    unsigned char _pad_0[0x28];
    void* jobQueue;                        // 28  src: GUESS (medium)
    void* jobThreadPool;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcb290_DAT_14326fb78) == 0x38, "Struct_140bcb290_DAT_14326fb78 layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
};

struct ArrData {
    void* data;
    int32_t size;
    uint32_t capAndFlags;
};

struct JobData {
    ArrData arr0;
    void* buf0;
    int32_t initCap0;
    int32_t pad1C;
    ArrData arr1;
    char* buf1;
    int32_t initCap1;
    int32_t pad3C;
    int64_t f40;
    void* f48;
    int64_t f50;
    int64_t f58;
    __m128i f60;
    float f70;
    int32_t f74;
    uint8_t f78;
    uint8_t f79;
    uint8_t f7A;
    uint8_t f7B;
    int32_t pad7C;

    ~JobData() {
        // triggers EH frame generation when compiled with /EHs
    }
};

struct JobDesc {
    uint16_t f0;
    uint8_t f2;
    uint8_t f3;
    uint32_t f4;
    int64_t f8;
    void* f10;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" uint32_t DAT_14325a844;
extern "C" char* DAT_14326fb78;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" long long hkbBehaviorGraph_generate(hkbBehaviorGraph* a1, long long a2, long long a3, char a4, int a5, unsigned char a6);  // 140acd1d0
extern "C" long long hkLocalArray_void_dtor_d1920(char* self);  // 140ad1920
extern "C" void* hkbCharacter_accessPoseLocal(char* self);  // 140ad7d00
extern "C" bool BShkbAnimationGraph_IsRagdollInWorld(BShkbAnimationGraph* self);  // 140bcae00
extern "C" void BShkbAnimationGraph_UpdateFloatControllers(BShkbAnimationGraph* self, long long context);  // 140bcbf70
extern "C" void BShkbAnimationGraph_InterpPose(char* self, unsigned int interpolates);  // 140bcc7e0
extern "C" long long SetBoneNodeTransforms(char* pose, char* nodes, int numBones);  // 140bdfa20
extern "C" unsigned hkJobQueue_processAllJobs(char* queue);  // 140bf9330
extern "C" void hkbCpuBehaviorJob_processGenerateBehaviorGraphJobHelper(void* a1, char* job);  // 140c41730

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bcb290(BShkbAnimationGraph* self /* src: GUESS (medium) */, bool useJobs /* src: GUESS (medium) */) {
    BShkbAnimationGraph* const self_ = self;
    char context[80];

    bhkWorld* world = self_->physicsWorld;
    char* worldInterface;
    if (world) {
        worldInterface = (char*)world->GetWorld2();
    } else {
        worldInterface = nullptr;
    }

    hkbContext_ctor(context, (char*)&self->characterInstance, worldInterface, nullptr, 0);

    Struct_140bccd60* outputHeader = (Struct_140bccd60*)self_->generatorOutputs[0];
    int i = 0;
    Struct_140bcab40* poseHeader = (Struct_140bcab40*)outputHeader->header;
    if (poseHeader->trackCount > 0) {
        int64_t offset = 0;
        do {
            *(uint32_t*)&((Struct_140bcb290_v8*)((char*)poseHeader + offset))->onFraction = 0;
            *(uint8_t*)&((Struct_140bcb290_unk00*)((char*)outputHeader->header + offset))->flags &= 0xFEu;
            poseHeader = (Struct_140bcab40*)outputHeader->header;
            if ((*(uint8_t*)&((Struct_140bcb290_v8*)((char*)poseHeader + offset))->flags & 6) != 0) {
                *(uint16_t*)&((Struct_140bcb290_v8*)((char*)poseHeader + offset))->dataCount = 0;
                poseHeader = (Struct_140bcab40*)outputHeader->header;
            }
            ++i;
            offset += 0x10;
        } while (i < poseHeader->trackCount);
        poseHeader = (Struct_140bcab40*)*(char**)self_->generatorOutputs[0];
    }

    poseHeader->boneCount = *(uint16_t*)&self_->poseBoneCount;

    Struct_140bcb290* g = (Struct_140bcb290*)bhkMultithreadedSystem_pInstance;
    if (useJobs && g && g->jobQueue && g->threadPool) {
        hkbBehaviorGraph* v10 = self_->behaviorGraph;
        int64_t output = (int64_t)self_->generatorOutputs[0];

        JobData job;
        job.arr0.data = nullptr;
        job.arr0.size = 0;
        job.arr0.capAndFlags = 0x80000000u;
        job.initCap0 = 0xA;

        hkMemoryRouter* lifo0 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        Struct_140bcb290_p0* scratchBuf = (Struct_140bcb290_p0*)lifo0->stack.cur;
        char* next0 = (char*)&scratchBuf->bufferEnd;
        if (lifo0->stack.slabSize < 0x80 || (uintptr_t)next0 > (uintptr_t)lifo0->stack.end) {
            scratchBuf = (Struct_140bcb290_p0*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo0, 0x80);
        } else {
            lifo0->stack.cur = next0;
        }
        job.arr0.data = scratchBuf;
        job.arr0.capAndFlags = 0x8000000Au;
        job.buf0 = scratchBuf;

        int32_t nodeCount = v10->activeNodes->count;
        job.arr1.data = nullptr;
        job.arr1.size = 0;
        job.arr1.capAndFlags = 0x80000000u;
        int32_t jobSize = nodeCount;
        job.initCap1 = nodeCount;

        char* nodeBuf;
        if (nodeCount) {
            hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int32_t bytes = (8 * nodeCount + 0x7F) & ~0x7F;
            nodeBuf = (char*)lifo1->stack.cur;
            char* next1 = nodeBuf + bytes;
            if (bytes > lifo1->stack.slabSize || (uintptr_t)next1 > (uintptr_t)lifo1->stack.end) {
                nodeBuf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, bytes);
                jobSize = job.initCap1;
            } else {
                lifo1->stack.cur = next1;
                jobSize = job.initCap1;
            }
        } else {
            nodeBuf = nullptr;
        }

        job.arr1.data = nodeBuf;
        job.arr1.capAndFlags = (uint32_t)nodeCount | 0x80000000u;
        job.buf1 = nodeBuf;
        job.f40 = (int64_t)v10;
        job.f48 = context;
        job.f50 = output;
        job.f58 = 0;
        job.f60 = _mm_setzero_si128();
        job.f70 = 0.0f;
        job.f74 = 0;
        *(uint32_t*)&job.f78 = 0x0101FFFFu;

        int32_t capacity = nodeCount & 0x3FFFFFFF;
        if (capacity < jobSize) {
            int32_t newCapacity = jobSize;
            if (jobSize < 2 * capacity)
                newCapacity = 2 * capacity;
            hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &job.arr1, newCapacity, 8);
            nodeBuf = job.buf1;
        }
        job.arr1.size = jobSize;
        hkString_memSet(nodeBuf, nullptr, (char*)(uintptr_t)(uint32_t)(8 * v10->activeNodes->count));
        job.f7A = 0;

        JobDesc desc;
        desc.f0 = 0x700;
        desc.f2 = 2;
        desc.f4 = 0xFFFF0020u;
        desc.f10 = &job;

        hkbCpuBehaviorJob_processGenerateBehaviorGraphJobHelper(((Struct_140bcb290_DAT_14326fb78*)bhkMultithreadedSystem_pInstance)->jobQueue, (char*)&desc);

        void* q30 = ((Struct_140bcb290_DAT_14326fb78*)bhkMultithreadedSystem_pInstance)->jobThreadPool;
        (*(void (**)(void*, void*, int64_t))(*(char**)q30 + 0x18))(
            q30,
            ((Struct_140bcb290_DAT_14326fb78*)bhkMultithreadedSystem_pInstance)->jobQueue,
            0x15);

        hkJobQueue_processAllJobs((char*)((Struct_140bcb290_DAT_14326fb78*)bhkMultithreadedSystem_pInstance)->jobQueue);

        void* q30_2 = ((Struct_140bcb290_DAT_14326fb78*)bhkMultithreadedSystem_pInstance)->jobThreadPool;
        (*(void (**)(void*))(*(char**)q30_2 + 0x20))(q30_2);

        hkLocalArray_void_dtor_d1920((char*)&job);
    } else {
        hkbBehaviorGraph_generate(self_->behaviorGraph, (long long)context, (long long)self_->generatorOutputs[0], 0, 0, 0);
    }

    *(uint32_t*)&((Struct_140bcab40*)(*(char**)self_->generatorOutputs[0]))->unk38 = 0x3F800000u;
    BShkbAnimationGraph_UpdateFloatControllers(self, (long long)self_->generatorOutputs[0]);
    BShkbAnimationGraph_InterpPose((char*)self, *(uint16_t*)&self_->poseBoneCount);

    bool res = BShkbAnimationGraph_IsRagdollInWorld(self_);
    long long result = (unsigned char)res;
    if (!res) {
        uint16_t numBones = *(uint16_t*)&self_->poseBoneCount;
        if (numBones) {
            char* pose = (char*)hkbCharacter_accessPoseLocal((char*)&self->characterInstance);
            return SetBoneNodeTransforms(pose, (char*)&self->boneNodes, numBones);
        }
    }
    return result;
}
