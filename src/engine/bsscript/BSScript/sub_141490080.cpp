// name: BSScript_PoolStepAndLinkResult  // src: GUESS (confidence: low) (pops or allocates 0x80 nodes from a pool free list, calls sub_14148fcf0, links result node onto pool)
// sub_141490080: pool-node allocate/link; calls sub_14148fcf0 and pushes result node(s) onto a1+0x10.
#include "types/BTreeNode.h"
#include "types/BSScriptPoolEntry.h"
#include "types/Struct_141490200.h"
struct BTreeNode;

// Opaque_141490080_link: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141490080_link;

extern "C" char* alloc_140ce3f70(char* a, char* b);
#pragma comment(linker, "/alternatename:alloc_140ce3f70=sub_140ce3f70")
extern "C" bool BTreeNode_InsertRecursive_8fcf0(void* a, BTreeNode* b, void* c, void* d, const void* e, const void* f, void* g, bool h);  // 14148fcf0

extern "C" unsigned char sub_141490080(Struct_141490200* pool /* src: GUESS (medium) */, Opaque_141490080_link* link /* src: GUESS (low) */) {
    unsigned long long outPair[2];  // ONE 0x10 out pair (retail rsp0-0x38): sub_14148fcf0 writes +0 and +8 through r9
    unsigned long long& outFirst = outPair[0];  // src: GUESS (medium)
    unsigned long long& outSecond = outPair[1];  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x50..0x5c {v12 +0x0, v13 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x10];
    using slf_v12_t0 = char*;
    slf_v12_t0& scratchRef = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = int;
    slf_v12_t1& pending = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v12_t1) <= 0x4, "splitlocal_fix: v13 overruns its retail slot");
    char scratch;  // src: GUESS (low)
    int pushed;  // src: GUESS (medium)
    BSScriptPoolEntry* node;  // src: GUESS (medium)
    BTreeNode* head;  // src: GUESS (medium)
    BSScriptPoolEntry* node2;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (medium)

    if (pool->head == nullptr) {
        node = pool->freeHead;
        if (node) {
            pool->freeHead = node->next;
        } else {
            node = (BSScriptPoolEntry*)alloc_140ce3f70((char*)pool, (char*)0x80);
            pool->keyCapacity += 6;
        }
        node->keyCount = 0;
        pool->head = node;
        node->next = 0;
    }
    head = (BTreeNode*)pool->head;
    scratchRef = &scratch;
    outSecond = 0;
    pushed = 0;
    pending = 1;
    result = BTreeNode_InsertRecursive_8fcf0(pool, head, &pushed, outPair, link, link, &scratchRef, 0);
    if (pushed) {
        // push result node onto pool list
        node2 = pool->freeHead;
        if (node2) {
            pool->freeHead = node2->next;
        } else {
            node2 = (BSScriptPoolEntry*)alloc_140ce3f70((char*)pool, (char*)0x80);
            pool->keyCapacity += 6;
        }
        node2->keyCount = 1;
        *(void**)&node2->next = head;
        node2->firstKey = outFirst;
        node2->unk38 = outSecond;
        pool->head = node2;
    }
    pool->unk08 += pending;
    return result;
}

#pragma comment(linker, "/include:sub_140ce3f70")
