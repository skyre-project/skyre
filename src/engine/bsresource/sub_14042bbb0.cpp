// name: BSResource::EntryDB::GetOrCreateEntry  // src: GUESS (confidence: medium) (reader/writer spin lock, lookup then ref-taking hit or insert of new 0x30-byte entry, rehash/grow on)
// sub_14042bbb0 -- get-or-create a refcounted cache entry for a 12-byte key in an
// open-addressed table guarded by a reader/writer spin word (+0x1c: bit 31 writer,
// low bits readers, Sleep(0)/Sleep(1) back-off). Readers look the key up
// (sub_1404305d0); a hit takes a reference. A miss upgrades to writer and inserts a
// new 0x30-byte entry, reusing a tombstone, rehashing in place when tombstones
// dominate (sub_14042f6b0), or doubling the table when no slot is left.
#include <intrin.h>
#include <string.h>
#include "mem_tag_list_push_front.h"
#include "global_names.h"  // global names
extern "C" {
void* BSResource_DAP_Allocate(unsigned);
void BSResource_DAP_Deallocate(void*);
void Table_Rehash_2f6b0(void*);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
extern char DAT_1420b06a4[];  // tombstone
}

namespace {
struct Key {
    unsigned a, b, c;
};
struct Entry {
    unsigned k0, k1, k2;
    volatile long rc;  // +0x0c
    void* p10;
    void* p18;
    void* p20;
    void* p28;
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    __forceinline Entry(const Key* k) {
        k0 = k->a;
        k1 = k->b;
        k2 = k->c;
        rc = 1;
        p10 = nullptr;
        p18 = nullptr;
        p20 = nullptr;
        p28 = nullptr;
    }
};
struct Table {
    Entry** slots;
    unsigned capacity;                  // +0x08
    unsigned tombstones;                // +0x0c
    int inserts;                        // +0x10
    int hits;                           // +0x14
    int count;                          // +0x18
    volatile long lock;                 // +0x1c
};
__forceinline void place(Entry** slots, unsigned cap, Entry* e) {
    unsigned mask = cap - 1;
    unsigned i = e->k0 & mask;
    unsigned n = cap;
    do {
        if (!slots[i]) {
            slots[i] = e;
            n = 1;
        } else {
            i = (i * 5 + 1) & mask;
        }
    } while (--n);
}
}
extern "C" long long* BSResource_Table_FindSlot(void*, const void*, void*);  // 1404305d0

extern "C" Entry* sub_14042bbb0(Table* t, const Key* key) {
    unsigned st = t->lock;
    unsigned spins = 0;
    Entry* result = nullptr;
    for (;;) {
        unsigned expect = st & 0x7fffffff;
        st = _InterlockedCompareExchange(&t->lock, expect + 1, expect);
        if (st == expect) {
            Entry** slot = (Entry**)BSResource_Table_FindSlot(t, key, g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry);
            if (slot) {
                Entry* e = *slot;
                bool tomb = e == (Entry*)g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry;
                if (!tomb && e) {
                    _InterlockedIncrement(&e->rc);
                    ++t->hits;
                    result = e;
                    _mm_mfence();
                    _InterlockedDecrement(&t->lock);
                    goto check;
                }
                if (_InterlockedCompareExchange(&t->lock, 0x80000000, 1) == 1) {
                    Entry* n = new Entry(key);
                    if (t->capacity > 0x20 && t->tombstones > t->capacity >> 1) {
                        Table_Rehash_2f6b0(t);
                        place(t->slots, t->capacity, n);
                    } else {
                        *slot = n;
                        t->tombstones -= tomb;
                    }
                    ++t->inserts;
                    ++t->count;
                    _mm_mfence();
                    t->lock = 0;
                    result = n;
                    goto check;
                }
                st = _InterlockedExchangeAdd(&t->lock, -1) - 1;
                if (spins < 10000) {
                    ++spins;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                goto check;
            }
            if (_InterlockedCompareExchange(&t->lock, 0x80000000, 1) == 1) {
                unsigned cap = t->capacity * 2;
                Entry** ns = (Entry**)BSResource_DAP_Allocate(cap * 8);
                memset(ns, 0, (unsigned long long)cap << 3);
                for (unsigned i = 0; i < t->capacity; ++i) {
                    Entry* e = t->slots[i];
                    if (e && e != (Entry*)g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry) place(ns, cap, e);
                }
                Entry* n = new Entry(key);
                place(ns, cap, n);
                BSResource_DAP_Deallocate(t->slots);
                ++t->inserts;
                ++t->count;
                t->slots = ns;
                t->capacity = cap;
                t->tombstones = 0;
                _mm_mfence();
                t->lock = 0;
                result = n;
                goto check;
            }
            st = _InterlockedExchangeAdd(&t->lock, -1) - 1;
        }
        Sleep(spins < 10000 ? (++spins, 0) : 1);
    check:
        if (result) return result;
    }
}
