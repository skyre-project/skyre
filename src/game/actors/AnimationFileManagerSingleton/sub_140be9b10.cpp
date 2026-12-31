// name: BSAnimationSetRequest::IsCompleted  // src: LE_MAP (matched by reading the code, confidence: high: true when every id has an entry and all are loaded; LE map lists it right after the constructors)
// sub_140be9b10 -- BSResource request: try to resolve the still-pending resource ids into loaded entries.
// Under alloc-tag scope 0x3a.  For every pending 12-byte id (array +8, count +0x18) look it up in the
// global resource manager's entry map (DAT_1432045f0 +0x110, shared read lock at +0x1c, sentinel
// DAT_1420c5a50); an entry whose state bits (+0xc & 0x70000000) are "loaded" (3 or 4) gets a reference
// and a cache hit.  A resolved entry is moved into the entry array (+0x20, cap +0x28, size +0x30) and its
// id removed (swap-with-last); an unresolved id marks the request incomplete.  If everything resolved,
// the previously held entries (first `size` at entry) are re-checked for the loaded state.
// The held smart pointer releases via the entry's state-refcount (0x30000001 -> 0x40000000 hands the
// entry to the manager's release queue sub_140bc8620(mgr+0x1f8, e, mgr[0x228]+1)).
// Returns whether the request is complete.
#include "types/BSResourceEntry.h"
#include "types/Struct_140be9b10.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_14020bd20_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020bd20_a0 {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140be9b10_Find_m: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140be9b10_Find_m {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x4];
    unsigned int unk1C;  // 1C
};
static_assert(sizeof(Struct_140be9b10_Find_m) == 0x20, "Struct_140be9b10_Find_m layout");
}

namespace {
// Struct_140be9b10_Find_o: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140be9b10_Find_o {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char unk0C[0x8];           // 0C
};
static_assert(sizeof(Struct_140be9b10_Find_o) == 0x14, "Struct_140be9b10_Find_o layout");
}

namespace {
// Struct_140be9b10_Loaded_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be9b10_Loaded_e {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140be9b10_Loaded_e) == 0x10, "Struct_140be9b10_Loaded_e layout");
}

namespace {
// Struct_140be9b10_Release_q: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be9b10_Release_q {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140be9b10_Release_q) == 0x34, "Struct_140be9b10_Release_q layout");
}

namespace {
// Struct_140be9b10_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be9b10_arr {
    char** entries;  // +00  src: GUESS (medium)
    unsigned int capacity;  // +08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char size[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be9b10_arr) == 0x18, "Struct_140be9b10_arr layout");
}

// Opaque_140be9b10_e: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be9b10_e;

// Opaque_140be9b10_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be9b10_old;

extern "C" char** HashTable_FindSlot(void*, void*, void*);  // 140bc93d0
extern "C" void BSResource_EntryQueue_Push_c8620(void*, void*, unsigned int);  // 140bc8620
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" char* DAT_1432045f0;
extern "C" char DAT_1420c5a50[];
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

