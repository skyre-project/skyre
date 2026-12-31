// name: AppendToCircularList  // src: GUESS (confidence: medium) (lazy-inits a self-linked head, then appends a 0x18 heap node with payload *value; sole caller collec)
// sub_1411f0270: lazy-init circular list head, then append node holding *a2; returns success flag.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411f0270_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1411f0270_node {
    unsigned char _pad_0[0x8];
    unsigned long long prev;           // 08  src: GUESS (medium)
    unsigned long long item;           // 10  src: GUESS (low)
};
}
typedef unsigned long long u64;


extern "C" char sub_1411f0270(u64** listHead /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    if (*listHead == 0) {
        // one-time init of the head sentinel: it links to itself
        ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(nullptr);  // src: GUESS (medium)
        u64* head = heap->Allocate(0x18ULL, 8ULL);  // src: GUESS (medium)
        *listHead = head;
        if (!head)
            return 0;
        *head = (u64)head;
        (*listHead)[1] = (u64)*listHead;
        if (!*listHead)
            return 0;
    }
    ScrapHeap* heap2 = MemoryManager::Instance().GetThreadScrapHeap(nullptr);  // src: GUESS (medium)
    u64* node = heap2->Allocate(0x18ULL, 8ULL);  // src: GUESS (medium)
    if (!node)
        return 0;
    // node layout: [0] next, [1] prev, [2] payload
    ((Struct_1411f0270_node*)node)->item = *value;
    node[0] = (u64)*listHead;
    ((Struct_1411f0270_node*)node)->prev = (*listHead)[1];
    *(u64*)(*listHead)[1] = (u64)node;
    (*listHead)[1] = (u64)node;
    return 1;
}
