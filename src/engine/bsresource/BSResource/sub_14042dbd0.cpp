// name: BSResource::EntryDB::GetOrResolveEntry  // src: GUESS (confidence: medium) (spinlock-style counter at +0x1C guards a bucket lookup; on miss resolves via sub_140ec8700 and inser)
// Lock-protected table lookup with on-miss consult of sub_140ec8700 and insert via sub_140ec87d0 (retail: sub_14042dbd0).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_14042dbd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042dbd0_self {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042dbd0_self) == 0x48, "Struct_14042dbd0_self layout");
}

namespace {
// Struct_14042dbd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042dbd0_entry {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042dbd0_entry) == 0x10, "Struct_14042dbd0_entry layout");
}

namespace {
// Struct_14042dbd0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042dbd0_found {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_14042dbd0_found) == 0x28, "Struct_14042dbd0_found layout");
}

namespace {
// Struct_14042dbd0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042dbd0_table {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0x4];
    int unk1C;  // 1C
};
static_assert(sizeof(Struct_14042dbd0_table) == 0x20, "Struct_14042dbd0_table layout");
}

namespace {
// Struct_14042dbd0_outEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042dbd0_outEntry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14042dbd0_outEntry) == 0x8, "Struct_14042dbd0_outEntry layout");
}

// Opaque_14042dbd0_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042dbd0_resolved;

extern "C" char DAT_1420b06a0[];
extern "C" char* BSResource_FindEntrySlot(char* self, void* key, void* sentinel);  // 140430500
extern "C" void* BSResource_EntryDB_GetOrCreateEntry_2b810(void* self, void* key);  // 14042b810
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* self);  // 140ec7ef0
extern "C" void sub_140ec7f60(void*);
extern "C" bool BSResource_BPlusTree_Cursor_RefreshEntry(BPlusTreeCursorState* self, void* key, void* out);  // 140ec8700
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState* a1, void* entry, void* out, void* status);  // 140ec87d0

namespace {
// retail object 0xc0: the ctor memsets +0x8..0xb8 and writes +0xb8; its +0x8 part is the resolver state the
// callees below get (retail guard+8)
struct Guard {
    alignas(8) char d[0xc0];
    Guard() { BSResource_ScopedGlobalRef_ctor(d); }
    ~Guard() { sub_140ec7f60(d); }  // retail passes the guard in rcx
};
}

extern "C" bool sub_14042dbd0(Struct_14042dbd0_self* self /* src: GUESS (high) */, unsigned int* key /* src: GUESS (high) */,
                              Struct_14042dbd0_outEntry* outEntry /* src: GUESS (high) */, char direct /* src: GUESS (low) */) {
    Struct_14042dbd0_found* found;  // src: GUESS (medium)
    if (direct) {
        found = (Struct_14042dbd0_found*)BSResource_EntryDB_GetOrCreateEntry_2b810(&self->unk40, key);
    } else {
        Struct_14042dbd0_table* table = (Struct_14042dbd0_table*)&self->unk40;  // src: GUESS (medium)
        unsigned int spin = 0;  // src: GUESS (medium)
        found = 0;
        int observed = table->unk1C;  // src: GUESS (medium)
        for (;;) {
            int count = observed & 0x7FFFFFFF;  // src: GUESS (low)
            long prev = _InterlockedCompareExchange((volatile long*)&table->unk1C, count + 1, count);  // src: GUESS (high)
            bool swapped = (count == prev);  // src: GUESS (high)
            observed = prev;
            if (swapped) break;
            if (spin >= 0x2710) {
                Sleep(1);
            } else {
                ++spin;
                Sleep(0);
            }
        }
        char* bucket = BSResource_FindEntrySlot((char*)table, key, g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode);  // src: GUESS (low)
        if (bucket) {
            Struct_14042dbd0_entry* entry = (Struct_14042dbd0_entry*)*(char**)bucket;  // src: GUESS (medium)
            if (entry) {
                if ((char*)entry != g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode && entry->unk08 == (int)key[2] &&
                    entry->unk00 == *(long long*)key) {
                    _InterlockedIncrement((volatile long*)&entry->unk0C);
                    found = (Struct_14042dbd0_found*)entry;
                    ++table->unk14;
                }
            }
        }
        _mm_mfence();
        _InterlockedDecrement((volatile long*)&table->unk1C);
        if (!found) {
            Guard guard;  // src: GUESS (high)
            Opaque_14042dbd0_resolved* resolved = 0;  // src: GUESS (low)
            int status = 0;  // src: GUESS (medium)
            if (BSResource_BPlusTree_Cursor_RefreshEntry((BPlusTreeCursorState*)(guard.d + 8), key, &resolved)) {
                found = (Struct_14042dbd0_found*)BSResource_EntryDB_GetOrCreateEntry_2b810(table, key);
                if (!found->unk20)
                    BSResource_CreateEntryStream((BPlusTreeCursorState*)(guard.d + 8), resolved, &found->unk08, &status);
            }
        }
    }
    outEntry->unk00 = found;
    return found != 0;
}
