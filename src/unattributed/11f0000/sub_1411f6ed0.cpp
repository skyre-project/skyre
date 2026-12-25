// name: CollectActiveRayCastSearches  // src: GUESS (confidence: low) (hash-map visitor appends entries with running or notify flags to a BSScrapArray of NiPointers)
// sub_1411f6ed0 -- hash-map visitor: walk every occupied entry (0x18 bytes: key, NiPointer value at
// +8, chain link at +0x10) of the map's entry table (+0x20, capacity +0x04) and append each
// ray-cast search that is still running (+0x88) or has a pending notification (+0x89) to the
// BSScrapArray<NiPointer<...>> held by the context (*ctx: data +8, capacity +0x10, size +0x18),
// growing it through a BSTArrayAllocatorFunctor<BSScrapArrayAllocator>.  The value is held by a
// local NiPointer for each step (refcount at +0x28).  Always returns 1 (continue).
// EH unwind map: NiPointer dtor sub_1411f7830, functor dtor sub_14010fca0.
#include <intrin.h>
#include "polymorphic_object.h"
#include <new>
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // 140ce0a20
extern "C" char DAT_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::`vftable'
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::`vftable'

namespace {
struct Search {
    void (**vt)(Search*, int);
    char pad8[0x20];
    volatile long rc;  // +0x28
    char pad2c[0x5C];
    char running;                       // +0x88
    char notify;                        // +0x89
};

struct SPtr {
    Search* p;
    __forceinline SPtr(Search* s) : p(s) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~SPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

struct Arr {
    void* alloc;
    SPtr* data;                         // +0x08
    unsigned cap;                       // +0x10
    unsigned pad14;
    unsigned size;  // +0x18
};

struct Functor {
    void* vt;
    Arr* arr;
    __forceinline Functor(Arr* a) {
        vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        arr = a;
    }
    __forceinline ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

struct Entry {
    void* key;
    Search* val;                        // +0x08
    Entry* next;                        // +0x10
};

struct Map {
    unsigned pad0;
    unsigned cap;  // +0x04
    char pad8[0x18];
    Entry* entries;  // +0x20
};

}

extern "C" int sub_1411f6ed0(Map* map /* src: GUESS (high) */, Arr** ctx) {
    Entry* finish = 0;  // src: GUESS (medium) one past the last occupied entry
    Entry* it = 0;  // src: GUESS (medium) current entry
    Entry* end = 0;  // src: GUESS (medium) end of the entry table
    Entry* first = map->entries;  // src: GUESS (medium) start of the entry table
    if (first) {
        end = first + map->cap;
        bool has_link = false;  // src: GUESS (low)
        it = first;
        do {
            if (it >= end) break;
            if (it->next)
                has_link = true;
            else
                ++it;
        } while (!has_link);
        finish = first + map->cap;
    }
    if (it != finish) {
        do {
            SPtr hold(it->val);  // src: GUESS (medium) keeps the search alive during this step
            if (hold.p->running || hold.p->notify) {
                Arr* arr = *ctx;  // src: GUESS (medium) array the search is appended to
                unsigned slot = BSTArrayBase_AddUninitialized(&arr->size, &Functor(arr), arr->cap, 8);  // src: GUESS (medium) index of the new slot
                if (slot != 0xFFFFFFFF) new (&arr->data[slot]) SPtr(hold.p);
            }
            do
                ++it;
            while (it < end && !it->next);
        } while (it != finish);
    }
    return 1;
}
