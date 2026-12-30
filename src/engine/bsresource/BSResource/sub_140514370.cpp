// name: BSResource::EntryDB::GetEntry  // src: GUESS (confidence: medium) (spin-locks table+0x1c, probes keyed cache, then guarded create-and-insert fallback; returns found fl)
// Lock-protected lookup of a keyed entry (spin-acquire on +0x1c, cache probe, then guarded fallback insert); returns found flag and stores entry.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_140514370_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514370_entry {
    unsigned long long fileKey;           // 00  src: GUESS (low)
    unsigned int directoryHash;                 // 08  src: GUESS (medium)
    unsigned char refCount[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140514370_entry) == 0x10, "Struct_140514370_entry layout");
}

namespace {
// Struct_140514370_found_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514370_found_entry {
    unsigned char _pad_0[0x20];
    void* stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514370_found_entry) == 0x28, "Struct_140514370_found_entry layout");
}

namespace {
// Struct_140514370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514370_self {
    unsigned char _pad_0[0x40];
    unsigned char entryTable[0x1C];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int tableLock;                          // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514370_self) == 0x60, "Struct_140514370_self layout");
}

namespace {
// Struct_140514370_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514370_table {
    unsigned char _pad_0[0x14];
    int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned char lock[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140514370_table) == 0x20, "Struct_140514370_table layout");
}

namespace {
struct Struct_140514370_found;
}

namespace {
// Struct_140514370_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514370_found {
    unsigned char _pad_0[0x20];
    void* stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514370_found) == 0x28, "Struct_140514370_found layout");
}

namespace {
// Struct_140514370_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514370_out {
    Struct_140514370_found* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514370_out) == 0x8, "Struct_140514370_out layout");
}

extern "C" void* BSResource_EntryDB_FindOrCreateEntry_12f80(void* self, const void* key);  // 140512f80
extern "C" long long* BSResource_EntryDB_BGSBtrDB_DBTraits_FindEntrySlot(void* self, const void* key, void* def);  // 140515810
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* self);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" bool BSResource_BPlusTree_Cursor_RefreshEntry(BPlusTreeCursorState* self, void* key, void* out);  // 140ec8700
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState* a1, void* entry, void* out, void* status);  // 140ec87d0
extern "C" char DAT_1420b3360[];

namespace {
// retail object 0xc0 at rsp0-0xe8: ctor sub_140ec7ef0 memsets +0x8..0xb8 and writes +0xb8; its +0x8 sub-object is
// what sub_140ec8700 / sub_140ec87d0 work on (retail rsp0-0xe0)
struct Guard {
    alignas(8) char buf[0xc0];
    Guard() { BSResource_ScopedGlobalRef_ctor(buf); }
    ~Guard() { sub_140ec7f60(buf); }
};
static_assert(sizeof(Guard) == 0xc0, "retail size");
}

extern "C" bool sub_140514370(Struct_140514370_self* self /* src: GUESS (high) */,
                              unsigned int* key /* src: GUESS (high) */,
                              Struct_140514370_out* out /* src: GUESS (high) */,
                              bool unlocked /* src: GUESS (medium) */) {
    Struct_140514370_found_entry* found_entry;  // src: GUESS (medium)
    if (unlocked) {
        found_entry = (Struct_140514370_found_entry*)BSResource_EntryDB_FindOrCreateEntry_12f80(&self->entryTable, key);
    } else {
        // spin-acquire the table lock at +0x1c before probing the cache
        Struct_140514370_table* table = (Struct_140514370_table*)&self->entryTable;  // src: GUESS (medium)
        unsigned int spins = 0;  // src: GUESS (medium)
        found_entry = nullptr;
        int observed = self->tableLock;  // src: GUESS (medium)
        for (;;) {
            int seen = observed & 0x7FFFFFFF;  // src: GUESS (medium)
            long prev = _InterlockedCompareExchange((volatile long*)&table->lock, seen + 1, seen);  // src: GUESS (medium)
            bool swapped = (seen == prev);  // src: GUESS (medium)
            observed = prev;
            if (swapped)
                break;
            if (spins >= 0x2710) {
                Sleep(1);
            } else {
                ++spins;
                Sleep(0);
            }
        }
        void** slot = (void**)BSResource_EntryDB_BGSBtrDB_DBTraits_FindEntrySlot(table, key, g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry);  // src: GUESS (medium)
        if (slot) {
            Struct_140514370_entry* entry = (Struct_140514370_entry*)*slot;  // src: GUESS (medium)
            if (entry) {
                if ((char*)entry != g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry && entry->directoryHash == key[2] &&
                    entry->fileKey == *(unsigned long long*)key) {
                    _InterlockedIncrement((volatile long*)&entry->refCount);
                    found_entry = (Struct_140514370_found_entry*)entry;
                    ++table->hitCount;
                }
            }
        }
        _mm_mfence();
        _InterlockedDecrement((volatile long*)&table->lock);
        if (!found_entry) {
            // cache miss: build a guarded stream and create the entry under the global ref
            Guard guard;  // src: GUESS (medium)
            Struct_140514370_found* found = (Struct_140514370_found*)found_entry;  // src: GUESS (medium)
            int status;  // src: GUESS (low)
            if (BSResource_BPlusTree_Cursor_RefreshEntry((BPlusTreeCursorState*)(guard.buf + 8), key, &found)) {
                found_entry = (Struct_140514370_found_entry*)BSResource_EntryDB_FindOrCreateEntry_12f80(&self->entryTable, key);
                if (!found_entry->stream)
                    BSResource_CreateEntryStream((BPlusTreeCursorState*)(guard.buf + 8), found, &found_entry->stream, &status);
            }
        }
    }
    *(char**)&out->entry = (char*)found_entry;
    return found_entry != nullptr;
}
