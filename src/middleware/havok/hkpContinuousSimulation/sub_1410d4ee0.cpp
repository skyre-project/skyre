// name: hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs  // src: HAVOK_SDK (between matched neighbours of the same object 0.613, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpContinuousSimulation::collideEntitiesBroadPhaseContinuousFindPairs(hkpEntity * *,int,hkpWorld *,hkArray<hkpBroadPhaseHandlePair,hkContainerHeapAllocator> &,hkArray<hkpBroadPhaseHandlePair,hkContainerHeapAllocator> &))
// sub_1410d4ee0: gather entity AABBs, run broadphase updateAabbs, and remove duplicate pairs
#include "types/hkMemoryRouter.h"
#include "types/Struct_1410d4ee0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d4ee0_outHandle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d4ee0_outHandle {
    unsigned char _pad_0[0x20];
    char* prefetchEntity;  // 20  src: GUESS (low)
};
}

namespace {
// Struct_1410d4ee0_aabbs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_aabbs {
    unsigned char _pad_0[0x8];
    unsigned int minZ;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d4ee0_aabbs) == 0xC, "Struct_1410d4ee0_aabbs layout");
}

namespace {
// Struct_1410d4ee0_prefEnt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_prefEnt {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d4ee0_prefEnt) == 0x28, "Struct_1410d4ee0_prefEnt layout");
}

namespace {
// Struct_1410d4ee0_bp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_bp {
    unsigned char _pad_0[0x28];
    void* criticalSection;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d4ee0_bp) == 0x30, "Struct_1410d4ee0_bp layout");
}

namespace {
// Struct_1410d4ee0_c0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_c0 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* sectionName;                        // 10  src: GUESS (medium)
    unsigned char nextRecord[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d4ee0_c0) == 0x20, "Struct_1410d4ee0_c0 layout");
}

namespace {
// Struct_1410d4ee0_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_c1 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d4ee0_c1) == 0x18, "Struct_1410d4ee0_c1 layout");
}

namespace {
// Struct_1410d4ee0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_c2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d4ee0_c2) == 0x18, "Struct_1410d4ee0_c2 layout");
}

namespace {
// Struct_1410d4ee0_c3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_c3 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d4ee0_c3) == 0x18, "Struct_1410d4ee0_c3 layout");
}

namespace {
// Struct_1410d4ee0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d4ee0_ent {
    unsigned char _pad_0[0x44];
    unsigned char broadPhaseHandle;  // 44  src: GUESS (medium)
    unsigned char _pad_45[0xB];
    unsigned int baseMinX;                 // 50  src: GUESS (medium)
    unsigned int baseMinY;                 // 54  src: GUESS (medium)
    unsigned int baseMinZ;                 // 58  src: GUESS (medium)
    unsigned char expansionMinX;                // 5C  src: GUESS (medium)
    unsigned char expansionMinY;                // 5D  src: GUESS (medium)
    unsigned char expansionMinZ;                // 5E  src: GUESS (medium)
    unsigned char shift;                // 5F  src: GUESS (low)
    unsigned int baseMaxX;                 // 60  src: GUESS (medium)
    unsigned int baseMaxY;                 // 64  src: GUESS (medium)
    unsigned int baseMaxZ;                 // 68  src: GUESS (medium)
    unsigned char expansionMaxX;                // 6C  src: GUESS (medium)
    unsigned char expansionMaxY;                // 6D  src: GUESS (medium)
    unsigned char expansionMaxZ;                // 6E  src: GUESS (medium)
    unsigned char _pad_6F[0x1];
};
static_assert(sizeof(Struct_1410d4ee0_ent) == 0x70, "Struct_1410d4ee0_ent layout");
}

namespace {
struct Lifo {
    void* pad0[2];
    int maxFastSize;
    int pad14;
    char* cur;
    char* end;
    void* firstNonLifo;
};

struct PairArr {
    void* data;
    int size;
    int capAndFlags;
};

struct TimerStream {
    void* pad0;
    char* cur;
    void* pad10;
    char* end;
};
}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" unsigned int DAT_14325a8e0;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(void* world, void** entityPtr, int count);  // 140b67210
extern "C" void hkpTypedBroadPhaseDispatcher_removeDuplicates(PairArr* added, PairArr* removed);  // 140c03d90
extern "C" void sub_140c1efb0(char* a);
extern "C" void sub_140c1efd0(char* a);

