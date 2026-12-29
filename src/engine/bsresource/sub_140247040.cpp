// name: BSResourceCache::TryRetireEntry  // src: GUESS (confidence: medium) (try-locks table, tombstones entry via state CAS, deletes it, else defers to retry queue)
// sub_140247040 -- try to retire a cache entry immediately: under the table's
// try-lock, unlink it (tombstone 0x142079f40) from the open-addressed table when its
// state CASes 0x40000000 -> 0x70000000, then destroy it (release payload, drop the
// owner's 0x1000-scaled ref, sized delete). If the table is busy or the entry is still
// referenced, defer it to the retry queue at +0x128 with tries+1.
#include <intrin.h>
#include "polymorphic_object.h"
#include "global_names.h"  // global names
extern "C" {
bool LipSynchAnimDB_DBTraits_IsReleasable(void*, void*);
void LipSynchAnim_dtor(void*, int);
void operator_delete_sized(void*, unsigned long long);
void BSResource_QueueEntryForDeferredRelease(void*, void*, int);
extern char DAT_142079f40[];
}

namespace {
struct Owner {
    void** vtbl;
    char pad[8];
    volatile long refs;  // +0x10, 0x1000 per reference
};
struct Payload {
    char pad[0x28];
    int busy;
};
struct Entry {  // 0x30
    unsigned hash;
    char pad4[8];
    volatile long state;  // +0x0c
    char pad10[0x10];
    Owner* owner;                       // +0x20
    Payload* payload;                   // +0x28
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    __forceinline ~Entry() {
        if (Owner* o = owner) {
            long cur = o->refs, prev, nv;
            do {
                prev = cur;
                nv = cur - 0x1000;
                cur = _InterlockedCompareExchange(&o->refs, nv, cur);
            } while (cur != prev);
            if (!(nv & 0xfffff000)) ((PolymorphicObject*)o)->DeletingDtor(1);
        }
    }
};
struct Table {
    char pad[0x40];
    Entry** slots;                      // +0x40
    unsigned capacity;                  // +0x48
    int tombstones;                     // +0x4c
    int count;                          // +0x50
    char pad54[8];
    volatile long lock;  // +0x5c
    char pad60[0xc8];
    char retry[1];  // +0x128
};
}

// sub_140242700  name: LipSynchAnimDB::DBTraits::IsReleasable  // src: COMMUNITY (CrashLogger; the code agrees: true if payload absent or unused; gates entry retirement)
// sub_140242700  name: LipSynchAnimDB::DBTraits::IsReleasable  // src: COMMUNITY (CrashLogger; the code agrees: true if payload absent or unused; gates entry retirement)
extern "C" void sub_140247040(Table* t, Entry* e, int tries) {
    if (_InterlockedCompareExchange(&t->lock, 0x80000000, 0) == 0) {
        int status = 2;  // 0 = unlinked, 2 = table busy/not unlinked, 3 = unlink failed (src: GUESS (low))
        if (LipSynchAnimDB_DBTraits_IsReleasable(e, &e->payload) &&
            _InterlockedCompareExchange(&e->state, 0x70000000, 0x40000000) == 0x40000000) {
            unsigned remaining = t->capacity;  // probe count, bounded by capacity (src: GUESS (low))
            status = 3;
            unsigned mask = remaining - 1;  // src: GUESS (low)
            unsigned idx = e->hash & mask;  // src: GUESS (medium) probe start
            do {
                if (t->slots[idx] == e) {
                    t->slots[idx] = (Entry*)g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode;
                    ++t->tombstones;
                    --t->count;
                    status = 0;
                    break;
                }
                idx = (idx * 5 + 1) & mask;  // quadratic-ish probe sequence
            } while (--remaining);
            _mm_mfence();
        }
        t->lock = 0;
        if (status == 0 ||
            (status == 3 && (!e->payload || !e->payload->busy) &&
             _InterlockedCompareExchange(&e->state, 0x70000000, 0x40000000) == 0x40000000)) {
            if (e->payload) LipSynchAnim_dtor(e->payload, 1);
            e->payload = nullptr;
            delete e;
            return;
        }
    }
    BSResource_QueueEntryForDeferredRelease(t->retry, e, tries + 1);
}
