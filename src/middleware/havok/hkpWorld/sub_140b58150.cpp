// name: hkpWorld::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// sub_140b58150: hkpWorld::calcContentStatistics
#include "types/hkCriticalSection.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkpWorld.h"
#include "types/hkpProcessCollisionInput.h"
#include <stdint.h>

namespace {
// Struct_report_array8_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_report_array8_a1 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_140b58150_opq: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b58150_opq {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
    void* unk28;                        // 28
    int unk30;                          // 30
    int unk34;                          // 34
};
static_assert(sizeof(Struct_140b58150_opq) == 0x38, "Struct_140b58150_opq layout");
}

namespace {
// Struct_140b58150_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b58150_k {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b58150_k) == 0x18, "Struct_140b58150_k layout");
}

namespace {
// Struct_140b58150_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b58150_q {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140b58150_q) == 0x10, "Struct_140b58150_q layout");
}

extern "C" long long hkStatisticsCollector_addNormalChunk(void* self, void* name, void* chunk, int size, int allocatedSize);  // 140ab05c0
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710

namespace {

typedef void(__fastcall* VFunc18)(void* self, const char* name, void* obj, int flags);
typedef void(__fastcall* VFunc28)(void* self, int kind, const char* name, void* ptr, int used, unsigned allocated);
typedef void(__fastcall* VFunc30)(void* self, const char* name);
typedef void(__fastcall* VFunc38)(void* self);

__forceinline void call_v18(char* a2, const char* name, void* obj) {
    (*(VFunc18*)(*(char**)a2 + 0x18))(a2, name, obj, 0);
}

__forceinline void call_v28(char* a2, const char* name, void* ptr, int used, unsigned allocated) {
    (*(VFunc28*)(*(char**)a2 + 0x28))(a2, 3, name, ptr, used, allocated);
}

__forceinline void call_v30(char* a2, const char* name) {
    (*(VFunc30*)(*(char**)a2 + 0x30))(a2, name);
}

__forceinline void call_v38(char* a2) {
    (*(VFunc38*)(*(char**)a2 + 0x38))(a2);
}

__forceinline void report_array8(char* a1, int off, char* a2, const char* name) {
    int cap = ((Struct_report_array8_a1*)((char*)a1 + off))->unk0C;
    if (cap >= 0 || *(char*)&((hkStatisticsCollector*)a2)->includeUnmanagedArrayMemory != 0) {
        unsigned alloc_sz = hkStatisticsCollector_getAllocatedSize(*(void**)(a1 + off), (unsigned)(cap & 0x3FFFFFFF) * 8);
        call_v28(a2, name, *(void**)(a1 + off), ((Struct_report_array8_a1*)((char*)a1 + off))->unk08 * 8, alloc_sz);
    }
}

}  // namespace

