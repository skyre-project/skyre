// name: BSResource::GlobalTree::GetOrLoadEntry  // src: GUESS (confidence: medium) (keyed table probe with shared reader lock, refcount on hit, loader fallback on miss, returns through)
// sub_1402464f0 -- keyed cache lookup in the table at self+0x40 (key = {u64 id, u32 sub}). With a4 set: plain lookup/insert
// (sub_140245760). Otherwise take a shared "reader" slot (CAS on the count at +0x5c, masking the writer bit, spinning with
// Sleep(0)/Sleep(1) after 10000 tries), probe the bucket (sub_140247b40 with the end sentinel DAT_142079f40); on an exact hit
// add a reference (+0xc) and bump the hit counter (+0x14). On a miss build the entry through the loader helper
// (sub_140ec8700/sub_140ec87d0 under a sub_140ec7ef0 guard) after inserting it (sub_140245760). Returns whether an entry
// was produced and stores it through a3.
#include "types/Struct_140245760_1.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_1402464f0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402464f0_e {
    unsigned long long fileKey;           // 00  src: GUESS (low)
    int directoryHash;                          // 08  src: GUESS (medium)
    unsigned char refCount[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402464f0_e) == 0x10, "Struct_1402464f0_e layout");
}

namespace {
// Struct_1402464f0_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402464f0_res {
    unsigned char _pad_0[0x20];
    void* stream;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402464f0_res) == 0x28, "Struct_1402464f0_res layout");
}

namespace {
// Struct_1402464f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402464f0_self {
    unsigned char _pad_0[0x40];
    unsigned char entryTable[0x1C];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int tableLock;                          // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402464f0_self) == 0x60, "Struct_1402464f0_self layout");
}

namespace {
// Struct_1402464f0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402464f0_table {
    unsigned char _pad_0[0x14];
    unsigned int hitCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x4];
    unsigned char lock[0x4];  // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402464f0_table) == 0x20, "Struct_1402464f0_table layout");
}

namespace {
// Struct_1402464f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402464f0_out {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402464f0_out) == 0x8, "Struct_1402464f0_out layout");
}

// Opaque_1402464f0_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402464f0_v;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" void* BSResource_EntryDB_FindOrCreateEntry_45760(void* table, void* key);  // 140245760
extern "C" void** BSResource_EntryDB_LipSynchAnimDB_DBTraits_FindEntrySlot(void* table, void* key, void* end);  // 140247b40
extern "C" char* BSResource_ScopedGlobalRef_ctor(void* g);  // 140ec7ef0
extern "C" void sub_140ec7f60(void* g);
extern "C" bool BSResource_BPlusTree_Cursor_RefreshEntry(BPlusTreeCursorState* buf, void* key, void* out);  // 140ec8700
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState* buf, void* v, void* slot, void* tmp);  // 140ec87d0
extern "C" char DAT_142079f40[];

namespace {
// retail object 0xc0: ctor sub_140ec7ef0 memsets +0x8..0xb8 and writes +0xb8; its +0x8 part is the resolver state
// passed to sub_140ec8700 / sub_140ec87d0 / sub_140ec89c0 / sub_140ec8d00 (retail guard+8)
struct LoadGuard {
    alignas(8) char b[0xc0];
    LoadGuard() { BSResource_ScopedGlobalRef_ctor(b); }
    ~LoadGuard() { sub_140ec7f60(b); }
};
}

extern "C" bool sub_1402464f0(Struct_1402464f0_self* self /* src: GUESS (high) */, Struct_140245760_1* key /* src: GUESS (high) */, Struct_1402464f0_out* out /* src: GUESS (high) */, char byTable /* src: GUESS (high) */) {
    Struct_1402464f0_res* res;  // src: GUESS (medium)
    if (byTable) {
        res = (Struct_1402464f0_res*)BSResource_EntryDB_FindOrCreateEntry_45760(&self->entryTable, key);
    } else {
        Struct_1402464f0_table* table = (Struct_1402464f0_table*)&self->entryTable;  // src: GUESS (high)
        unsigned spins = 0;  // src: GUESS (medium)
        res = nullptr;
        long cur = self->tableLock;  // src: GUESS (medium)
        for (;;) {
            long base = cur & 0x7fffffff;  // src: GUESS (medium)
            long prev = _InterlockedCompareExchange((volatile long*)&table->lock, base + 1, base);  // src: GUESS (medium)
            cur = prev;
            if (base == prev) break;
            if (spins >= 10000) {
                Sleep(1);
            } else {
                ++spins;
                Sleep(0);
            }
        }
        void** slot = BSResource_EntryDB_LipSynchAnimDB_DBTraits_FindEntrySlot(table, key, g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode);  // src: GUESS (medium)
        if (slot) {
            Struct_1402464f0_e* e = (Struct_1402464f0_e*)*slot;  // src: GUESS (medium)
            if (e && (char*)e != g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode && e->directoryHash == key->unk08 && e->fileKey == *(unsigned long long*)key) {
                _InterlockedIncrement((volatile long*)&e->refCount);
                res = (Struct_1402464f0_res*)e;
                ++table->hitCount;
            }
        }
        _mm_mfence();
        _InterlockedDecrement((volatile long*)&table->lock);
        if (!res) {
            LoadGuard g;  // src: GUESS (medium)
            Opaque_1402464f0_v* v = nullptr;  // src: GUESS (low)
            if (BSResource_BPlusTree_Cursor_RefreshEntry((BPlusTreeCursorState*)(g.b + 8), key, &v)) {
                res = (Struct_1402464f0_res*)BSResource_EntryDB_FindOrCreateEntry_45760(table, key);
                if (!res->stream) {
                    int tmp;  // src: GUESS (low)
                    BSResource_CreateEntryStream((BPlusTreeCursorState*)(g.b + 8), v, &res->stream, &tmp);
                }
            }
        }
    }
    out->entry = res;
    return res != nullptr;
}
