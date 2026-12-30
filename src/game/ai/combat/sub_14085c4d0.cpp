// name: CombatSectorMap::TryClaimFreeSector  // src: GUESS (confidence: low) (locks self, hashes query key into map, creates default full-circle sector list, claims first angle-f)
// sub_14085c4d0: Looks up or inserts a keyed angle-sector array entry under a lock, initialises a default full-circle sector if empty, and invokes sub_14085b980 on the first matching free sector.
#include "types/CombatTargetLocation.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct CombatTargetLocation;
struct MemoryManager;

namespace {
// Struct_14085c4d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085c4d0_self {
    unsigned char _pad_0[0x8];
    unsigned char reservations[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085c4d0_self) == 0x38, "Struct_14085c4d0_self layout");
}

// Opaque_14085c4d0_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085c4d0_dummy;

namespace {
struct IAllocatorFunctor;
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" char BSTScatterTable_Insert_5fd60(void* table, void* key, void* val, void* out);  // 14085fd60
extern "C" void CombatTargetReservation_ReserveArc(void* entry, CombatTargetLocation* arg, unsigned int idx);  // 14085b980

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {

struct LockGuard {
    char* lock;
    __forceinline explicit LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct HeapAlloc {
    void* data;
    unsigned cap;
    unsigned pad;
    __forceinline HeapAlloc() {
        BSTArrayHeapAllocator_ctor(this);
    }
    __forceinline ~HeapAlloc() {}
};

struct ArrayBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor(this);
    }
};

struct EntryArray : HeapAlloc, ArrayBase {};

struct Entry {
    unsigned key;
    unsigned pad;
    EntryArray arr;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}

    __forceinline explicit Entry(unsigned k) : key(k), arr() {}
};

struct IAllocatorFunctor {
    void* vt;
    __forceinline IAllocatorFunctor() : vt(vtbl_1417e1408) {}
    __forceinline ~IAllocatorFunctor() {
        vt = vtbl_1417e1408;
    }
};

struct ArrayAllocFunctor : IAllocatorFunctor {
    void* alloc;
    __forceinline explicit ArrayAllocFunctor(void* a) {
        vt = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~ArrayAllocFunctor() {}
};

struct Sector {
    float a0;
    float a1;
    float a2;
    float a3;
    uint64_t ptr;
};

struct MapBucket {
    unsigned key;
    unsigned pad;
    Entry* val;
    MapBucket* next;
};

}  // namespace

extern "C" unsigned int sub_14085c4d0(clib::BSTScatterTable* self /* src: GUESS (medium) */, CombatTargetLocation* query /* src: GUESS (low) */) {
    LockGuard guard((char*)((Struct_14085c4d0_self*)self)->lock);

    unsigned key = query->targetID;
    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, key);

    MapBucket* buckets = (MapBucket*)self->entries;
    Entry* entry = nullptr;
    if (buckets) {
        MapBucket* b = &buckets[hash & (self->capacity - 1)];
        if (b->next != nullptr) {
            MapBucket* sentinel = (MapBucket*)self->sentinel;
            while (true) {
                if (b->key == key) {
                    entry = b->val;
                    goto found;
                }
                b = b->next;
                if (b == sentinel)
                    break;
            }
        }
    }

    entry = new Entry(key);
    {
        Entry* val = entry;
        unsigned k = query->targetID;
        Opaque_14085c4d0_dummy* dummy;
        BSTScatterTable_Insert_5fd60(((Struct_14085c4d0_self*)self)->reservations, &k, &val, &dummy);
    }

found:
    bool res = false;
    if (entry->arr.size == 0) {
        Sector sec;
        sec.a0 = 0.0f;
        sec.a1 = 6.2831855f;
        float angle = -3.1415927f;  // src: GUESS (medium) wrapped into [0, 2pi) below
        do {
            angle += 6.2831855f;
        } while (angle < 0.0f);
        for (; angle > 6.2831855f; angle += -6.2831855f);
        sec.a3 = 3.1415927f;
        sec.ptr = 0;

        unsigned idx;
        {
            ArrayAllocFunctor func(&entry->arr);
            idx = BSTArrayBase_AddUninitialized(&entry->arr.size, &func, entry->arr.cap, 0x18);
        }
        Sector* dst = (Sector*)entry->arr.data + idx;
        __m128 v = _mm_loadu_ps(&sec.a0);
        v = _mm_shuffle_ps(v, v, 0xD2);
        v = _mm_move_ss(v, _mm_set_ss(angle));
        v = _mm_shuffle_ps(v, v, 0xC9);
        _mm_storeu_ps(&dst->a0, v);
        dst->ptr = sec.ptr;
    }

    if (entry->arr.size != 0) {
        Sector* data = (Sector*)entry->arr.data;
        unsigned i = 0;
        while (true) {
            if (data[i].ptr == 0) {
                float diff = query->angleAngle - data[i].a0;
                if (diff != 0.0f) {
                    if (diff < 0.0f) {
                        if (diff <= -3.1415927f)
                            diff += 6.2831855f;
                    } else if (diff > 3.1415927f) {
                        diff = 6.2831855f - diff;
                    }
                }
                float adiff = fabsf(diff);
                if (data[i].a1 - (adiff + adiff) > query->angleWidth) {
                    CombatTargetReservation_ReserveArc(entry, query, i);
                    res = true;
                    break;
                }
            }
            if (++i >= entry->arr.size)
                break;
        }
    }

    return (bool)(res);
}
