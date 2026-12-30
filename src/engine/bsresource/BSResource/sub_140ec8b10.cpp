// name: BSResource::EntryDB::FindById  // src: GUESS (confidence: medium) (B-tree descent under DB guard, handoff to sub_140ec87d0)
// sub_140ec8b10 -- BSResource EntryDB lookup by resource id: under the DB guard (sub_140ed7810/7840 on the global DB
// DAT_14331b4c0), descend the id B-tree (sub_140ecb020 on DB+0x10 with the 12-byte key `id`) with a stack cursor
// {16 x {node, aux}, u32 idx[8] +0x80, depth +0xa0, current entry +0xa8, DB +0xb0}; when the key is found at the leaf
// level (depth == DB+0x2c) and the index is inside the leaf, the entry is handed to sub_140ec87d0(cursor, entry, out, &tmp).
// Returns whether it was found. The cursor is cleared and its elements destroyed (eh vector dtor) on the way out.
// hosts2 rewrite from the retail asm: the previous version called sub_140ecb020 without the key, sub_140ed7810 without
// the DB and kept the DB pointer outside the cursor (crash in sub_140ecb020 on the nif host's texture lookup).
#include <string.h>
#include "types/Struct_140ec9c20.h"
#include "global_names.h"  // global names
struct BPlusTreeCursorState;

namespace {
// Struct_140ec8b10_DAT_14331b4c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ec8b10_DAT_14331b4c0 {
    unsigned char _pad_0[0x10];
    unsigned char tree[0x1C];  // +10  src: GUESS (medium)
    unsigned int treeDepth;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8b10_DAT_14331b4c0) == 0x30, "Struct_140ec8b10_DAT_14331b4c0 layout");
}

namespace {
// Struct_140ec8b10_leaf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8b10_leaf {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8b10_leaf) == 0x400, "Struct_140ec8b10_leaf layout");
}

extern "C" void* BSAutoLock_BSReadWriteLock_BSAutoLockReadLockPolicy_ctor(void* guard, void* db);  // 140ed7810
extern "C" void BSResource_EntryDB_FindById_ReadLockGuardCleanup(void* guard);  // 140ed7840
extern "C" void* BSResource_EntryDB_ctor(void* cursor);  // 140ec9bc0
extern "C" unsigned char BSResource_BPlusTree_FindWithCursor(void* tree, BPlusTreeCursorState* cur, void* key);  // 140ecb020
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState* cursor, void* entry, void* out, void* tmp);  // 140ec87d0
extern "C" void CRT_EHVectorDestructorIterator(void* arr, unsigned long long size, unsigned long long count, void* dtor);  // 1415a7e5c
extern "C" void sub_140eca210(void*);  // cursor element dtor (ret)
extern "C" char* DAT_14331b4c0;  // the EntryDB

namespace {
struct Cursor {
    struct {
        long long node, aux;
    } lv[8];                            // +0x00
    unsigned idx[8];                    // +0x80
    unsigned depth;                     // +0xa0
    unsigned pad;
    long long cur;                      // +0xa8
    char* db;                           // +0xb0
};
struct Guard {
    void* g;
    explicit Guard(char* db) { BSAutoLock_BSReadWriteLock_BSAutoLockReadLockPolicy_ctor(&g, db); }
    ~Guard() { BSResource_EntryDB_FindById_ReadLockGuardCleanup(&g); }
};
}

extern "C" unsigned int sub_140ec8b10(Struct_140ec9c20* id /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    char* db = g_BSResource_InitEntryDB_ptr;  // src: GUESS (high)
    Guard guard(db);  // src: GUESS (high)
    Cursor c;  // src: GUESS (high)
    memset(&c, 0, 0xb0);
    BSResource_EntryDB_ctor(&c);
    c.db = db;
    unsigned char found = 0;  // src: GUESS (high)
    if (BSResource_BPlusTree_FindWithCursor((char*)&((Struct_140ec8b10_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->tree[0], (BPlusTreeCursorState*)&c, id) && c.depth == ((Struct_140ec8b10_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->treeDepth) {
        unsigned d = ((Struct_140ec8b10_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->treeDepth - 1;  // src: GUESS (high)
        Struct_140ec8b10_leaf* leaf = (Struct_140ec8b10_leaf*)c.lv[d].node;  // src: GUESS (high)
        unsigned i = c.idx[d];  // src: GUESS (high)
        if (i < (leaf->entryCount & 0x7fffffffu)) {
            c.cur = ((long long*)leaf)[i];
            int tmp;  // src: GUESS (medium)
            BSResource_CreateEntryStream((BPlusTreeCursorState*)&c, (void*)c.cur, out, &tmp);
            found = 1;
        }
    }
    if (c.depth) {
        unsigned i = c.depth - 1;  // src: GUESS (high)
        unsigned t;  // src: GUESS (high)
        do {
            c.lv[i].aux = 0;
            c.idx[i] = 0;
            t = i;
            --i;
        } while (t);
        c.depth = 0;
    }
    c.cur = 0;
    CRT_EHVectorDestructorIterator(&c, 0x10, 8, (void*)sub_140eca210);
    return (unsigned char)(found);
}
