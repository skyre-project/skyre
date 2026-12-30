// name: BSResource::GlobalTree::LookupEntry  // src: GUESS (confidence: medium) (spin-locks table at self+0x40, probes it by key, on miss resolves via sub_140ec8700/87d0 and writes )
#include <intrin.h>
// sub_14042dd50: spin-locked table lookup; on miss, resolves via sub_140ec8700/87d0 and stores the entry to *out.
#include <windows.h>
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_14042dd50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042dd50_self {
    unsigned char _pad_0[0x40];
    unsigned char entryTable[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042dd50_self) == 0x48, "Struct_14042dd50_self layout");
}

namespace {
// Struct_14042dd50_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042dd50_entry {
    unsigned char _pad_0[0x20];
    long long stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042dd50_entry) == 0x28, "Struct_14042dd50_entry layout");
}

namespace {
// Struct_14042dd50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042dd50_node {
    long long fileKey;                    // 00  src: GUESS (medium)
    unsigned int directoryHash;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14042dd50_node) == 0x10, "Struct_14042dd50_node layout");
}

namespace {
// Struct_14042dd50_tbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042dd50_tbl {
    unsigned char _pad_0[0x14];
    int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    int expected;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14042dd50_tbl) == 0x20, "Struct_14042dd50_tbl layout");
}

struct Table;
struct Key;
struct Entry;

extern "C" void* BSResource_EntryDB_GetOrCreateEntry_2bbb0(void* t, const void* key);  // 14042bbb0
extern "C" long long* BSResource_Table_FindSlot(void* tbl, const void* key, void* hint);  // 1404305d0
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* self);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" bool BSResource_BPlusTree_Cursor_RefreshEntry(BPlusTreeCursorState* self, void* key, void* out);  // 140ec8700
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState* a1, void* entry, void* out, void* status);  // 140ec87d0
extern "C" char DAT_1420b06a4[];

namespace {
// retail object 0xc0: ctor sub_140ec7ef0 memsets +0x8..0xb8 and writes +0xb8; its +0x8 part is the resolver state
// passed to sub_140ec8700 / sub_140ec87d0 / sub_140ec89c0 / sub_140ec8d00 (retail guard+8)
struct Guard {
    alignas(8) char d[0xc0];
    Guard() { BSResource_ScopedGlobalRef_ctor(d); }
    ~Guard() { sub_140ec7f60(d); }  // retail passes the guard in rcx
};
static_assert(sizeof(Guard) == 0xc0, "retail size");
}

extern "C" bool sub_14042dd50(Struct_14042dd50_self* self /* src: GUESS (high) */,
                              unsigned* key /* src: GUESS (high) */,
                              Entry** out /* src: GUESS (high) */,
                              bool useTableOnly /* src: GUESS (low) */) {
    Entry* entry;  // src: GUESS (medium)
    if (useTableOnly) {
        entry = (Entry*)BSResource_EntryDB_GetOrCreateEntry_2bbb0(&self->entryTable, key);
    } else {
        Struct_14042dd50_tbl* tbl = (Struct_14042dd50_tbl*)&self->entryTable;  // src: GUESS (medium)
        unsigned spins = 0;  // src: GUESS (medium)
        entry = nullptr;
        long expected = tbl->expected;  // src: GUESS (medium)
        for (;;) {
            long cur = expected & 0x7FFFFFFF;  // src: GUESS (medium)
            long prev = _InterlockedCompareExchange((volatile long*)&tbl->expected, cur + 1, cur);  // src: GUESS (medium)
            bool zf = (cur == prev);
            expected = prev;
            if (zf)
                break;
            if (spins >= 0x2710) {
                Sleep(1);
            } else {
                ++spins;
                Sleep(0);
            }
        }
        long long* slot = BSResource_Table_FindSlot(tbl, key, g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry);  // src: GUESS (medium)
        if (slot) {
            Struct_14042dd50_node* node = (Struct_14042dd50_node*)*slot;  // src: GUESS (medium)
            if (node) {
                if ((char*)node != g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry && node->directoryHash == key[2] &&
                    node->fileKey == *(long long*)key) {
                    _InterlockedIncrement((volatile long*)((long long)node + 0xc));
                    entry = (Entry*)node;
                    ++tbl->hitCount;
                }
            }
        }
        _mm_mfence();
        _InterlockedDecrement((volatile long*)&tbl->expected);
        if (!entry) {
            Guard g;
            long long resolved = 0;  // src: GUESS (medium)
            int status = 0;  // src: GUESS (medium)
            if (BSResource_BPlusTree_Cursor_RefreshEntry((BPlusTreeCursorState*)(g.d + 8), key, &resolved)) {
                entry = (Entry*)BSResource_EntryDB_GetOrCreateEntry_2bbb0(tbl, key);
                if (!((Struct_14042dd50_entry*)entry)->stream)
                    BSResource_CreateEntryStream((BPlusTreeCursorState*)(g.d + 8), (char*)resolved, &((Struct_14042dd50_entry*)entry)->stream, &status);
            }
        }
    }
    *out = entry;
    return entry != nullptr;
}
