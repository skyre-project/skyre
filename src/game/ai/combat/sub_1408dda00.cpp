// name: BSTHashMapBase<CombatPath*,CombatPathManager::QueuedPathData>::GetAt  // src: LE_MAP (matched by reading the code, confidence: high: pathMap lookup copying request, solution and result pointers out; CombatPathManager::GetPath uses it; LE map instance)
// sub_1408dda00: hash-map find by key; on hit, retains/swaps the node's three shared refs into *a3 and returns true.
#include "polymorphic_object.h"
#include "types/Struct_1408dd390.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
struct MovementControllerAI;

namespace {
// Struct_1408dda00_curRef2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dda00_curRef2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dda00_curRef2) == 0x10, "Struct_1408dda00_curRef2 layout");
}

namespace {
// Struct_1408dda00_curRef1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dda00_curRef1 {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int elements;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dda00_curRef1) == 0xC, "Struct_1408dda00_curRef1 layout");
}

namespace {
// Struct_1408dda00_nodeRef2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dda00_nodeRef2 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dda00_nodeRef2) == 0xC, "Struct_1408dda00_nodeRef2 layout");
}

extern "C" void ReleaseRefCountedArrayElements(void* self);  // 14071c030
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct MapNode {
    unsigned long long key;
    volatile long* p1;
    volatile long* p2;
    volatile long* p3;
    MapNode* next;
};
}

extern "C" unsigned char sub_1408dda00(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, Struct_1408dd390* refs /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high) (CRC32 of key passed to sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)map->entries;  // src: GUESS (high) (bucket array base)
    unsigned char found = 0;  // src: GUESS (high) (return value on miss)
    if (!buckets)
        return 0;
    MapNode* node = &((MapNode*)buckets)[(hash & (unsigned)(map->capacity - 1))];  // src: GUESS (medium) (bucket index mask)
    if (node->next) {
        while (node->key != *key) {
            node = node->next;
            if (node == (MapNode*)map->sentinel)  // src: GUESS (medium) (end sentinel)
                return found;  // src: GUESS (low)
        }
        volatile long* nodeRef1 = node->p1;  // src: GUESS (low)
        volatile Struct_1408dda00_curRef1* curRef1 = (Struct_1408dda00_curRef1*)*(volatile long**)refs;  // src: GUESS (medium) (currently held ref 1)
        if (nodeRef1 != &curRef1->refCount) {
            if (nodeRef1)
                _InterlockedIncrement(nodeRef1);
            *(volatile long**)refs = nodeRef1;
            if (curRef1 && _InterlockedExchangeAdd(&curRef1->refCount, -1) == 1) {
                ReleaseRefCountedArrayElements((int*)&curRef1->elements);
                operator_delete_sized((void*)curRef1, 0x30);
            }
        }
        volatile Struct_1408dda00_nodeRef2* nodeRef2 = (Struct_1408dda00_nodeRef2*)node->p2;  // src: GUESS (low)
        volatile Struct_1408dda00_curRef2* curRef2 = (Struct_1408dda00_curRef2*)*(volatile long**)&refs->unk08;  // src: GUESS (medium) (currently held ref 2)
        if (&nodeRef2->unk00 != (volatile long*)curRef2) {
            if (nodeRef2)
                _InterlockedIncrement((volatile long*)&nodeRef2->refCount);
            *(volatile long**)&refs->unk08 = &nodeRef2->unk00;
            if (curRef2 && _InterlockedExchangeAdd((volatile long*)curRef2->refCount, -1) == 1)
                ((PolymorphicObject*)curRef2)->DeletingDtor(1);
        }
        volatile long* nodeRef3 = node->p3;  // src: GUESS (low)
        volatile long* curRef3 = *(volatile long**)&refs->pathingSolution;  // src: GUESS (medium) (currently held ref 3)
        if (nodeRef3 != curRef3) {
            if (nodeRef3)
                _InterlockedIncrement(nodeRef3);
            *(volatile long**)&refs->pathingSolution = nodeRef3;
            if (curRef3) {
                if (_InterlockedExchangeAdd(curRef3, -1) == 1) {
                    BSPathingSolution_dtor((MovementControllerAI*)curRef3);
                    operator_delete_sized((void*)curRef3, 0xb0);
                }
            }
        }
        return 1;
    }
    return found;  // src: GUESS (low)
}
