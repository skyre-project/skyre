// name: BSTHashMap_FindAndRemove  // src: GUESS (confidence: low) (walks a bucket chain matching key, swaps refcounted value into out-pointer, unlinks node, bumps coun)
// Hash-table find-and-unlink (key match): swaps refcounted value into *a5 and removes node; returns found flag.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
struct Struct_141079790_nextNode;
}

namespace {
// Struct_141079790_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079790_nextNode {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_141079790_nextNode) == 0x18, "Struct_141079790_nextNode layout");
}

namespace {
// Struct_141079790_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141079790_table {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    Struct_141079790_nextNode* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141079790_table) == 0x18, "Struct_141079790_table layout");
}

extern "C" char DAT_1417c8fa0[];  // api-ms-win-crt-runtime-l1-1-0.dll _errno
typedef void* (*sub_100000000000001a1_fn)(void);
#define sub_100000000000001a1 ((sub_100000000000001a1_fn) * (void**)import_errno)
extern "C" char DAT_1417c8fb0[];  // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo
typedef void (*sub_100000000000001a3_fn)(void);
#define sub_100000000000001a3 ((sub_100000000000001a3_fn) * (void**)import_invalid_parameter_noinfo)

extern "C" unsigned char sub_141079790(Struct_141079790_table* table /* src: GUESS (low) */, char* buckets /* src: GUESS (medium) */, unsigned int hash /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, volatile signed __int32*** outValue /* src: GUESS (medium) */) {
    unsigned char found = 0;  // src: GUESS (high)
    if (buckets) {
        unsigned __int64 bucketIndex = (unsigned __int64)(unsigned int)(table->unk04 - 1) & (unsigned __int64)hash;  // src: GUESS (medium)
        Struct_141079790_nextNode* node = (Struct_141079790_nextNode*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium)
        if (node->unk10) {
            Struct_141079790_nextNode* prevNode = 0;  // src: GUESS (medium)
            while (node->unk00 != *key) {
                prevNode = node;
                node = (Struct_141079790_nextNode*)node->unk10;
                // Chain ran back to the sentinel: key not present.
                if ((unsigned __int64*)node == (unsigned long long*)table->sentinel)
                    return found;  // src: GUESS (low)
            }
            volatile signed __int32** outRef = *outValue;  // src: GUESS (medium)
            volatile signed __int32* oldObj = **outValue;  // src: GUESS (medium)
            volatile signed __int32* newObj = (volatile signed __int32*)node->unk08;  // src: GUESS (medium)
            if (oldObj != newObj) {
                // Take a ref on the new value before storing it; release the old one below.
                if (newObj)
                    _InterlockedIncrement((long volatile*)(newObj + 2));
                *outRef = newObj;
                // Last reference dropped: destroy via vtable slot 1 (offset 8).
                if (oldObj && _InterlockedExchangeAdd((long volatile*)(oldObj + 2), -1) == 1)
                    ((void (*)(volatile int*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
            }
            found = 1;
            Struct_141079790_nextNode* nextNode = (Struct_141079790_nextNode*)node->unk10;  // src: GUESS (medium)
            Struct_141079790_nextNode* sentinel = table->sentinel;  // src: GUESS (medium)
            if (nextNode == sentinel) {
                if (prevNode)
                    prevNode->unk10 = (unsigned __int64)sentinel;
                node->unk10 = 0;
                volatile signed __int32* releasedA = (volatile signed __int32*)node->unk08;  // src: GUESS (low)
                if (releasedA && _InterlockedExchangeAdd((long volatile*)(releasedA + 2), -1) == 1)
                    ((void (*)(volatile int*))(*(const NiRefObject_vtbl**)releasedA)->DeleteThis)(releasedA);
            } else {
                node->unk10 = 0;
                volatile signed __int32* releasedB = (volatile signed __int32*)node->unk08;  // src: GUESS (low)
                if (releasedB && _InterlockedExchangeAdd((long volatile*)(releasedB + 2), -1) == 1)
                    ((void (*)(volatile int*))(*(const NiRefObject_vtbl**)releasedB)->DeleteThis)(releasedB);
                if (nextNode) {
                    // Move the following node's contents into the freed slot.
                    node->unk00 = nextNode->unk00;
                    node->unk08 = nextNode->unk08;
                    node->unk10 = nextNode->unk10;
                } else {
                    node->unk00 = 0;
                    node->unk08 = 0;
                    node->unk10 = 0;
                    // No successor: report EINVAL (0x16) through errno and the invalid-parameter handler.
                    *(int*)sub_100000000000001a1() = 0x16;
                    sub_100000000000001a3();
                }
                nextNode->unk10 = 0;
            }
            ++table->unk08;
        }
    }
    return found;  // src: GUESS (low)
}
