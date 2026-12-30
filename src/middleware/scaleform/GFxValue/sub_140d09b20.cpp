// name: GASStringManager::CreateConstStringNode  // src: SCALEFORM_SDK (declared in GFxASString.h; finds the string in the table or makes a node that points at the given text)
// sub_140d09b20 -- interned-string pool lookup-or-insert (open-chained hash table in a "pool" object):
//   pool: table ptr @+0x10 (hdr: mask @+8; entries 0x10 bytes at hdr+0x10*(i+1): {next idx, node*}),
//         node free-list head @+0x20, fallback node @+0x40.
//   node: {char* str; next-free; u32 pad@+0x10; u32 flags|hash@+0x14; u32 len@+0x18}.
// Hash = sub_140cfe240(str,len,0x1505) & 0xffffff.  On a hit (same bucket, same len, strncmp==0) OR the node's
// flag word with `flags` and return it; otherwise pop a node from the free list (refilling via sub_140d092a0),
// fill it (flags|hash|0x40000000), insert via sub_140d088d0 and return it (fallback node if none available).
// True extent 345 bytes.
#include "types/Struct_140d08c20.h"
#include "types/GASStringManager.h"
#include <string.h>

namespace {
// Struct_140d09b20_StringSet_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d09b20_StringSet_h {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d09b20_StringSet_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d09b20_StringSet_el {
    void* stringNode;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140d09b20_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d09b20_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d09b20_unk08) == 0x18, "Struct_140d09b20_unk08 layout");
}

namespace {
// Struct_140d09b20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d09b20_node {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // +14  src: GUESS (medium)
    unsigned int length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d09b20_node) == 0x1C, "Struct_140d09b20_node layout");
}

namespace {
// Struct_140d09b20_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d09b20_e {
    unsigned long long index;           // 00  src: GUESS (low)
    unsigned long long stringNode;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d09b20_e) == 0x10, "Struct_140d09b20_e layout");
}

namespace {
// Struct_140d09b20_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d09b20_n {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned long long pFreeStringNodes;           // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned int hashFlags;                 // 14  src: GUESS (medium)
    int length;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d09b20_n) == 0x20, "Struct_140d09b20_n layout");
}
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const char*, size_t, unsigned);  // 140cfe240
extern "C" void GASStringManager_AllocateStringNodes(void*);  // 140d092a0
extern "C" void GHashSet_GASStringNode_Add_088d0(void*, void*, void*);  // 140d088d0

extern "C" unsigned long long* sub_140d09b20(GASStringManager* pool, const char* str, size_t len, unsigned flags) {
    unsigned long long hash = GString_BernsteinHashFunctionCIS(str, len, 0x1505);
    unsigned h24 = (unsigned)hash & 0xffffff;
    Struct_140d08c20* tbl = (Struct_140d08c20*)pool->StringSet;
    if (tbl != 0) {
        unsigned long long bucket = tbl->sizeMask & (unsigned long long)h24;
        Struct_140d09b20_e* e = &((Struct_140d09b20_e*)tbl)[(bucket + 1)];
        unsigned long long idx;
        if (e->index != 0xfffffffffffffffeULL &&
            (idx = bucket, ((unsigned long long)((Struct_140d09b20_unk08*)e->stringNode)->hashFlags & tbl->sizeMask) == bucket)) {
            Struct_140d09b20_node* node;
            while ((node = (Struct_140d09b20_node*)e->stringNode,
                    ((unsigned long long)*(unsigned*)&node->hashFlags & tbl->sizeMask) != bucket) ||
                   (node->length != len ||
                    strncmp((const char*)*(unsigned long long*)node, str, len) != 0)) {
                idx = e->index;
                if (idx == 0xffffffffffffffffULL)
                    goto notfound;
                tbl = (Struct_140d08c20*)pool->StringSet;
                e = &((Struct_140d09b20_e*)tbl)[(idx + 1)];
            }
            if ((long long)idx >= 0) {
                node = (Struct_140d09b20_node*)*(unsigned long long**)&((Struct_140d09b20_StringSet_el*)((Struct_140d09b20_StringSet_h*)pool->StringSet)->entries)[idx].stringNode;
                *(unsigned*)&node->hashFlags |= flags;
                return (unsigned long long*)node;
            }
        }
    }
notfound:
    Struct_140d09b20_n* n = (Struct_140d09b20_n*)(*(unsigned long long**)&pool->pFreeStringNodes);
    if (n == 0) {
        GASStringManager_AllocateStringNodes(pool);
        n = (Struct_140d09b20_n*)(*(unsigned long long**)&pool->pFreeStringNodes);
        if (n == 0)
            goto have;
    }
    *(unsigned long long*)&pool->pFreeStringNodes = n->pFreeStringNodes;
have:
    unsigned long long* local = (unsigned long long*)n;
    if (n == 0)
        return (unsigned long long*)pool->pEmptyStringNode;
    n->refCount = 0;
    n->length = len;
    n->text = (unsigned long long)str;
    n->hashFlags = h24 | flags | 0x40000000;
    n->pFreeStringNodes = 0;
    GHashSet_GASStringNode_Add_088d0(&pool->StringSet, &pool->StringSet, &local);
    return (unsigned long long*)n;
}
