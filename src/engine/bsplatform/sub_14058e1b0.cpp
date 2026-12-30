// name: BSTCaseInsensitiveStringMap::FindOrInsertNode  // src: GUESS (confidence: medium) (case-insensitive _stricmp bucket-chain lookup; frees the passed 0x20-byte node if found, else links )
#include "types/Struct_14058f260.h"
#include <string.h>
// sub_14058e1b0: hashed string-key map find-or-insert (bucket chain + list relink), result record at a2
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14058e1b0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058e1b0_cur {
    unsigned char _pad_0[0x10];
    char* keyText;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058e1b0_cur) == 0x18, "Struct_14058e1b0_cur layout");
}

namespace {
// Struct_14058e1b0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058e1b0_result {
    long long node;                    // 00  src: GUESS (medium)
    char wasInserted;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14058e1b0_result) == 0x10, "Struct_14058e1b0_result layout");
}

extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" unsigned long long BSTStringHashSet_GetBucketIndex(void* a1, const void* str_ref);  // 14058f790
extern "C" long long BSScatterTable_CheckLoadFactor(void* self);  // 14058f260
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b58020[];

#define Q(x) (*(__int64*)(x))

extern "C" __int64 sub_14058e1b0(Struct_14058f260* map /* src: GUESS (high) */, Struct_14058e1b0_result* result /* src: GUESS (high) */, const char** key /* src: GUESS (high) */, __int64 node /* src: GUESS (high) */) {  // src: GUESS (confidence: low) (read off the code: map -> Struct_14058f260)
    __int64 bucketIdx;  // src: GUESS (medium)
    __int64 buckets;  // src: GUESS (medium)
    __int64 cur;  // src: GUESS (medium)
    __int64 bucketOff;  // src: GUESS (low)
    s64 sentinel;  // src: GUESS (medium)
    const char* keyStr;  // src: GUESS (medium)
    const char* nodeStr;  // src: GUESS (medium)
    s64 nodeStrPtr;  // src: GUESS (low)
    __int64 head;  // src: GUESS (medium)
    s64 tmp;  // src: GUESS (low)
    s64 bucketHead;  // src: GUESS (medium)
    s64* next;  // src: GUESS (low)
    __int64 nextOfHead;  // src: GUESS (low)

    bucketIdx = BSTStringHashSet_GetBucketIndex(map, key);
    buckets = (__int64)map->buckets;
    cur = map->unk08;
    bucketOff = 2 * bucketIdx;
    sentinel = Q(buckets + 0x10 * bucketIdx);
    if (cur == sentinel)
        goto L12;
    cur = Q(Q(buckets + 8 * bucketOff + 8));
    if (cur == sentinel)
        goto L12;
    for (;;) {
        keyStr = str_Empty_19;
        cur = Q(cur + 8);
        nodeStr = str_Empty_19;
        if (*key)
            keyStr = *key;
        nodeStrPtr = Q(cur + 0x10);
        if (nodeStrPtr)
            nodeStr = ((Struct_14058e1b0_cur*)cur)->keyText;
        if (keyStr ? _stricmp(nodeStr, keyStr) == 0 : nodeStrPtr == 0)
            break;
        buckets = (__int64)map->buckets;
        if (cur == Q(buckets + 8 * bucketOff))
            goto L12;
    }
    Q(Q(node + 8)) = Q(node);
    Q(Q(node) + 8) = Q(node + 8);
    --map->unk10;
    FreeBlockAndNull((void**)(node + 0x10));
    operator_delete_sized((void*)node, 0x20);
    result->node = cur;
    result->wasInserted = 0;
    return (__int64)result;

L12:
    head = Q(node);
    if (cur != head) {
        Q(Q(node + 8)) = head;
        Q(Q(head + 8)) = cur;
        Q(Q(cur + 8)) = node;
        tmp = Q(cur + 8);
        Q(cur + 8) = Q(head + 8);
        Q(head + 8) = Q(node + 8);
        Q(node + 8) = tmp;
        buckets = (__int64)map->buckets;
    }
    bucketHead = Q(buckets + 8 * bucketOff);
    if (bucketHead == map->unk08) {
        Q(buckets + 8 * bucketOff) = node;
        Q(((__int64)map->buckets) + 8 * bucketOff + 8) = node;
    } else if (bucketHead == cur) {
        Q(buckets + 8 * bucketOff) = node;
    } else {
        next = (s64*)(Q(buckets + 8 * bucketOff + 8));
        nextOfHead = *next;
        Q(buckets + 8 * bucketOff + 8) = nextOfHead;
        if (nextOfHead != node)
            Q(((__int64)map->buckets) + 8 * bucketOff + 8) = Q(Q(((__int64)map->buckets) + 8 * bucketOff + 8) + 8);
    }
    BSScatterTable_CheckLoadFactor(map);
    result->node = node;
    result->wasInserted = 1;
    return (__int64)result;
}
