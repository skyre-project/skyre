// name: hkTrackerTypeTreeCache::newNamedNode  // src: HAVOK_SDK (between matched neighbours of the same object 0.783, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkTrackerTypeTreeNode const * hkTrackerTypeTreeCache::newNamedNode(hkTrackerTypeTreeNode::Type,char const *,hkBool))
// sub_140abe2d0: find-or-create a keyed node in the table at a1. If the key exists, update its int tag;
// otherwise take a node from the free list / bump pool (a1+0xB8), construct it, and register it in the hash at +0x140.
#include "types/hkTrackerTypeTreeCache.h"

namespace {
// Struct_140abe2d0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abe2d0_v9 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkTrackerTypeTreeNode)
};
static_assert(sizeof(Struct_140abe2d0_v9) == 0x10, "Struct_140abe2d0_v9 layout");
}
extern "C" void hkCachedHashMap_insert_b5b10(char* t, char* key, void* val);  // 140ab5b10
extern "C" char* hkTrackerTypeTreeNode_ctor(char* a, int tag);  // 140abb950
extern "C" char* hkTrackerTypeTreeCache_getNamedNode(char* a, char* b);  // 140abe3c0
extern "C" char* hkTrackerTypeTreeCache_newText(char* self, char* key);  // 140abe3e0
extern "C" void hkSubString_assign(char* a, char* b);  // 140abb380
extern "C" char* hkFreeList_addSpace(char* a);  // 140abbf50

namespace {
// Fixed-stride node pool embedded at +0xB8: free list, bump cursor/limit, live count.
struct Pool {
    char* freeList;                     // +0x00
    long long stride;                   // +0x08
    char pad0[0x30];
    char* cur;                          // +0x40
    char* end;                          // +0x48
    char pad1[0x18];
    long long count;  // +0x68
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" int* sub_140abe2d0(hkTrackerTypeTreeCache* cache /* src: GUESS (high) */, int type /* name src: FO4_PDB */, char* name /* name src: FO4_PDB */, bool allocName /* name src: FO4_PDB */) {
    char* text = name;
    int* result = (int*)hkTrackerTypeTreeCache_getNamedNode((char*)cache, name);
    if (result) {
        if (*result != type && type != 0x10)
            *result = type;
    } else {
        Pool* pool = (Pool*)&cache->nodeFreeList.free;
        char* v8 = pool->freeList;
        if (v8) {
            --pool->count;
            pool->freeList = *(char**)v8;
        } else {
            v8 = pool->cur;
            if ((unsigned long long)v8 < (unsigned long long)pool->end) {
                --pool->count;
                pool->cur = v8 + pool->stride;
            } else {
                v8 = hkFreeList_addSpace((char*)pool);
            }
        }
        Struct_140abe2d0_v9* newNode;
        if (v8)
            newNode = (Struct_140abe2d0_v9*)hkTrackerTypeTreeNode_ctor(v8, type);
        else
            newNode = 0;
        if (allocName)
            text = hkTrackerTypeTreeCache_newText((char*)cache, text);
        hkSubString_assign((char*)&newNode->name, text);
        hkCachedHashMap_insert_b5b10((char*)&cache->namedTypeMap, text, newNode);
        return (int*)newNode;
    }
    return result;
}
