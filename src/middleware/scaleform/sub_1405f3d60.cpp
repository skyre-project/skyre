// name: SharedPointerQueue::PopFront_1405f3d60  // src: GUESS (confidence: medium) (the Bethesda.net callers, MarketplaceDataProducer and sub_1405b6be0, take entry after entry from the queue at DAT_1432049c0 until it gives an empty one)
// sub_1405f3d60: Takes the first entry of a locked queue of std::shared_ptr: copies it to `out` (empty if the queue is empty), frees the node.
#include "msvc_shared_ptr.h"
#include <windows.h>
#include <stddef.h>

namespace {
struct QueueNode {  // src: SHAPE (0x18 bytes, freed with that size)
    msvc::SharedPointer value;          // 00
    QueueNode* next;                    // 10
};
static_assert(sizeof(QueueNode) == 0x18, "QueueNode layout");

// Struct_1405f3d60_queue: the object at DAT_1432049c0 as this function uses it; src: SHAPE (unk<offset>)
struct Struct_1405f3d60_queue {
    unsigned char _pad_0[0x48];
    QueueNode* next;                   // 48  the first entry  src: GUESS (medium)
    CRITICAL_SECTION queueLock;             // 50  guards the queue  src: GUESS (medium)
};
static_assert(offsetof(Struct_1405f3d60_queue, queueLock) == 0x50, "Struct_1405f3d60_queue layout");
}  // namespace

extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

extern "C" msvc::SharedPointer* sub_1405f3d60(Struct_1405f3d60_queue* queue /* src: GUESS (high) */, msvc::SharedPointer* out /* src: GUESS (high) */) {
    EnterCriticalSection(&queue->queueLock);
    out->object = nullptr;
    out->count = nullptr;
    QueueNode* const node = queue->next;
    if (node) {
        queue->next = node->next;
        // *out = node->value
        if (node->value.count)
            _InterlockedIncrement(&node->value.count->uses);
        out->object = node->value.object;
        msvc::RefCount* const old = out->count;
        out->count = node->value.count;
        if (old)
            old->Release();
        // the node goes
        if (node->value.count)
            node->value.count->Release();
        operator_delete_sized(node, sizeof(QueueNode));
    }
    LeaveCriticalSection(&queue->queueLock);
    return out;
}