namespace {
static __forceinline bool Loaded(char* e) { return ((((u32)((Struct_140be9b10_Loaded_e*)e)->unk0C & 0x70000000) + 0xd0000000) & 0xefffffff) == 0; }

static __forceinline void Release(BSResourceEntry* e) {
    u32 v = e->refCount;  // src: GUESS (medium) current state word of the entry
    for (;;) {
        u32 seen = v;  // src: GUESS (medium) expected value for the CAS
        if (v == 0x30000001) {
            v = _InterlockedCompareExchange((volatile long*)&e->refCount, 0x40000000, seen);
            if (v == seen) {
                char* q = BSResource_EntryDB_BShkbHkxDB_pInstance + 0x1f8;  // src: GUESS (medium) release-queue owner
                BSResource_EntryQueue_Push_c8620(q, e, ((Struct_140be9b10_Release_q*)q)->unk30 + 1);
                return;
            }
        } else {
            v = _InterlockedCompareExchange((volatile long*)&e->refCount, seen - 1, seen);
            if (v == seen) return;
        }
    }
}

struct EntryPtr {
    char* p;
    __forceinline EntryPtr() : p(0) {}
    __forceinline ~EntryPtr() {
        if (p) Release((BSResourceEntry*)p);
    }
};

struct Functor {
    void* vtbl;
    void* arr;
    __forceinline Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};

static __forceinline char* Find(u32* id) {
    char* m = BSResource_EntryDB_BShkbHkxDB_pInstance + 0x110;  // src: GUESS (medium) entry map of the resource manager
    u32 spins = 0;  // src: GUESS (medium) spin counter before backing off
    char* r = 0;  // src: GUESS (medium) resolved entry or null
    u32 v = ((Struct_140be9b10_Find_m*)m)->unk1C;
    for (;;) {
        u32 expect = v & 0x7fffffff;  // src: GUESS (medium) expected reader count
        v = _InterlockedCompareExchange((volatile long*)&((Struct_140be9b10_Find_m*)m)->unk1C, expect + 1, expect);
        if (v == expect) break;
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    char** e = HashTable_FindSlot(m, id, g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry);  // src: GUESS (medium) map lookup result
    if (e) {
        char* o = *e;  // src: GUESS (medium) candidate entry
        if (o && o != g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry && ((Struct_140be9b10_Find_o*)o)->unk08 == id[2] &&
            (((u64)((Struct_140be9b10_Find_o*)o)->unk04 << 32) | ((Struct_140be9b10_Find_o*)o)->unk00) == (((u64)id[1] << 32) | id[0]) && Loaded(o)) {
            _InterlockedIncrement((volatile long*)((Struct_140be9b10_Find_o*)o)->unk0C);
            r = o;
            ++((Struct_140be9b10_Find_m*)m)->unk14;
        }
    }
    _mm_mfence();
    _InterlockedDecrement((volatile long*)&((Struct_140be9b10_Find_m*)m)->unk1C);
    return r;
}
}

extern "C" bool sub_140be9b10(Struct_140be9b10* self) {
    AutoMemContext tag(MC_HAVOK_BEHAVIOR);
    bool done = true;  // src: GUESS (medium) becomes false if any id stays unresolved
    u32 had = self->unk30;  // src: GUESS (medium) entry count before this pass
    EntryPtr cur;
    for (u32 i = 0; i < self->idCount;) {  // src: GUESS (high) pending index
        u32* id = (u32*)&((Struct_14020bd20_a0*)self->unk08)[(u64)i];
        char* found = Find(id);  // src: GUESS (medium) entry resolved for this id
        if (found != cur.p) {
            Opaque_140be9b10_old* old = (Opaque_140be9b10_old*)cur.p;  // src: GUESS (medium) previously held entry
            cur.p = found;
            if (old) Release((BSResourceEntry*)old);
        }
        if (!found) {
            done = false;
            ++i;
        } else {
            Struct_140be9b10_arr* arr = (Struct_140be9b10_arr*)&self->unk20;  // src: GUESS (high) loaded entry array
            u32 slot;  // src: GUESS (medium) index returned by ReserveSlot
            {
                Functor f(((char*)arr));
                slot = BSTArrayBase_AddUninitialized(&arr->size, &f, (u32)arr->capacity, 8);
            }
            if (slot != 0xffffffff) {
                (*(char***)&arr->entries)[slot] = cur.p;
                cur.p = 0;
            }
            u32 size = self->idCount;  // src: GUESS (medium) pending count
            u32 rest = size - i - 1;  // src: GUESS (medium) ids after the current one
            u32 cnt = 1;  // src: GUESS (medium) number of elements to move
            if (rest < cnt) cnt = rest;
            BSTArrayBase_MoveItems(&self->idCount, ((void*)self->unk08), i, size - cnt, cnt, 0xc);
            --self->idCount;
        }
    }
    if (done) {
        for (u32 k = 0; k < had;) {  // src: GUESS (medium) index over held entries
            Opaque_140be9b10_e* e = (Opaque_140be9b10_e*)((char**)self->unk20)[k];  // src: GUESS (medium) held entry
            done = false;
            if (e) done = Loaded((char*)e);
            ++k;
            if (!done) break;
        }
    }
    return done;
}
