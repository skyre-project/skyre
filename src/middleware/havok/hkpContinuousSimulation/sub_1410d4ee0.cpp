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
    char* unk20;  // 20
};
}

namespace {
// Struct_1410d4ee0_aabbs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_aabbs {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1410d4ee0_aabbs) == 0xC, "Struct_1410d4ee0_aabbs layout");
}

namespace {
// Struct_1410d4ee0_prefEnt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_prefEnt {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d4ee0_prefEnt) == 0x28, "Struct_1410d4ee0_prefEnt layout");
}

namespace {
// Struct_1410d4ee0_bp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_bp {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1410d4ee0_bp) == 0x30, "Struct_1410d4ee0_bp layout");
}

namespace {
// Struct_1410d4ee0_c0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_c0 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d4ee0_c0) == 0x20, "Struct_1410d4ee0_c0 layout");
}

namespace {
// Struct_1410d4ee0_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_c1 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d4ee0_c1) == 0x18, "Struct_1410d4ee0_c1 layout");
}

namespace {
// Struct_1410d4ee0_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_c2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d4ee0_c2) == 0x18, "Struct_1410d4ee0_c2 layout");
}

namespace {
// Struct_1410d4ee0_c3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4ee0_c3 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d4ee0_c3) == 0x18, "Struct_1410d4ee0_c3 layout");
}

namespace {
// Struct_1410d4ee0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d4ee0_ent {
    unsigned char _pad_0[0x44];
    unsigned char unk44;  // 44
    unsigned char _pad_45[0xB];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char unk5C;                // 5C
    unsigned char unk5D;                // 5D
    unsigned char unk5E;                // 5E
    unsigned char shift;                // 5F  src: GUESS (low)
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned char unk6C;                // 6C
    unsigned char unk6D;                // 6D
    unsigned char unk6E;                // 6E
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
        c0->unk00 = "LtBroadPhase";
        c0->unk10 = "StGatherAabbs";
        c0->unk08 = __rdtsc();
        ts0->cur = (char*)&c0->unk18;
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
        unsigned int* outAabb = &aabbs->unk08;
        void** outHandle = (void**)handles;
        ptrdiff_t entDelta = (char*)entities - handles;
        do {
            Struct_1410d4ee0_ent* ent = (Struct_1410d4ee0_ent*)*(char**)((char*)outHandle + entDelta);
            void* entLocal = ent;
            if (i >= 4) {
                Struct_1410d4ee0_prefEnt* prefEnt = (Struct_1410d4ee0_prefEnt*)((Struct_1410d4ee0_outHandle*)((char*)outHandle + entDelta))->unk20;
                _mm_prefetch((char*)&prefEnt->unk20, _MM_HINT_T0);
            }
            *outHandle = &ent->unk44;
            if (ent->unk50 > ent->unk60) {
                hkpEntityAabbUtil_entityBatchRecalcAabb(sim->unkC8, &entLocal, 1);
            }
            unsigned char shift = ent->shift;
            ++outHandle;
            unsigned int minY = ent->unk54 - ((unsigned int)ent->unk5D << shift);
            unsigned int minZ = ent->unk58 - ((unsigned int)ent->unk5E << shift);
            unsigned int minX = ent->unk50 - ((unsigned int)ent->unk5C << shift);
            outAabb[0] = minZ;
            outAabb[-2] = minX;
            outAabb[-1] = minY;
            unsigned int maxY = ((unsigned int)ent->unk6D << shift) + ent->unk64;
            unsigned int maxZ = ((unsigned int)ent->unk6E << shift) + ent->unk68;
            unsigned int maxX = ((unsigned int)ent->unk6C << shift) + ent->unk60;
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
        c1->unk00 = "St3AxisSweep";
        c1->unk08 = __rdtsc();
        ts1->cur = (char*)&c1->unk10;
    }

    Struct_1410d4ee0_bp* bp = (Struct_1410d4ee0_bp*)sim->unk88;
    if (bp->unk28)
        sub_140c1efb0((char*)bp);

    bp = (Struct_1410d4ee0_bp*)sim->unk88;
    (*(void (**)(char*, void*, void*, unsigned int, PairArr*, PairArr*))(*(char**)bp + 0x60))(
        (char*)bp, handles, aabbs, numEntities, added, removed);

    bp = (Struct_1410d4ee0_bp*)sim->unk88;
    if (bp->unk28)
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
            c2->unk00 = "StRemoveDup";
            c2->unk08 = __rdtsc();
            ts2->cur = (char*)&c2->unk10;
        }
        hkpTypedBroadPhaseDispatcher_removeDuplicates(added, removed);
    }

    TimerStream* ts3 = (TimerStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_1410d4ee0_c3* c3 = (Struct_1410d4ee0_c3*)ts3->cur;
    if ((char*)c3 < ts3->end) {
        c3->unk00 = "lt";
        c3->unk08 = __rdtsc();
        ts3->cur = (char*)&c3->unk10;
    }
}
