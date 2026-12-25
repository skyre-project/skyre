// name: OperationQueue::Update  // src: GUESS (confidence: medium) (starts and updates the first operation of the queue, then looks at its state)
// Works on the first operation of a queue, and reports its error.
#include <intrin.h>
#include "bnet_support.h"

struct Operation {
    struct Vtbl {
        void* slots00[2];                     // 00
        void (*Start)(Operation* self);       // 10
        void (*Update)(Operation* self);      // 18
        void* slots20[2];                     // 20
        bool (*IsFinished)(Operation* self);  // 30
    };
    const Vtbl* vtbl;                   // 00
    void* volatile error;               // 08
    volatile char isStarted;            // 10
};
struct OperationQueue {
    struct Vtbl {
        void* slots00[5];                                     // 00
        void (*SetError)(OperationQueue* self, void* error);  // 28
        void* unk30;                                          // 30
        void (*Advance)(OperationQueue* self);                // 38
    };
    const Vtbl* vtbl;                                     // 00
    char unk08[0x18];                                     // 08
    bnet::SmallVector<bnet::OwnedPointer, 1> operations;  // 20  how many fit into it does not matter here
};

extern "C" void bnet_TaskList_TakeNewTasks_Thunk(OperationQueue* self);  // 141382d40

extern "C" void sub_1413b6a60(OperationQueue* self) {
    bnet_TaskList_TakeNewTasks_Thunk(self);
    const bnet::OwnedPointer* first = self->operations.IsInline() ? self->operations.inlineItems : self->operations.first;
    if (self->operations.size != 0) {
        Operation* operation = (Operation*)first->object;
        if (!operation->vtbl->IsFinished(operation)) {
            if (!operation->isStarted) {
                operation->vtbl->Start(operation);
                _InterlockedExchange8(&operation->isStarted, 1);
            }
            operation->vtbl->Update(operation);
        }
        operation->vtbl->IsFinished(operation);
        if (operation->error)
            self->vtbl->SetError(self, operation->error);
    }
    self->vtbl->Advance(self);
}
