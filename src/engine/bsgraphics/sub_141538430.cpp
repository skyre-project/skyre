// name: BSShaderAccumulator::RunParallelAccumulationJobs  // src: GUESS (confidence: low) (sets accumulator flags, queues two jobs via sub_140ebb070, iterates a table under a tag, then signal)
// sub_141538430: schedules two job callbacks via sub_140ebb070, iterates DAT_1420d68b0 entries under TLS alloc tag 0x1D, and conditionally signals DAT_143436228.
#include "types/NiRefObject.h"
#include "types/BSShadowLight.h"
#include "types/ShadowSceneNode.h"
#include "types/BSShaderAccumulator.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSSceneGraph.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
struct BSShadowLight;
struct ShadowSceneNode;
// Opaque_140ebb070_first: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb070_first;

struct Struct_140ebb1b0;
extern "C" void BSJobs_JobList_AddJob(void*, void*, void*, int);
extern "C" void BSJobs_JobList_Submit(void* a, void* b, void* c);
extern "C" void TaskGroupHandle_Wait(void* a);  // 140ebb1d0
extern "C" char* sub_140ebb430(void*, void*);
extern "C" void sub_140ebb440(void* self);
extern "C" BSShadowLight* ShadowSceneNode_GetShadowLight_0fee0(ShadowSceneNode* a, void* b);  // 14150fee0
extern "C" void sub_1415213e0(void* a, void* b);
extern "C" char* sub_14152b720(void* a);
extern "C" unsigned int sub_14152bbc0(char* a1);

extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" unsigned char DAT_1420d72d0;
extern "C" char* DAT_143436038;
extern "C" BSShaderAccumulator* DAT_143436228;  // class: BSShaderAccumulator (te: heap scan)
extern "C" BSShaderAccumulator* DAT_143436230;
extern "C" int DAT_143436268;
extern "C" char DAT_1434362a0[];
extern "C" BSSceneGraph* DAT_1434362e8;  // class: BSSceneGraph (te: heap scan)

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct RefObj {
    void** vt;
    volatile long rc;
};

struct TaskParam {
    RefObj* ptr;
    void* unk8;
    int unk10;
    int unk14;

    __forceinline TaskParam() {
        sub_14152b720(this);
    }

    __forceinline ~TaskParam() {
        RefObj* p = ptr;
        if (p) {
            if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }

    __forceinline void SetPtrChecked(RefObj* rhs) {
        RefObj* old = ptr;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement(&rhs->rc);
            }
            ptr = rhs;
            if (old) {
                if (_InterlockedExchangeAdd(&old->rc, -1) == 1) {
                    ((NiRefObject*)old)->DeleteThis();
                }
            }
        }
    }

    __forceinline void SetPtrNonNull(RefObj* rhs) {
        RefObj* old = ptr;
        if (old != rhs) {
            _InterlockedIncrement(&rhs->rc);
            ptr = rhs;
            if (old) {
                if (_InterlockedExchangeAdd(&old->rc, -1) == 1) {
                    ((NiRefObject*)old)->DeleteThis();
                }
            }
        }
    }
};

struct LockGuard {
    char pad;
    __forceinline LockGuard(char* a) {
        sub_140ebb430(this, a);
    }
    __forceinline ~LockGuard() {
        sub_140ebb440(this);
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

}  // namespace

extern "C" void sub_141538430() {
    BSShaderAccumulator* accumulator = g_pBSShaderAccumulator_3;  // src: GUESS (medium) (global accumulator singleton)
    *(unsigned char*)&accumulator->worldGeometry = 1;
    accumulator->camera = g_pSceneGraph_2->camera;

    {
        TaskParam taskA;  // src: GUESS (medium) (first job parameter block)
        TaskParam taskB;  // src: GUESS (medium) (second job parameter block)
        {
            LockGuard lock(g_pHeapHolder_2);

            taskA.unk10 = g_BSCullingProcess_GatherRenderableRoots_index;
            taskA.unk8 = g_pBSCullingProcess;
            taskA.SetPtrChecked((RefObj*)g_pBSShaderAccumulator_2);
            taskA.unk14 = 0;
            ((void (*)(char**, void*, void*, void*))BSJobs_JobList_AddJob)((char**)g_pHeapHolder_2, (void*)sub_14152bbc0, &taskA, nullptr);

            taskB.unk10 = g_BSCullingProcess_GatherRenderableRoots_index;
            taskB.unk8 = g_pBSCullingProcess;
            taskB.SetPtrNonNull((RefObj*)accumulator);
            taskB.unk14 = 1;
            ((void (*)(char**, void*, void*, void*))BSJobs_JobList_AddJob)((char**)g_pHeapHolder_2, (void*)sub_14152bbc0, &taskB, nullptr);
        }

        BSJobs_JobList_Submit(g_pHeapHolder_2, nullptr, nullptr);

        ShadowSceneNode* container = g_pMainShadowSceneNode;  // src: GUESS (medium) (table passed to the iterator)
        {
            TagScope tag(0x1D);
            unsigned int prevIndex = 0;  // src: GUESS (medium) (iterator cursor)
            for (char* entry = (char*)ShadowSceneNode_GetShadowLight_0fee0(container, nullptr); entry; entry = (char*)ShadowSceneNode_GetShadowLight_0fee0(container, (char*)(uintptr_t)prevIndex)) {
                ((BSShadowLight*)entry)->Render(&prevIndex);
            }
        }

        TaskGroupHandle_Wait(g_pHeapHolder_2);
    }

    if (bEnableFrontToBackPrepass_Display != 0) {
        g_pBSShaderAccumulator_2->camera = g_pSceneGraph_2->camera;
        sub_1415213e0(g_pBSShaderAccumulator_2, (char*)0x11);
        sub_1415213e0(g_pBSShaderAccumulator_2, (char*)0x9);
    }
}
