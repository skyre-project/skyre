// name: BSResource::EntryDB::FindOrCreateEntry  // src: GUESS (confidence: medium) (spin-locked refcount on sub-table, keyed lookup, increments node refcount, creates entry via sub_140)
// Cache lookup/insert keyed by (a2) with spin-locked refcount; returns found-or-created entry and stores it to *a3.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_140508b40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140508b40_entry {
    unsigned char _pad_0[0x20];
    long long stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140508b40_entry) == 0x28, "Struct_140508b40_entry layout");
}

namespace {
// Struct_140508b40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140508b40_self {
    unsigned char _pad_0[0x40];
    unsigned char entryTable[0x1C];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int expected;                          // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_140508b40_self) == 0x60, "Struct_140508b40_self layout");
}

namespace {
// Struct_140508b40_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140508b40_table {
    unsigned char _pad_0[0x14];
    int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned char lock[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140508b40_table) == 0x20, "Struct_140508b40_table layout");
}

namespace {
// Struct_140508b40_outEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140508b40_outEntry {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140508b40_outEntry) == 0x8, "Struct_140508b40_outEntry layout");
}

// Opaque_140508b40_sub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140508b40_sub;

namespace {
// Struct_140508b40_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140508b40_node {
    unsigned long long fileKey;           // 00  src: GUESS (low)
    unsigned int directoryHash;                 // 08  src: GUESS (medium)
    unsigned char refCount[0x4];  // +0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140508b40_node) == 0x10, "Struct_140508b40_node layout");
}

extern "C" char DAT_1420b3328[];

extern "C" void* BSResource_EntryDB_GetOrCreateEntry_074e0(void* self, const void* key);  // 1405074e0
extern "C" long long* BSResource_EntryDB_BGSBtoDB_DBTraits_FindEntrySlot(void* self, const void* key, void* sentinel);  // 14050a3c0
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* self);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" bool BSResource_BPlusTree_Cursor_RefreshEntry(BPlusTreeCursorState* self, void* key, void* out);  // 140ec8700
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState* a1, void* entry, void* out, void* status);  // 140ec87d0

namespace {
// retail object 0xc0 at rsp0-0xe8: ctor sub_140ec7ef0 memsets +0x8..0xb8 and writes +0xb8; its +0x8 sub-object is
// what sub_140ec8700 / sub_140ec87d0 work on (retail rsp0-0xe0)
struct Guard16 {
    alignas(8) char buf[0xc0];
    Guard16() { BSResource_ScopedGlobalRef_ctor(buf); }
    ~Guard16() { sub_140ec7f60(buf); }
};
static_assert(sizeof(Guard16) == 0xc0, "retail size");
}

extern "C" bool sub_140508b40(Struct_140508b40_self* self /* src: GUESS (medium) */,
                              unsigned int* key /* src: GUESS (high) */,
                              Struct_140508b40_outEntry* outEntry /* src: GUESS (high) */,
                              bool useDirectLookup /* src: GUESS (medium) */) {
    Struct_140508b40_entry* entry;  // src: GUESS (medium)
    if (useDirectLookup) {
        entry = (Struct_140508b40_entry*)BSResource_EntryDB_GetOrCreateEntry_074e0(&self->entryTable, key);
    } else {
        Struct_140508b40_table* table = (Struct_140508b40_table*)&self->entryTable;  // src: GUESS (medium)
        unsigned int spinCount = 0;  // src: GUESS (medium)
        entry = nullptr;
        int expected = self->expected;  // src: GUESS (medium)
        for (;;) {
            int masked = expected & 0x7FFFFFFF;  // src: GUESS (medium)
            long prev = _InterlockedCompareExchange((volatile long*)&table->lock, masked + 1, masked);  // src: GUESS (medium)
            bool casOk = (masked == prev);  // src: GUESS (medium)
            expected = prev;
            if (casOk)
                break;
            if (spinCount >= 0x2710) {
                Sleep(1);
            } else {
                ++spinCount;
                Sleep(0);
            }
        }
        long long* slot = BSResource_EntryDB_BGSBtoDB_DBTraits_FindEntrySlot(table, key, g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode);  // src: GUESS (medium)
        if (slot) {
            Struct_140508b40_node* node = (Struct_140508b40_node*)*slot;  // src: GUESS (medium)
            if (node) {
                if ((char*)node != g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode &&
                    node->directoryHash == key[2] &&
                    node->fileKey == *(unsigned long long*)key) {
                    _InterlockedIncrement((volatile long*)&node->refCount[0]);
                    entry = (Struct_140508b40_entry*)node;
                    ++table->hitCount;
                }
            }
        }
        _mm_mfence();
        _InterlockedDecrement((volatile long*)&table->lock);
        if (!entry) {
            Guard16 g;  // src: GUESS (medium)
            Opaque_140508b40_sub* sub = nullptr;  // src: GUESS (low)
            int status;  // src: GUESS (low)
            if (BSResource_BPlusTree_Cursor_RefreshEntry((BPlusTreeCursorState*)(g.buf + 8), key, &sub)) {
                entry = (Struct_140508b40_entry*)BSResource_EntryDB_GetOrCreateEntry_074e0(table, key);
                if (!entry->stream)
                    BSResource_CreateEntryStream((BPlusTreeCursorState*)(g.buf + 8), sub, &entry->stream, &status);
            }
        }
    }
    outEntry->entry = entry;
    return entry != nullptr;
}