extern "C" void sub_1410d4ee0(void* a1, void** entities, unsigned int numEntities, Struct_1410d4ee0* sim, PairArr* added, PairArr* removed) {
    (void)a1;
    if (!numEntities)
        return;

    TimerStream* ts0 = (TimerStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d4ee0_c0* c0 = (Struct_1410d4ee0_c0*)ts0->cur;
    if ((char*)c0 < ts0->end) {
        c0->timerName = "LtBroadPhase";
        c0->sectionName = "StGatherAabbs";
        c0->timestamp = __rdtsc();
        ts0->cur = (char*)&c0->nextRecord;
    }

    hkMemoryRouter* lifo0 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int aabbsBytes = ((numEntities << 5) + 0x7F) & ~0x7F;
    Struct_1410d4ee0_aabbs* aabbs = (Struct_1410d4ee0_aabbs*)lifo0->stack.cur;
    char* next0 = (char*)aabbs + aabbsBytes;
    if (aabbsBytes > lifo0->stack.slabSize || next0 > (char*)lifo0->stack.end)
        aabbs = (Struct_1410d4ee0_aabbs*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo0, aabbsBytes);
    else
        lifo0->stack.cur = next0;

    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int handlesBytes = (numEntities * 8 + 0x7F) & ~0x7F;
    char* handles = (char*)lifo1->stack.cur;
    char* next1 = handles + handlesBytes;
    if (handlesBytes > lifo1->stack.slabSize || next1 > (char*)lifo1->stack.end)
        handles = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, handlesBytes);
    else
        lifo1->stack.cur = next1;

    int i = (int)numEntities - 1;
    if (i >= 0) {
        unsigned int* outAabb = &aabbs->minZ;
        void** outHandle = (void**)handles;
        ptrdiff_t entDelta = (char*)entities - handles;
        do {
            Struct_1410d4ee0_ent* ent = (Struct_1410d4ee0_ent*)*(char**)((char*)outHandle + entDelta);
            void* entLocal = ent;
            if (i >= 4) {
                Struct_1410d4ee0_prefEnt* prefEnt = (Struct_1410d4ee0_prefEnt*)((Struct_1410d4ee0_outHandle*)((char*)outHandle + entDelta))->prefetchEntity;
                _mm_prefetch((char*)&prefEnt->collidable, _MM_HINT_T0);
            }
            *outHandle = &ent->broadPhaseHandle;
            if (ent->baseMinX > ent->baseMaxX) {
                hkpEntityAabbUtil_entityBatchRecalcAabb(sim->unkC8, &entLocal, 1);
            }
            unsigned char shift = ent->shift;
            ++outHandle;
            unsigned int minY = ent->baseMinY - ((unsigned int)ent->expansionMinY << shift);
            unsigned int minZ = ent->baseMinZ - ((unsigned int)ent->expansionMinZ << shift);
            unsigned int minX = ent->baseMinX - ((unsigned int)ent->expansionMinX << shift);
            outAabb[0] = minZ;
            outAabb[-2] = minX;
            outAabb[-1] = minY;
            unsigned int maxY = ((unsigned int)ent->expansionMaxY << shift) + ent->baseMaxY;
            unsigned int maxZ = ((unsigned int)ent->expansionMaxZ << shift) + ent->baseMaxZ;
            unsigned int maxX = ((unsigned int)ent->expansionMaxX << shift) + ent->baseMaxX;
            outAabb[2] = maxX;
            outAabb[3] = maxY;
            outAabb[4] = maxZ;
            outAabb += 8;
            --i;
        } while (i >= 0);
    }

    TimerStream* ts1 = (TimerStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d4ee0_c1* c1 = (Struct_1410d4ee0_c1*)ts1->cur;
    if ((char*)c1 < ts1->end) {
        c1->timerName = "St3AxisSweep";
        c1->timestamp = __rdtsc();
        ts1->cur = (char*)&c1->nextRecord;
    }

    Struct_1410d4ee0_bp* bp = (Struct_1410d4ee0_bp*)sim->broadPhase;
    if (bp->criticalSection)
        sub_140c1efb0((char*)bp);

    bp = (Struct_1410d4ee0_bp*)sim->broadPhase;
    (*(void (**)(char*, void*, void*, unsigned int, PairArr*, PairArr*))(*(char**)bp + 0x60))(
        (char*)bp, handles, aabbs, numEntities, added, removed);

    bp = (Struct_1410d4ee0_bp*)sim->broadPhase;
    if (bp->criticalSection)
        sub_140c1efd0((char*)bp);

    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int relHandles = (handlesBytes + 0xF) & ~0xF;
    if (handlesBytes > lifo2->stack.slabSize || handles + relHandles != (char*)lifo2->stack.cur || lifo2->stack.firstNonLifoEnd == handles)
        hkLifoAllocator_slowBlockFree((Lifo*)lifo2, handles, relHandles);
    else
        lifo2->stack.cur = handles;

    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int relAabbs = (aabbsBytes + 0xF) & ~0xF;
    if (aabbsBytes > lifo3->stack.slabSize || (char*)aabbs + relAabbs != (char*)lifo3->stack.cur || lifo3->stack.firstNonLifoEnd == aabbs)
        hkLifoAllocator_slowBlockFree((Lifo*)lifo3, aabbs, relAabbs);
    else
        lifo3->stack.cur = aabbs;

    if (added->size + removed->size > 0) {
        TimerStream* ts2 = (TimerStream*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_1410d4ee0_c2* c2 = (Struct_1410d4ee0_c2*)ts2->cur;
        if ((char*)c2 < ts2->end) {
            c2->timerName = "StRemoveDup";
            c2->timestamp = __rdtsc();
            ts2->cur = (char*)&c2->nextRecord;
        }
        hkpTypedBroadPhaseDispatcher_removeDuplicates(added, removed);
    }

    TimerStream* ts3 = (TimerStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d4ee0_c3* c3 = (Struct_1410d4ee0_c3*)ts3->cur;
    if ((char*)c3 < ts3->end) {
        c3->timerName = "lt";
        c3->timestamp = __rdtsc();
        ts3->cur = (char*)&c3->nextRecord;
    }
}
