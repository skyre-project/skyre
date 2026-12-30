// name: BShkbAnimationGraph::DriveRagdollPreStep  // src: GUESS (confidence: medium) (gives the generated pose to the ragdoll before the physics step)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bca840: updates ragdoll/pose constraints and blends pose buffers
#include "types/bhkWorld.h"
#include "types/Struct_140bccd60.h"
#include "types/Struct_140bcab40.h"
#include "types/Struct_140bca840.h"
#include "types/Struct_140ac8590.h"
#include "types/BShkbAnimationGraph.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bca840_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bca840_unk40 {
    unsigned char _pad_0[0x30];
    unsigned int boneCount;  // 30  src: GUESS (low)
};
}

namespace {
// Struct_140bca840_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bca840_v8 {
    unsigned char _pad_0[0x40];
    unsigned long long skeleton;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140bca840_v8) == 0x48, "Struct_140bca840_v8 layout");
}

namespace {
// Struct_140bca840_r1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bca840_r1 {
    unsigned char _pad_0[0x18];
    int bodyCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bca840_r1) == 0x1C, "Struct_140bca840_r1 layout");
}

namespace {
// Struct_140bca840_r2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bca840_r2 {
    unsigned char _pad_0[0x10];
    unsigned long long bodies;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bca840_r2) == 0x18, "Struct_140bca840_r2 layout");
}

typedef unsigned long long u64;

extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" long long hkbContext_getWorld(void* a);  // 140acae70
extern "C" long long* hkpWorld_addEntity(long long self, long long* entity, unsigned int param_3);  // 140b54b70
extern "C" bool sub_140bda2c0(void* a, unsigned int b);
extern "C" void hkbRagdollDriver_driveToPose_PoweredController(char* a, float b, void* c, void* d);  // 140ac8590
extern "C" char* hkbGeneratorOutput_hkbGeneratorOutput_ForCharacter(char* self, char* character, unsigned long long behaviorGraph, char* outputBuf);  // 140bd72c0
extern "C" void BShkbAnimationGraph_BlendPoses(BShkbAnimationGraph* a, float b, void* c, unsigned int d);  // 140bccd60
extern "C" void hkbRagdollDriver_driveToPose(char* a, float b, void* c, void* d);  // 140ac6fb0
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* a, void* b);  // 140aa3a70
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct HeapGuard {
    u64 ptr;
    bool flag;

    __forceinline HeapGuard(char* a2, u64 a3, char* a4) {
        hkbGeneratorOutput_hkbGeneratorOutput_ForCharacter((char*)this, a2, a3, a4);
    }

    __forceinline ~HeapGuard() {
        if (!flag) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void* heap = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, 0);
            ScrapHeap_Deallocate((char*)heap, ptr);
        }
    }
};

struct ScrapGuard {
    void* ptr;
    bool allocated;

    __forceinline ScrapGuard(u64 p) : ptr((void*)p), allocated(false) {}

    __forceinline ~ScrapGuard() {
        if (allocated) {
            void* p = ptr;
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator_SizedHeaderFree(tls[0xB], p);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bca840(BShkbAnimationGraph* self, float interpolation /* src: GUESS (medium) */, float deltaTime, char* buf /* src: GUESS (low) */) {
    bhkWorld* physicsWorld = self->physicsWorld;
    if (!physicsWorld) return;

    void** generatorOutput = (void**)self->generatorOutputs[0];
    if (!generatorOutput) return;

    Struct_140ac8590* trackHeader = (Struct_140ac8590*)*generatorOutput;
    if (trackHeader->unk04 <= 2) return;
    if (trackHeader->unk38 <= 0.0f) return;

    float f0 = self->interpolationAmounts[1];
    float f6 = (self->interpolationAmounts[0] - f0) * interpolation + f0;

    char* v8_ptr = (char*)self->characterInstance.unk30;
    u64 ragdollSetup = 0;
    if (v8_ptr) {
        ragdollSetup = hkbRagdollDriver_getRagdoll(v8_ptr);
        physicsWorld = self->physicsWorld;
    }

    unsigned int count = ((Struct_140bca840_unk40*)(((Struct_140bca840_v8*)ragdollSetup)->skeleton))->boneCount;
    char* physicsRoot = (char*)physicsWorld->GetWorld2();

    char context[0x70];
    hkbContext_ctor(context, (char*)&self->characterInstance, physicsRoot, 0, 0);

    bool wasAddedHere = false;
    int index = 0;
    u64 i = 0;
    for (;; i += 8) {
        char* c1 = (char*)self->characterInstance.unk30;
        u64 r1 = c1 ? hkbRagdollDriver_getRagdoll(c1) : 0;
        if (index >= ((Struct_140bca840_r1*)r1)->bodyCount) break;

        char* c2 = (char*)self->characterInstance.unk30;
        u64 r2 = c2 ? hkbRagdollDriver_getRagdoll(c2) : 0;
        long long* entity = *(long long**)(i + ((Struct_140bca840_r2*)r2)->bodies);
        if (entity) {
            long long currentWorld = entity[2];
            if (currentWorld != hkbContext_getWorld(context)) {
                long long targetWorld = hkbContext_getWorld(context);
                hkpWorld_addEntity(targetWorld, entity, 1);
                wasAddedHere = true;
            }
        }
        ++index;
    }

    if (wasAddedHere) {
        self->ToggleSyncOnUpdate(true);
    }

    if (sub_140bda2c0(self->generatorOutputs[0], count) || sub_140bda2c0(self->generatorOutputs[1], count)) {
        HeapGuard hg((char*)&self->characterInstance, (u64)self->behaviorGraph, buf);
        u64 ptr = hg.ptr;
        ScrapGuard sg(ptr);

        void** previousOutput = (void**)self->generatorOutputs[1];
        if (previousOutput) {
            Struct_140bccd60* currentOutput = (Struct_140bccd60*)self->generatorOutputs[0];
            if (currentOutput) {
                Struct_140bca840* previousHeader = (Struct_140bca840*)*previousOutput;
                if (previousHeader->unk04 > 2 && !(previousHeader->unk38 <= 0.0f)) {
                    Struct_140bcab40* v25_d = (Struct_140bcab40*)currentOutput->header;
                    if (v25_d->trackCount > 2 && !(v25_d->unk38 <= 0.0f)) {
                        BShkbAnimationGraph_BlendPoses(self, f6, &sg, 0xFFFF);
                        generatorOutput = &sg.ptr;
                    }
                }
            }
        }
        hkbRagdollDriver_driveToPose((char*)self->characterInstance.unk30, deltaTime, context, generatorOutput);
    } else {
        hkbRagdollDriver_driveToPose_PoweredController((char*)self->characterInstance.unk30, deltaTime, context, generatorOutput);
    }
}
