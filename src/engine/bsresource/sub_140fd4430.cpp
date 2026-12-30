// name: BSResource::ConcurrentCache::GetOrCreate  // src: GUESS (confidence: medium) (get-or-create with reader/writer CAS and rehash/grow)
// sub_140fd4430 -- get-or-create in a concurrent open-addressing cache table keyed by a 12-byte resource id
// (table: +0 slot array, +8 capacity, +0xc tombstone count, +0x10/+0x18 counters, +0x14 hit counter,
// +0x1c reader count / writer bit 0x80000000; DAT_1420b6390 = the tombstone sentinel; probe step 5*i+1).
//  * reader: CAS the reader count up (bit 31 cleared), probe (sub_140fd5a50). A live entry: entry refcount (+0xc)++,
//    hit counter++, reader count--, return it.
//  * slot found but empty/tombstone: upgrade to writer (CAS 1 -> 0x80000000); allocate a 0x30-byte entry {id[3],
//    refcount 1, 4 qwords 0}; store it in the slot (tombstones-- when it was one), or when cap > 0x20 and more than half
//    the slots are tombstones, rehash first (sub_140fd50a0) and probe again; counters++, release.
//  * no slot (table full): writer, grow to 2*capacity (sub_140ecf950), re-insert every live entry, insert, free the
//    old array (sub_140ecf9a0).
//  * a failed CAS backs off: Sleep(0) for the first 10000 tries, then Sleep(1).
// Written for the nif host (hosts2) from the retail asm.
#include "types/MemoryManager.h"
#include "types/Struct_140fd4430.h"
#include <intrin.h>
#include <string.h>

namespace {
// Struct_140fd4430_NewEntry_e_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fd4430_NewEntry_e_v {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
}

namespace {
// Struct_140fd4430_NewEntry_e: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140fd4430_NewEntry_e {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140fd4430_NewEntry_e) == 0x30, "Struct_140fd4430_NewEntry_e layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" long long BSResource_ConcurrentCache_FindSlot(void* tbl, void* key, void* hint);  // 140fd5a50
extern "C" void BSTScatterTable_Rehash_d50a0(void* tbl);  // 140fd50a0
extern "C" void* BSResource_DAP_Allocate(unsigned long long size);  // 140ecf950
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_1420b6390[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
__forceinline unsigned* NewEntry(const unsigned* key) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned* e = (unsigned*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);
    if (e) {
        e[0] = key[0];
        e[1] = key[1];
        e[2] = key[2];
        e[3] = 1;
        ((Struct_140fd4430_NewEntry_e_v*)e)->unk10 = 0;
        ((Struct_140fd4430_NewEntry_e_v*)e)->unk18 = 0;
        ((Struct_140fd4430_NewEntry_e*)e)->unk20 = 0;
        ((Struct_140fd4430_NewEntry_e*)e)->unk28 = 0;
    }
    return e;
}
__forceinline void ProbeInsert(unsigned** slots, unsigned cap, unsigned* e) {
    unsigned m = cap - 1;
    unsigned i = e[0] & m;
    unsigned n = cap;
    do {
        if (slots[i]) {
            i = m & (5 * i + 1);
        } else {
            slots[i] = e;
            n = 1;
        }
    } while (--n);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned* sub_140fd4430(Struct_140fd4430* self, unsigned* key) {
    volatile long* rc = (volatile long*)&self->lockState;
    long snapshotCount = *rc;
    unsigned spins = 0;
    unsigned* res = 0;
    do {
        long exp = snapshotCount & 0x7fffffff;
        long got = _InterlockedCompareExchange(rc, exp + 1, exp);
        if (got != exp) {
            snapshotCount = got;
        backoff:
            if (spins >= 0x2710) {
                Sleep(1);
            } else {
                ++spins;
                Sleep(0);
            }
            continue;
        }
        snapshotCount = got;
        unsigned** slot = (unsigned**)BSResource_ConcurrentCache_FindSlot(self, key, BSResource_QTombstone_deadbeef);
        if (slot) {
            unsigned* cur = *slot;
            int wasTomb = cur == (unsigned*)BSResource_QTombstone_deadbeef;
            if (!wasTomb && cur) {
                _InterlockedIncrement((volatile long*)&cur[3]);
                ++*(int*)&self->hitCount;
                res = cur;
                _mm_mfence();
                _InterlockedDecrement(rc);
                continue;
            }
            if (_InterlockedCompareExchange(rc, 0x80000000, 1) != 1) {
                snapshotCount = _InterlockedExchangeAdd(rc, -1) - 1;
                goto backoff;
            }
            res = NewEntry(key);
            unsigned cap = self->capacity;
            if (cap <= 0x20 || self->tombstoneCount <= cap >> 1) {
                *slot = res;
                *(int*)&self->tombstoneCount -= wasTomb;
            } else {
                BSTScatterTable_Rehash_d50a0(self);
                ProbeInsert((unsigned int**)self->entries, self->capacity, res);
            }
            ++*(int*)&self->unk10;
            ++*(int*)&self->unk18;
            _mm_mfence();
            self->lockState = 0;
            continue;
        }
        if (_InterlockedCompareExchange(rc, 0x80000000, 1) != 1) {
            snapshotCount = _InterlockedExchangeAdd(rc, -1) - 1;
            goto backoff;
        }
        unsigned cap2 = 2 * self->capacity;
        unsigned** fresh = (unsigned**)BSResource_DAP_Allocate(16ull * self->capacity);
        memset(fresh, 0, 8ull * cap2);
        for (unsigned i = 0; i < self->capacity; ++i) {
            unsigned* e = (((unsigned int**)self->entries))[i];
            if (e && e != (unsigned*)BSResource_QTombstone_deadbeef) ProbeInsert(fresh, cap2, e);
        }
        res = NewEntry(key);
        ProbeInsert(fresh, cap2, res);
        BSResource_DAP_Deallocate((void*)self->entries);
        ++*(int*)&self->unk10;
        ++*(int*)&self->unk18;
        *(unsigned int***)&self->entries = fresh;
        self->capacity = cap2;
        self->tombstoneCount = 0;
        _mm_mfence();
        self->lockState = 0;
    } while (!res);
    return res;
}
