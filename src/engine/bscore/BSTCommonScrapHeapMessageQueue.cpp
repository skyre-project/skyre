// BSTCommonScrapHeapMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTCommonScrapHeapMessageQueue.h
#include <intrin.h>
#include "types/ScrapHeap.h"
#include "types/BSTCommonScrapHeapMessageQueue.h"
#include <stdint.h>
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSTCommonScrapHeapMessageQueue;
struct ScrapHeap;

namespace {
// Struct_1406628a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406628a0_node {
    unsigned long long next;           // 00  src: GUESS (medium)
    float message;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    float unk18;  // 18
    unsigned char _pad_1C[0xC];
    float unk28;  // 28
    unsigned char _pad_2C[0xC];
    float unk38;  // 38
    unsigned char _pad_3C[0xC];
    float unk48;  // 48
    unsigned char _pad_4C[0xC];
    float unk58;  // 58
    unsigned char _pad_5C[0xC];
    float unk68;  // 68
    unsigned char _pad_6C[0xC];
    float unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1406628a0_node) == 0x80, "Struct_1406628a0_node layout");
}

namespace {
// Struct_140662920_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140662920_node {
    unsigned char _pad_0[0x8];
    unsigned char message[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x10];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140662920_node) == 0x80, "Struct_140662920_node layout");
}
extern "C" char DAT_141914118[];
extern "C" char DAT_1419140a8[];
extern "C" void* BSTCommonScrapHeapMessageQueue_BSPackedTask_dtor(BSTCommonScrapHeapMessageQueue*);  // 140660360
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
typedef unsigned long long u64;
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

// sub_140660360  name: BSTCommonScrapHeapMessageQueue<BSPackedTask>::~BSTCommonScrapHeapMessageQueue<BSPackedTask>  // src: FO4_PDB (BSTCommonScrapHeapMessageQueue<BSPackedTask>::~BSTCommonScrapHeapMessageQueue<BSPackedTask>, vtref sim 0.78)
void** BSTCommonScrapHeapMessageQueue::Destruct() {
    SKD_FN(140660360);
    volatile BSTCommonScrapHeapMessageQueue* self /* src: GUESS (medium) */ = this;
    char v;  // src: GUESS (low)
    char buf[128];  // src: GUESS (medium)
    *(void**)self = BSTCommonScrapHeapMessageQueue_BSPackedTask_vftable;
    do {
        if (_InterlockedCompareExchange((volatile long*)&self->lock, 1, 0))
            break;
        _mm_mfence();
        v = ((BSTCommonScrapHeapMessageQueue*)self)->PopInternal(buf);
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&self->lock, 0, 1);
    } while (v);
    *(void**)self = BSTMessageQueue_BSPackedTask_vftable;
    return (void**)BSTMessageQueue_BSPackedTask_vftable;
}

// sub_140661ad0  name: BSTCommonScrapHeapMessageQueue<BSPackedTask>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTCommonScrapHeapMessageQueue@UBSPackedTask@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTCommonScrapHeapMessageQueue@UBSPackedTask@@)
// sub_140660360 is ProcessWithReentrancyGuard; sub_1415a743c is the free path used for the 0x28-byte block.
volatile signed __int32* BSTCommonScrapHeapMessageQueue::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140661ad0);
    volatile signed __int32* obj /* src: GUESS (low) */ = (volatile signed __int32*)this;
    ::BSTCommonScrapHeapMessageQueue_BSPackedTask_dtor((BSTCommonScrapHeapMessageQueue*)obj);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized((void*)obj, 0x28);
    return obj;  // src: GUESS (low)
}

// sub_1406628a0  name: BSTCommonScrapHeapMessageQueue<BSPackedTask>::PopInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of BSTCommonMessageQueue<BSPackedTask>; the name our header has for it from CommonLib; LE: DoTryPop)
char BSTCommonScrapHeapMessageQueue::Pop(void* out) {
    SKD_FN(1406628a0);
    Struct_1406628a0_node* node = (Struct_1406628a0_node*)(*(uint64_t*)&this->head);  // src: GUESS (medium) pending node held at this+0x18
    if (!node)
        return 0;
    float* dst = (float*)out;  // src: GUESS (high) destination copied from node
    // copy 128 bytes (eight 16-byte vectors) out of the node
    _mm_storeu_ps(dst + 0x0, _mm_loadu_ps(&node->message));
    _mm_storeu_ps(dst + 0x4, _mm_loadu_ps(&node->unk18));
    _mm_storeu_ps(dst + 0x8, _mm_loadu_ps(&node->unk28));
    _mm_storeu_ps(dst + 0xC, _mm_loadu_ps(&node->unk38));
    _mm_storeu_ps(dst + 0x10, _mm_loadu_ps(&node->unk48));
    _mm_storeu_ps(dst + 0x14, _mm_loadu_ps(&node->unk58));
    _mm_storeu_ps(dst + 0x18, _mm_loadu_ps(&node->unk68));
    _mm_storeu_ps(dst + 0x1C, _mm_loadu_ps(&node->unk78));
    // unlink: store the node's first qword back into this+0x18
    *(uint64_t*)&this->head = node->next;
    // return the consumed node to the heap at this+0x10
    this->scrapHeap->Deallocate((u64)node);
    return 1;
}

// sub_140662920  name: BSTCommonScrapHeapMessageQueue<BSPackedTask>::PushInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of BSTCommonMessageQueue<BSPackedTask>; the name our header has for it from CommonLib; LE: DoTryPush)
// sub_140662920: allocate 0x88-byte list node, copy 128-byte payload from a2, append to list at a1 (head a1[3], tail a1[4]); returns 1
unsigned int BSTCommonScrapHeapMessageQueue::PushInternal(__m128i* aMessage /* name src: FO4_PDB */) {
    SKD_FN(140662920);
    BSTCommonScrapHeapMessageQueue* list /* src: GUESS (medium) */ = this;
    // ScrapHeap::Allocate(heap, 0x88, 8)
    u64* node = ScrapHeap_Allocate(list->scrapHeap, 0x88, 8);  // src: GUESS (medium)
    node[0] = 0;
    crt_memset(((Struct_140662920_node*)node)->message, 0, 0x80);
    u64** tailLink = (u64**)&list->head;  // src: GUESS (medium)
    _mm_storeu_si128((__m128i*)((Struct_140662920_node*)node)->message, _mm_loadu_si128(aMessage + 0));
    _mm_storeu_si128((__m128i*)((Struct_140662920_node*)node)->unk18, _mm_loadu_si128(aMessage + 1));
    _mm_storeu_si128((__m128i*)((Struct_140662920_node*)node)->unk28, _mm_loadu_si128(aMessage + 2));
    _mm_storeu_si128((__m128i*)((Struct_140662920_node*)node)->unk38, _mm_loadu_si128(aMessage + 3));
    _mm_storeu_si128((__m128i*)((Struct_140662920_node*)node)->unk48, _mm_loadu_si128(aMessage + 4));
    _mm_storeu_si128((__m128i*)((Struct_140662920_node*)node)->unk58, _mm_loadu_si128(aMessage + 5));
    _mm_storeu_si128((__m128i*)((Struct_140662920_node*)node)->unk68, _mm_loadu_si128(aMessage + 6));
    _mm_storeu_si128((__m128i*)((Struct_140662920_node*)node)->unk78, _mm_loadu_si128(aMessage + 7));
    // empty list uses the head slot as the link target, otherwise append after the tail
    if (list->head)
        tailLink = (u64**)list->tail;
    *tailLink = node;
    node[0] = 0;
    list->tail = (u64)node;
    return 1;
}
