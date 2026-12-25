// name: SetOperation  // src: GUESS (confidence: low) (keeps the operation's identity and puts it into the queue that is being filled, or deletes it if there is no queue)
// Hands an operation over: the owner remembers its identity, and the queue takes it. Without a queue it is deleted.
#include "bnet_support.h"

struct Operation {
    struct Vtbl {
        void* unk00;                      // 00
        void (*Delete)(Operation* self);  // 08
        void* (*GetId)(Operation* self);  // 10
    };
    const Vtbl* vtbl;  // 00
};
struct OwnedOperation {
    Operation* operation;               // 00
    void* deleter;                      // 08
};
struct Queue {
    char lock[0x28];                          // 00  a CRITICAL_SECTION
    bnet::Vector<OwnedOperation> operations;  // 28
};
struct DoubleQueue {
    void* unk00;                        // 00
    int filledQueue;                    // 08  the one that takes new operations
    unsigned int pad0C;                 // 0C
    Queue queues[2];                    // 10
};
static_assert(sizeof(Queue) == 0x40, "Queue size");
struct Owner {
    struct Vtbl {
        void* slots00[5];                            // 00
        void (*OnOperation)(Owner* self, void* id);  // 28
    };
    const Vtbl* vtbl;                   // 00
    char unk08[0x30];                   // 08
    void* operationId;                  // 38
    char unk40[0x10];                   // 40
    DoubleQueue* queue;                 // 50
};
static_assert(offsetof(Owner, queue) == 0x50, "Owner layout");

extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection
extern "C" OwnedOperation* std_vector_Emplace_reallocate_dbc10(bnet::Vector<OwnedOperation>* self, OwnedOperation* place, OwnedOperation* item);  // 1412dbc10: _Emplace_reallocate

extern "C" void sub_141446cc0(Owner* self, OwnedOperation* item) {
    self->operationId = item->operation->vtbl->GetId(item->operation);
    if (item->operation->vtbl->GetId(item->operation))
        self->vtbl->OnOperation(self, item->operation->vtbl->GetId(item->operation));
    DoubleQueue* both = self->queue;
    if (!both) {
        item->operation->vtbl->Delete(item->operation);
        return;
    }
    bnet_CriticalSection_Lock(both->queues[0].lock);
    bnet_CriticalSection_Lock(both->queues[1].lock);
    Queue* queue = &both->queues[both->filledQueue];
    bnet_CriticalSection_Lock(queue->lock);
    bnet::Vector<OwnedOperation>* operations = &queue->operations;
    if (operations->endOfBlock != operations->last) {
        *operations->last = *item;
        *item = {};
        ++operations->last;
    } else {
        std_vector_Emplace_reallocate_dbc10(operations, operations->last, item);
    }
    bnet_CriticalSection_Unlock(queue->lock);
    bnet_CriticalSection_Unlock(both->queues[1].lock);
    bnet_CriticalSection_Unlock(both->queues[0].lock);
}
