// CombatCoverMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverMap.h
#include "types/CombatCoverMap.h"
#include "bst_array_owner.h"
extern "C" void BSCRC32_CRC_4Bytes(unsigned int* hash, unsigned int key) throw(...);  // 140ce2570
#include "crt_bounded_copy.h"
#include "scatter_table_find.h"
#include <new>
#include <string.h>
#include "types/CombatCoverLocation.h"
#include "types/CombatCoverReservation.h"
#include "types/CombatCoverSearchData.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"
extern "C" unsigned int* BSReadWriteLock_ctor(void* p) throw(...);  // 140ce3230
extern "C" char DAT_1420b9708[];
// Opaque_140812240_argA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140812240_argA;
// Opaque_140812240_argB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140812240_argB;
extern "C" void BSReadWriteLock_LockForRead(void* lock /* src: GUESS (low) */) throw(...);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p /* src: GUESS (low) */) throw(...);  // 140ce3510
extern "C" void* CombatCoverReservation_ctor(void* out /* src: GUESS (low) */, const void* key /* src: GUESS (low) */) throw(...);  // 140811630
extern "C" bool sub_1408116f0(void* obj /* src: GUESS (low) */, void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */) throw(...);
namespace {
struct LockGuard {
    void* p;  // src: GUESS (low)
    __forceinline LockGuard(void* lockAddr /* src: GUESS (medium) */) : p(lockAddr) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
struct CombatCoverLocation;
struct MemoryManager;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
};
}
extern "C" void CombatCoverReservation_ReserveCoverSegment(void* self, void* a2, unsigned int index, float width) throw(...);  // 140811ed0
extern "C" char BSTHashMap_Insert_12900(void* a1, void* a2, void* a3) throw(...);  // 140812900
extern "C" CombatCoverLocation* CombatCoverLocation_ctor(void* self, const void* a2, const void* segment, float radius) throw(...);  // 140814900
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned) throw(...);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForWrite(void* lock) throw(...);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock) throw(...);  // 140ce3520
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_1420a24a0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct WriteGuard {
    void* lock;
    __forceinline WriteGuard(void* toLock) : lock(toLock) { BSReadWriteLock_LockForWrite(lock); }
    __forceinline ~WriteGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct FunctorGuard : IAllocatorFunctor {
    void* alloc;
    __forceinline FunctorGuard(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~FunctorGuard() {
        vtbl = vtbl_1417e1408;
    }
};

struct Obj70 {
    char pad[0x70];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj70(char* a2) {
        ((void* (*)(void* a1, const void* a2))CombatCoverReservation_ctor)(this, a2);
    }
};

struct ObjA0 {
    char pad[0xA0];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ObjA0(char* a2, char* a3, float a4) {
        CombatCoverLocation_ctor(this, a2, a3, a4);
    }
};

}
extern "C" bool CombatCoverReservation_UnreserveCover(void* self, CombatCoverLocation* key) throw(...);  // 140811b70
extern "C" void operator_delete_sized(void* aw1, unsigned long long size);  // 1415a743c
namespace {
}

namespace {
// A reservation that lives in the function.
struct OwnedReservation : CombatCoverReservation {
    __forceinline OwnedReservation(const CombatCoverEdge* edge) { CombatCoverReservation_ctor(this, edge); }
    __forceinline ~OwnedReservation() {
        if (segments.items) {
            BSTArrayHeapAllocator_Deallocate(&segments);
            segments.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&segments.size);
        BSTArrayHeapAllocator_dtor(&segments);
    }
};

// The hash map, empty.
struct EmptyMap : clib::BSTScatterTable {
    __forceinline EmptyMap() {
        *(unsigned long long*)&capacity = 0;  // the capacity and the number of free entries
        good = 0;
        sentinel = g_CombatCoverMap_ctor_data;
        entries = nullptr;
    }
    ~EmptyMap();
};
struct EmptyLock {
    clib::BSReadWriteLock lock;
    __forceinline EmptyLock() { BSReadWriteLock_ctor(&lock); }
};
struct EmptyCoverMap {
    EmptyMap reservations;
    EmptyLock lock;
    __forceinline EmptyCoverMap() {}
    ~EmptyCoverMap();
};
}

namespace {
typedef scatter::NumberEntry<CombatCoverReservation*> Entry;
__forceinline Entry* FindReservation(const clib::BSTScatterTable& table, unsigned int key) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, key);
    Entry* entry = (Entry*)table.entries;
    if (entry) {
        entry += hash & (table.capacity - 1);
        if (!entry->next)
            return nullptr;
        do {
            if (entry->key == key)
                return entry;
            entry = entry->next;
        } while (entry != table.sentinel);
    }
    return nullptr;
}

__forceinline void RemoveReservation(clib::BSTScatterTable& table, unsigned int key) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, key);
    Entry* entry = (Entry*)table.entries;
    if (!entry)
        return;
    entry += hash & (table.capacity - 1);
    if (!entry->next)
        return;
    Entry* previous = nullptr;
    do {
        if (entry->key == key) {
            Entry* next = entry->next;
            Entry* sentinel = (Entry*)table.sentinel;
            if (next == sentinel) {
                if (previous)
                    previous->next = sentinel;
                entry->next = nullptr;
            } else {
                entry->next = nullptr;
                if (next) {
                    *entry = *next;
                } else {
                    memset(entry, 0, sizeof(Entry));
                    crt::InvalidCall(EINVAL);
                }
                next->next = nullptr;
            }
            ++table.free;
            return;
        }
        previous = entry;
        entry = entry->next;
    } while (entry != table.sentinel);
}
}

