// name: BSResource::ConcurrentCache::FindOrCreateEntry  // src: GUESS (confidence: medium) (CAS reader-count spin on self+0x40 table, probe, refcount bump on hit, create-on-miss, `locked` bypa)
// sub_140fd4b60 -- keyed lookup in a ref-counted cache table (table at self+0x40). If `locked` is set the
// lookup is done through sub_140fd4430 directly; otherwise take the table's reader count with a CAS spin
// (Sleep(0) up to 10000 times, then Sleep(1)), probe with sub_140fd5a50, and on a hit whose key matches
// bump the entry's refcount; on a miss create the entry through a scoped builder (sub_140ec7ef0/7f60) and
// insert it. Stores the entry into *out, returns whether it is non-null.
#include "types/Struct_140fd6a60.h"
#include "types/Struct_140fd4010.h"
#include "types/Struct_140fd4430.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_140fd4b60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd4b60_self {
    unsigned char _pad_0[0x40];
    unsigned char cacheTable[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd4b60_self) == 0x48, "Struct_140fd4b60_self layout");
}

namespace {
// Struct_140fd4b60_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd4b60_out {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd4b60_out) == 0x8, "Struct_140fd4b60_out layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" unsigned int* BSResource_ConcurrentCache_GetOrCreate(void* tbl, void* key);  // 140fd4430
extern "C" long long* BSResource_ConcurrentCache_FindSlot(void* tbl, void* key, void* sentinel);  // 140fd5a50
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* g);  // 140ec7ef0
extern "C" void sub_140ec7f60(void* g);
extern "C" bool BSResource_BPlusTree_Cursor_RefreshEntry(BPlusTreeCursorState* g, void* key, void* tmp);  // 140ec8700
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState* g, void* tmp, void* slot, void* o);  // 140ec87d0
extern "C" char DAT_1420b6390[];

namespace {
struct Builder {
    char a[8];
    char b[224];
    Builder() { BSResource_ScopedGlobalRef_ctor(a); }
    ~Builder() { sub_140ec7f60(a); }
};
}

extern "C" bool sub_140fd4b60(Struct_140fd4b60_self* self, unsigned* key /* src: GUESS (medium) (lookup key, compared as 16 bytes) */, Struct_140fd4b60_out* out /* src: GUESS (high) (result stored to *out) */, bool locked /* src: GUESS (high) (selects direct lookup path) */) {
    Struct_140fd4430* cacheTable = (Struct_140fd4430*)&self->cacheTable;  // src: GUESS (medium) (table at self+0x40)
    Struct_140fd6a60* entry;  // src: GUESS (medium) (result slot, stored to *out)
    if (locked) {
        entry = (Struct_140fd6a60*)BSResource_ConcurrentCache_GetOrCreate(cacheTable, key);
    } else {
        unsigned spins = 0;  // src: GUESS (medium) (spin counter before Sleep(1))
        entry = nullptr;
        int lockWord = cacheTable->lockState;  // src: GUESS (medium) (reader count / lock word)
        for (;;) {
            int expected = lockWord & 0x7FFFFFFF;  // src: GUESS (medium) (CAS expected value)
            int got = _InterlockedCompareExchange((volatile long*)&cacheTable->lockState, expected + 1, expected);  // src: GUESS (medium) (CAS result)
            lockWord = got;
            if (got == expected) break;
            if (spins >= 10000) {
                Sleep(1);
            } else {
                ++spins;
                Sleep(0);
            }
        }
        long long* probe = BSResource_ConcurrentCache_FindSlot(cacheTable, key, BSResource_QTombstone_deadbeef);  // src: GUESS (medium) (probe result)
        if (probe) {
            Struct_140fd4010* hit = (Struct_140fd4010*)*probe;  // src: GUESS (medium) (candidate entry)
            if (hit && (char*)hit != BSResource_QTombstone_deadbeef && hit->unk08 == key[2] && hit->unk00 == *(unsigned long long*)key) {
                _InterlockedIncrement((volatile long*)&hit->refCount);
                entry = (Struct_140fd6a60*)hit;
                ++cacheTable->hitCount;
            }
        }
        _mm_mfence();
        _InterlockedDecrement((volatile long*)&cacheTable->lockState);
        if (!entry) {
            Builder builder;  // src: GUESS (medium) (scoped builder for a new entry)
            long long tmp = 0;  // src: GUESS (low) (out-value of sub_140ec8700, passed to sub_140ec87d0)
            if (BSResource_BPlusTree_Cursor_RefreshEntry((BPlusTreeCursorState*)builder.b, key, &tmp)) {
                entry = (Struct_140fd6a60*)BSResource_ConcurrentCache_GetOrCreate(cacheTable, key);
                if (!entry->stream) {
                    int slotIndex;  // src: GUESS (low) (out-index for sub_140ec87d0)
                    BSResource_CreateEntryStream((BPlusTreeCursorState*)builder.b, (void*)tmp, &entry->stream, &slotIndex);
                }
            }
        }
    }
    out->entry = entry;
    return entry != nullptr;
}
