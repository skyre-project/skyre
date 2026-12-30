// name: BuildThreadMap  // src: FO4_PDB (BuildThreadMap, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.33; callees same 0, other 0)
// sub_14086ecf0: bucketed node insert/visit over a manager vtable, recursing into child list at +0x170.
#include "types/CombatBehaviorThread.h"
#include "types/BSScrapMap.h"
#include <stddef.h>

namespace {
struct Struct_14086ecf0_bucketHead;
}

namespace {
// Struct_14086ecf0_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086ecf0_bucketHead {
    Struct_14086ecf0_bucketHead* next;  // 00  src: GUESS (medium)
    unsigned int key;                  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14086ecf0_bucketHead) == 0x10, "Struct_14086ecf0_bucketHead layout");
}

extern "C" long long sub_14086ecf0(BSScrapMap*, CombatBehaviorThread* node /* src: GUESS (medium) */);

extern "C" long long sub_14086ecf0(BSScrapMap* self /* src: GUESS (medium) */, CombatBehaviorThread* node /* src: GUESS (medium) */) {
    unsigned bucketKey = (*(int32_t*)&node->threadID);  // src: GUESS (medium)
    size_t bucketOffset = (size_t)(*(unsigned (**)(char*, unsigned))(*(char**)self + 8))((char*)self, bucketKey) * 8;  // src: GUESS (medium)
    Struct_14086ecf0_bucketHead* bucketHead = (Struct_14086ecf0_bucketHead*)*(char**)((size_t)self->buckets + bucketOffset);  // src: GUESS (medium)
    char* newNode;  // src: GUESS (medium)
    long long visitResult;  // src: GUESS (medium)
    if (bucketHead) {
        // Walk the bucket chain until an entry matches the key.
        while (!(*(bool (**)(char*, unsigned, unsigned))(*(char**)self + 0x10))((char*)self, bucketKey, bucketHead->key)) {
            bucketHead = bucketHead->next;
            if (!bucketHead)
                goto L4;
        }
        (*(void (**)(char*, char*))(*(char**)self + 0x20))((char*)self, (char*)bucketHead);
        visitResult = (*(long long (**)(char*, char*, unsigned, char*))(*(char**)self + 0x18))((char*)self, (char*)bucketHead, bucketKey, (char*)node);
    } else {
    L4:
        // No matching entry: allocate a new node and push it onto the bucket.
        newNode = (char*)((void* (*)(char*))(*(const BSScrapMap_vtbl**)((char*)self))->NewItem)((char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
        visitResult = (*(long long (**)(char*, char*, unsigned, char*))(*(char**)self + 0x18))((char*)self, newNode, bucketKey, (char*)node);
        *(char**)newNode = *(char**)((size_t)self->buckets + bucketOffset);
        *(char**)((size_t)self->buckets + bucketOffset) = newNode;
        ++*(int*)&self->entryCount;
    }
    // Recurse into each child; the list is inline at +0x170 or indirect when the flag at +0x168 is non-negative.
    for (unsigned childIndex = 0; childIndex < node->children.size; childIndex++) {  // src: GUESS (medium)
        char* childBase = (char*)&node->children.data;  // src: GUESS (medium)
        if ((*(int32_t*)&node->children.capacity) >= 0)
            childBase = (char*)node->children.data;
        visitResult = sub_14086ecf0(self, (CombatBehaviorThread*)(((char**)childBase)[childIndex]));  // src: GUESS (low)
    }
    return visitResult;  // src: GUESS (low)
}
