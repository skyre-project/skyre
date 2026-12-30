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
    void* islandMerges;                        // 18  src: GUESS (medium)
    int islandMergeCount;                          // 20  src: GUESS (medium)
    int islandMergeCapacity;                          // 24  src: GUESS (medium)
    void* bodyOperations;                        // 28  src: GUESS (medium)
    int bodyOperationCount;                          // 30  src: GUESS (medium)
    int bodyOperationCapacity;                          // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b58150_opq) == 0x38, "Struct_140b58150_opq layout");
}

namespace {
// Struct_140b58150_k: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b58150_k {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b58150_k) == 0x18, "Struct_140b58150_k layout");
}

namespace {
// Struct_140b58150_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b58150_q {
    void* operations;                        // 00  src: GUESS (medium)
    int operationCount;                          // 08  src: GUESS (medium)
    int capacity;                          // 0C  src: GUESS (low)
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

extern "C" void sub_140b58150(hkpWorld* world /* src: GUESS (high) */, hkStatisticsCollector* statsCollector /* src: GUESS (high) */) {
    statsCollector->clientData = (void*)world->collisionInput;

    report_array8((char*)world, 0x40, (char*)statsCollector, "activeIslands");
    for (int64_t i = world->activeSimulationIslands.size - 1; i >= 0; --i) {
        call_v18((char*)statsCollector, "Active", ((void**)world->activeSimulationIslands.data)[i]);
    }

    report_array8((char*)world, 0x50, (char*)statsCollector, "inactiveIslands");
    for (int64_t j = world->inactiveSimulationIslands.size - 1; j >= 0; --j) {
        call_v18((char*)statsCollector, "Inactive", ((void**)world->inactiveSimulationIslands.data)[j]);
    }

    call_v18((char*)statsCollector, "Fixed", (void*)world->fixedIsland);

    report_array8((char*)world, 0x198, (char*)statsCollector, "PhantomPtrs");
    int num_phantoms = world->phantoms.size;
    if (num_phantoms > 0) {
        int idx = 0;
        int64_t byte_off = 0;
        do {
            call_v18((char*)statsCollector, "Phantoms", *(void**)((char*)world->phantoms.data + byte_off));
            ++idx;
            byte_off += 8;
        } while (idx < world->phantoms.size);
    }

    hkCriticalSection* mod_cs = world->modifyConstraintCriticalSection;
    if (mod_cs) {
        hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"modifyConstraintCriticalSection", mod_cs, 0x28, 0);
    }
    hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"islandDirtyListCriticalSection", (void*)world->islandDirtyListCriticalSection, 0x28, 0);
    hkCriticalSection* prop_lock = world->propertyMasterLock;
    if (prop_lock) {
        hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"propertyMasterLock", prop_lock, 0x28, 0);
    }
    hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"multithreadedSimulationJobData", world->multithreadedSimulationJobData, 0x170, 0);

    for (Struct_140b58150_k* k = (Struct_140b58150_k*)world->pendingOperationQueues; k != nullptr; k = (Struct_140b58150_k*)k->next) {
        hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"pendingOperationQueues", (void*)world->pendingOperationQueues, 0x20, 0);
        Struct_140b58150_q* q = (Struct_140b58150_q*)*(char**)world->pendingOperationQueues;
        if (q) {
            int cap = q->capacity;
            if (cap >= 0 || (char)statsCollector->includeUnmanagedArrayMemory != 0) {
                unsigned alloc_sz = hkStatisticsCollector_getAllocatedSize(q->operations, (unsigned)(cap & 0x3FFFFFFF) * 0x28);
                call_v28((char*)statsCollector, "pendingOperationQueuesArray", q->operations, q->operationCount * 0x28, alloc_sz);
            }
        }
    }

    call_v30((char*)statsCollector, "Internal");
    call_v18((char*)statsCollector, "Simulation", (void*)world->simulation);

    report_array8((char*)world, 0x60, (char*)statsCollector, "DirtyIslPtr");

    call_v18((char*)statsCollector, "MaintnceMgr", (void*)world->maintenanceMgr);
    hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"OpQueue", (void*)world->pendingOperations, 0x38, 0);
    call_v30((char*)statsCollector, "OpQueue");

    {
        Struct_140b58150_opq* opq = (Struct_140b58150_opq*)world->pendingOperations;
        int cap = opq->islandMergeCapacity;
        if (cap >= 0 || (char)statsCollector->includeUnmanagedArrayMemory != 0) {
            unsigned alloc_sz = hkStatisticsCollector_getAllocatedSize(opq->islandMerges, (unsigned)(cap & 0x3FFFFFFF) * 0x28);
            call_v28((char*)statsCollector, "IslandMerges", opq->islandMerges, opq->islandMergeCount * 0x28, alloc_sz);
        }
    }
    {
        Struct_140b58150_opq* opq = (Struct_140b58150_opq*)world->pendingOperations;
        int cap = opq->bodyOperationCapacity;
        if (cap >= 0 || (char)statsCollector->includeUnmanagedArrayMemory != 0) {
            unsigned alloc_sz = hkStatisticsCollector_getAllocatedSize(opq->bodyOperations, (unsigned)(cap & 0x3FFFFFFF) * 0x18);
            call_v28((char*)statsCollector, "BodyOperations", opq->bodyOperations, opq->bodyOperationCount * 0x18, alloc_sz);
        }
    }

    call_v38((char*)statsCollector);
    call_v18((char*)statsCollector, "broadPhaseBorder", (void*)world->broadPhaseBorder);
    call_v30((char*)statsCollector, "Collide");
    call_v18((char*)statsCollector, "Broadphase", (void*)world->broadPhase);

    hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"BpDispatch", (void*)world->broadPhaseDispatcher, 0x218, 0);
    hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"BpDispatch", (void*)world->entityEntityBroadPhaseListener, 0x20, 0);
    hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"BpDispatch", (void*)world->phantomBroadPhaseListener, 0x18, 0);
    hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"BpDispatch", (void*)world->broadPhaseBorderListener, 0x18, 0);
    hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"CollInput", (void*)world->collisionInput, 0xA0, 0);

    hkpProcessCollisionInput* coll_input = world->collisionInput;
    if (coll_input) {
        hkStatisticsCollector_addNormalChunk(statsCollector, (void*)"collisionAgentConfig", (void*)coll_input->config, 0x10, 0);
    }

    call_v18((char*)statsCollector, "Filter", (void*)world->collisionFilter);
    call_v18((char*)statsCollector, "convexListFilter", (void*)world->convexListFilter);
    call_v18((char*)statsCollector, "Dispatcher", (void*)world->collisionDispatcher);
    call_v38((char*)statsCollector);
    call_v38((char*)statsCollector);

    call_v30((char*)statsCollector, "Listeners");
    report_array8((char*)world, 0x1B8, (char*)statsCollector, "EntLisPtr");
    report_array8((char*)world, 0x1C8, (char*)statsCollector, "PhantLisPtr");
    report_array8((char*)world, 0x1D8, (char*)statsCollector, "ConstrLisPtr");
    report_array8((char*)world, 0x1E8, (char*)statsCollector, "WldDelLisPtr");
    report_array8((char*)world, 0x1F8, (char*)statsCollector, "IslActLisPtr");
    report_array8((char*)world, 0x208, (char*)statsCollector, "PstSimLisPtr");
    report_array8((char*)world, 0x218, (char*)statsCollector, "PstIntLisPtr");
    report_array8((char*)world, 0x228, (char*)statsCollector, "PstColLisPtr");
    report_array8((char*)world, 0x238, (char*)statsCollector, "PstIntLisPtr");
    report_array8((char*)world, 0x258, (char*)statsCollector, "CollLisPtr");

    call_v38((char*)statsCollector);
    statsCollector->clientData = nullptr;
}