extern "C" void sub_140b58150(hkpWorld* a1, hkStatisticsCollector* a2) {
    a2->clientData = (void*)a1->collisionInput;

    report_array8((char*)a1, 0x40, (char*)a2, "activeIslands");
    for (int64_t i = a1->activeSimulationIslands.size - 1; i >= 0; --i) {
        call_v18((char*)a2, "Active", ((void**)a1->activeSimulationIslands.data)[i]);
    }

    report_array8((char*)a1, 0x50, (char*)a2, "inactiveIslands");
    for (int64_t j = a1->inactiveSimulationIslands.size - 1; j >= 0; --j) {
        call_v18((char*)a2, "Inactive", ((void**)a1->inactiveSimulationIslands.data)[j]);
    }

    call_v18((char*)a2, "Fixed", (void*)a1->fixedIsland);

    report_array8((char*)a1, 0x198, (char*)a2, "PhantomPtrs");
    int num_phantoms = a1->phantoms.size;
    if (num_phantoms > 0) {
        int idx = 0;
        int64_t byte_off = 0;
        do {
            call_v18((char*)a2, "Phantoms", *(void**)((char*)a1->phantoms.data + byte_off));
            ++idx;
            byte_off += 8;
        } while (idx < a1->phantoms.size);
    }

    hkCriticalSection* mod_cs = a1->modifyConstraintCriticalSection;
    if (mod_cs) {
        hkStatisticsCollector_addNormalChunk(a2, (void*)"modifyConstraintCriticalSection", mod_cs, 0x28, 0);
    }
    hkStatisticsCollector_addNormalChunk(a2, (void*)"islandDirtyListCriticalSection", (void*)a1->islandDirtyListCriticalSection, 0x28, 0);
    hkCriticalSection* prop_lock = a1->propertyMasterLock;
    if (prop_lock) {
        hkStatisticsCollector_addNormalChunk(a2, (void*)"propertyMasterLock", prop_lock, 0x28, 0);
    }
    hkStatisticsCollector_addNormalChunk(a2, (void*)"multithreadedSimulationJobData", a1->multithreadedSimulationJobData, 0x170, 0);

    for (Struct_140b58150_k* k = (Struct_140b58150_k*)a1->pendingOperationQueues; k != nullptr; k = (Struct_140b58150_k*)k->unk10) {
        hkStatisticsCollector_addNormalChunk(a2, (void*)"pendingOperationQueues", (void*)a1->pendingOperationQueues, 0x20, 0);
        Struct_140b58150_q* q = (Struct_140b58150_q*)*(char**)a1->pendingOperationQueues;
        if (q) {
            int cap = q->unk0C;
            if (cap >= 0 || (char)a2->includeUnmanagedArrayMemory != 0) {
                unsigned alloc_sz = hkStatisticsCollector_getAllocatedSize(q->unk00, (unsigned)(cap & 0x3FFFFFFF) * 0x28);
                call_v28((char*)a2, "pendingOperationQueuesArray", q->unk00, q->unk08 * 0x28, alloc_sz);
            }
        }
    }

    call_v30((char*)a2, "Internal");
    call_v18((char*)a2, "Simulation", (void*)a1->simulation);

    report_array8((char*)a1, 0x60, (char*)a2, "DirtyIslPtr");

    call_v18((char*)a2, "MaintnceMgr", (void*)a1->maintenanceMgr);
    hkStatisticsCollector_addNormalChunk(a2, (void*)"OpQueue", (void*)a1->pendingOperations, 0x38, 0);
    call_v30((char*)a2, "OpQueue");

    {
        Struct_140b58150_opq* opq = (Struct_140b58150_opq*)a1->pendingOperations;
        int cap = opq->unk24;
        if (cap >= 0 || (char)a2->includeUnmanagedArrayMemory != 0) {
            unsigned alloc_sz = hkStatisticsCollector_getAllocatedSize(opq->unk18, (unsigned)(cap & 0x3FFFFFFF) * 0x28);
            call_v28((char*)a2, "IslandMerges", opq->unk18, opq->unk20 * 0x28, alloc_sz);
        }
    }
    {
        Struct_140b58150_opq* opq = (Struct_140b58150_opq*)a1->pendingOperations;
        int cap = opq->unk34;
        if (cap >= 0 || (char)a2->includeUnmanagedArrayMemory != 0) {
            unsigned alloc_sz = hkStatisticsCollector_getAllocatedSize(opq->unk28, (unsigned)(cap & 0x3FFFFFFF) * 0x18);
            call_v28((char*)a2, "BodyOperations", opq->unk28, opq->unk30 * 0x18, alloc_sz);
        }
    }

    call_v38((char*)a2);
    call_v18((char*)a2, "broadPhaseBorder", (void*)a1->broadPhaseBorder);
    call_v30((char*)a2, "Collide");
    call_v18((char*)a2, "Broadphase", (void*)a1->broadPhase);

    hkStatisticsCollector_addNormalChunk(a2, (void*)"BpDispatch", (void*)a1->broadPhaseDispatcher, 0x218, 0);
    hkStatisticsCollector_addNormalChunk(a2, (void*)"BpDispatch", (void*)a1->entityEntityBroadPhaseListener, 0x20, 0);
    hkStatisticsCollector_addNormalChunk(a2, (void*)"BpDispatch", (void*)a1->phantomBroadPhaseListener, 0x18, 0);
    hkStatisticsCollector_addNormalChunk(a2, (void*)"BpDispatch", (void*)a1->broadPhaseBorderListener, 0x18, 0);
    hkStatisticsCollector_addNormalChunk(a2, (void*)"CollInput", (void*)a1->collisionInput, 0xA0, 0);

    hkpProcessCollisionInput* coll_input = a1->collisionInput;
    if (coll_input) {
        hkStatisticsCollector_addNormalChunk(a2, (void*)"collisionAgentConfig", (void*)coll_input->config, 0x10, 0);
    }

    call_v18((char*)a2, "Filter", (void*)a1->collisionFilter);
    call_v18((char*)a2, "convexListFilter", (void*)a1->convexListFilter);
    call_v18((char*)a2, "Dispatcher", (void*)a1->collisionDispatcher);
    call_v38((char*)a2);
    call_v38((char*)a2);

    call_v30((char*)a2, "Listeners");
    report_array8((char*)a1, 0x1B8, (char*)a2, "EntLisPtr");
    report_array8((char*)a1, 0x1C8, (char*)a2, "PhantLisPtr");
    report_array8((char*)a1, 0x1D8, (char*)a2, "ConstrLisPtr");
    report_array8((char*)a1, 0x1E8, (char*)a2, "WldDelLisPtr");
    report_array8((char*)a1, 0x1F8, (char*)a2, "IslActLisPtr");
    report_array8((char*)a1, 0x208, (char*)a2, "PstSimLisPtr");
    report_array8((char*)a1, 0x218, (char*)a2, "PstIntLisPtr");
    report_array8((char*)a1, 0x228, (char*)a2, "PstColLisPtr");
    report_array8((char*)a1, 0x238, (char*)a2, "PstIntLisPtr");
    report_array8((char*)a1, 0x258, (char*)a2, "CollLisPtr");

    call_v38((char*)a2);
    a2->clientData = nullptr;
}