// sub_140812110  name: CombatCoverMap::CombatCoverMap  // src: LE_MAP (??0CombatCoverMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
CombatCoverMap* CombatCoverMap::Construct_140812110() {
    SKD_FN(140812110);
    *(unsigned long long*)&this->reservations.capacity = 0;  // the capacity and the number of free entries
    this->reservations.good = 0;
    this->reservations.sentinel = g_CombatCoverMap_ctor_data;
    this->reservations.entries = nullptr;
    try {
        BSReadWriteLock_ctor(&this->lock);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140812240  name: CombatCoverMap::FindCoverReservations  // src: FO4_PDB (?FindCoverReservations@CombatCoverMap@@QEBA_NAEBVCombatCoverEdge@@AEBVCombatCoverEdgeSegment@@PEBVCombatCoverSearch@@AEAV?$BSTSmallArray@M$0CA@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 4.0 above the next one)
// Lock-guarded hash-table lookup; falls back to sub_140811630 + sub_1408116f0 when the key is absent.
bool CombatCoverMap::FindCoverReservations(CombatCoverEdge* edge /* src: FO4_PDB (type) */, void* argA__p, void* argB__p) {
    SKD_FN(140812240);
    Opaque_140812240_argA* argA /* src: GUESS (low) */ = (Opaque_140812240_argA*)argA__p;
    Opaque_140812240_argB* argB /* src: GUESS (low) */ = (Opaque_140812240_argB*)argB__p;
    LockGuard guard(this->lock);
    const Entry* entry = FindReservation(this->reservations, edge->coverKey);
    if (entry)
        return sub_1408116f0(entry->value, argA, argB);
    OwnedReservation reservation(edge);
    return sub_1408116f0(&reservation, argA, argB);
}

// sub_140812370  name: CombatCoverMap::ReserveCover  // src: FO4_PDB (?ReserveCover@CombatCoverMap@@QEAAPEAVCombatCoverLocation@@AEBVCombatCoverEdge@@AEBVCombatCoverEdgeSegment@@PEBVCombatCoverSearch@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.4 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
CombatCoverLocation* CombatCoverMap::ReserveCover(CombatCoverEdge* edge /* src: FO4_PDB (type) */, CombatCoverSearchData* search /* src: GUESS (high) */, float offset /* src: GUESS (medium) */) {
    SKD_FN(140812370);
    WriteGuard guard(this->lock);

    CombatCoverReservation* coverEntry;
    const Entry* entry = FindReservation(this->reservations, edge->coverKey);
    if (entry) {
        coverEntry = entry->value;
    } else {
        coverEntry = (CombatCoverReservation*)(new Obj70(((char*)edge)));
        CombatCoverReservation* val = coverEntry;
        unsigned int keyCopy = edge->coverKey;
        BSTHashMap_Insert_12900(&this->reservations.pad08, &keyCopy, &val);
    }

    float maxSpan = coverEntry->coverEdge.length;
    float radius = *(float*)search->actorRadius;
    float prod = (radius + radius) * fCombatCoverReservationWidthMult;
    float reserveWidth = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(maxSpan), _mm_set_ss(prod)));

    unsigned int count = coverEntry->segments.size;
    if (!count) {
        CombatCoverSegment temp;
        temp.coverLocation = nullptr;
        unsigned int idx;
        {
            FunctorGuard func((char*)&coverEntry->segments);
            idx = BSTArrayBase_AddUninitialized(&coverEntry->segments.size, &func, coverEntry->segments.capacity, 0x10);
        }
        temp.start = 0.0f;
        temp.end = maxSpan;
        CombatCoverSegment* arr = coverEntry->segments.items;
        arr[idx] = temp;
        count = coverEntry->segments.size;
    }

    void* result = nullptr;
    unsigned int i = 0;
    if (count) {
        do {
            CombatCoverSegment* arr = coverEntry->segments.items;
            if (arr[i].coverLocation == nullptr) {
                float half = reserveWidth * kFloat_0p5_copy3;
                if (offset - half >= arr[i].start && half + offset <= arr[i].end) {
                    result = new ObjA0(((char*)coverEntry), (char*)search, offset);
                    CombatCoverReservation_ReserveCoverSegment(coverEntry, result, i, reserveWidth);
                }
            }
            ++i;
        } while (i < coverEntry->segments.size);
    }

    return (CombatCoverLocation*)result;
}

// sub_140812630  name: CombatCoverMap::UnreserveCover  // src: FO4_PDB (?UnreserveCover@CombatCoverMap@@QEAAXPEAVCombatCoverLocation@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.6)
// Frees the segment of the location; a reservation with nothing taken any more is removed from the table.
void CombatCoverMap::UnreserveCover(CombatCoverLocation* record /* src: GUESS (medium) */) {
    SKD_FN(140812630);
    WriteGuard guard(this->lock);

    const Entry* entry = FindReservation(this->reservations, record->coverMapKey);
    if (!entry)
        return;
    CombatCoverReservation* val = entry->value;
    if (!CombatCoverReservation_UnreserveCover(val, record))
        return;

    if (val) {
        ((OwnedReservation*)val)->~OwnedReservation();
        operator_delete_sized(val, sizeof(CombatCoverReservation));
    }

    RemoveReservation(this->reservations, record->coverMapKey);
}
