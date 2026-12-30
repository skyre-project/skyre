// name: BSResource::EntryCache::FindOrCreateEntry  // src: GUESS (confidence: medium) (find-or-create by {lo,hi,ext} id under shared read lock, then loads via locator)
// sub_140bc80a0 -- BSResource entry cache: find-or-create the entry for `id` ({u32 lo, u32 hi, u32 ext}).
// `create` -> straight sub_140bc70d0(map, id) (get-or-insert).  Otherwise take the map's (self+0x40)
// shared read lock (+0x1c, high bit = writer; spin Sleep(0) x10000 then Sleep(1)), look the id up
// (sub_140bc93d0 with sentinel DAT_1420c5a50) and on an exact match add a reference (+0xc, atomic) and
// count a hit (+0x14); drop the read lock.  On a miss, a temporary stream/locator (ctor sub_140ec7ef0,
// dtor sub_140ec7f60) checks whether the resource exists (sub_140ec8700(&loc+8, id, &found)); if so the
// entry is inserted (sub_140bc70d0) and, when still unloaded (+0x20), loaded via sub_140ec87d0.
// Stores the entry to *out; returns whether one was produced.
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_140bc80a0_cached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc80a0_cached {
    unsigned char _pad_0[0x4];
    unsigned int extension;  // +04  src: GUESS (low)
    unsigned int directoryHash;  // +08  src: GUESS (low)
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc80a0_cached) == 0x10, "Struct_140bc80a0_cached layout");
}

namespace {
// Struct_140bc80a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc80a0_entry {
    unsigned char _pad_0[0x20];
    unsigned char stream[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc80a0_entry) == 0x28, "Struct_140bc80a0_entry layout");
}

namespace {
struct Struct_140bc80a0_found;
}

namespace {
// Struct_140bc80a0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc80a0_found {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140bc80a0_found) == 0x28, "Struct_140bc80a0_found layout");
}

namespace {
// Struct_140bc80a0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc80a0_out {
    Struct_140bc80a0_found* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc80a0_out) == 0x8, "Struct_140bc80a0_out layout");
}

namespace {
// Struct_140bc80a0_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc80a0_map {
    unsigned char _pad_0[0x14];
    unsigned int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned int lockWord;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc80a0_map) == 0x20, "Struct_140bc80a0_map layout");
}

extern "C" void* BSResource_EntryDB_GetOrCreateEntry_c70d0(void*, void*);  // 140bc70d0
extern "C" char** HashTable_FindSlot(void*, u32*, void*);  // 140bc93d0
extern "C" char* BSResource_ScopedGlobalRef_ctor(void*);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" bool BSResource_BPlusTree_Cursor_RefreshEntry(BPlusTreeCursorState*, void*, void*);  // 140ec8700
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState*, void*, void*, void*);  // 140ec87d0
extern "C" char DAT_1420c5a50[];
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

namespace {
struct Locator {
    char raw[0xc0];
    __forceinline Locator() { BSResource_ScopedGlobalRef_ctor(this); }
    __forceinline ~Locator() { sub_140ec7f60(this); }
};
}

extern "C" bool sub_140bc80a0(char* self, u32* id /* src: GUESS (high) */, Struct_140bc80a0_out* out /* src: GUESS (high) */, bool create /* src: GUESS (high) */) {
    Struct_140bc80a0_entry* entry;  // src: GUESS (medium)
    if (create) {
        entry = (Struct_140bc80a0_entry*)BSResource_EntryDB_GetOrCreateEntry_c70d0(self + 0x40, id);
    } else {
        Struct_140bc80a0_map* map = (Struct_140bc80a0_map*)(self + 0x40);  // src: GUESS (medium)
        u32 spins = 0;  // src: GUESS (high)
        entry = 0;
        u32 lockWord = map->lockWord;  // src: GUESS (medium)
        for (;;) {
            u32 expect = lockWord & 0x7fffffff;  // src: GUESS (medium)
            lockWord = _InterlockedCompareExchange((volatile long*)&map->lockWord, expect + 1, expect);
            if (lockWord == expect) break;
            if (spins < 10000) {
                ++spins;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }
        char** slot = HashTable_FindSlot(map, id, g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry);  // src: GUESS (medium)
        if (slot) {
            Struct_140bc80a0_cached* cached = (Struct_140bc80a0_cached*)*slot;  // src: GUESS (medium)
            if (cached && (char*)cached != g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry && cached->directoryHash == id[2] &&
                (((u64)cached->extension << 32) | *(u32*)cached) == (((u64)id[1] << 32) | id[0])) {
                _InterlockedIncrement((volatile long*)&cached->refCount);
                entry = (Struct_140bc80a0_entry*)cached;
                ++map->hitCount;
            }
        }
        _mm_mfence();
        _InterlockedDecrement((volatile long*)&map->lockWord);
        if (!entry) {
            Locator loc;  // src: GUESS (medium)
            Struct_140bc80a0_found* found = (Struct_140bc80a0_found*)entry;  // src: GUESS (medium)
            if (BSResource_BPlusTree_Cursor_RefreshEntry((BPlusTreeCursorState*)(loc.raw + 8), id, &found)) {
                entry = (Struct_140bc80a0_entry*)BSResource_EntryDB_GetOrCreateEntry_c70d0(map, id);
                if (!*(void**)&entry->stream) {
                    char scratch[8];  // src: GUESS (low)
                    BSResource_CreateEntryStream((BPlusTreeCursorState*)(loc.raw + 8), found, &entry->stream, scratch);
                }
            }
        }
    }
    *(char**)&out->entry = (char*)entry;
    return entry != 0;
}
