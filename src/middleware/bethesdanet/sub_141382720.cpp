// name: bnet::TaskList::TakeNewTasks  // src: GUESS (confidence: medium) (moves owned pointers from a queue into the list)
// Moves the tasks that arrived since the last time from the queue into the list.
#include "bnet_b_small_vector_emplace.h"

using Tasks = bnet::SmallVector<bnet::OwnedPointer, 10>;

struct TaskQueue {
    struct Vtbl {
        void (*Collect)(TaskQueue* self);  // 00
        void* slot08;                      // 08
        bnet::Vector<bnet::OwnedPointer>* (*GetTasks)(TaskQueue* self);  // 10
    };
    const Vtbl* vtbl;  // 00
};
struct TaskList {
    struct Vtbl {
        void* slots00[9];                        // 00
        TaskQueue* (*GetQueue)(TaskList* self);  // 48
    };
    const Vtbl* vtbl;                   // 00
    char unk08[0x18];                   // 08
    Tasks tasks;                        // 20
};
static_assert(offsetof(TaskList, tasks.inlineItems) == 0x40, "TaskList layout");

extern "C" __declspec(noreturn) void std_vector_Xlen_ff950();  // throws std::length_error
extern "C" void bnet_FnPairVector_Reallocate(bnet::Vector<bnet::OwnedPointer>* self, size_t capacity);  // 141382e80: _Reallocate
extern "C" void SmallVector_MoveToHeap(Tasks* self, size_t capacity);  // 141382bc0: MoveToHeap
extern "C" bnet::OwnedPointer* std_vector_Emplace_reallocate_f8870(bnet::Vector<bnet::OwnedPointer>* self, bnet::OwnedPointer* place, bnet::OwnedPointer* item);  // 1412f8870: _Emplace_reallocate
extern "C" void std_vector_clear_82fc0(bnet::Vector<bnet::OwnedPointer>* self);  // 141382fc0: clear

static __forceinline void MoveConstruct(bnet::OwnedPointer* self, bnet::OwnedPointer* other) {
    *self = *other;
    other->object = nullptr;
    other->deleter = nullptr;
}

static __forceinline void Reserve(Tasks* tasks, size_t count) {
    size_t heapRoom = tasks->endOfBlock - tasks->first;
    if (count <= (tasks->IsInline() ? 10 : heapRoom) || count <= heapRoom)
        return;
    if (count > bnet::kMaxSize<bnet::OwnedPointer>)
        std_vector_Xlen_ff950();
    bnet_FnPairVector_Reallocate(tasks, count);
}

static __forceinline void Add(Tasks* tasks, bnet::OwnedPointer* task) {
    bnet::EmplaceBack(
        tasks, [task](bnet::OwnedPointer* added) { MoveConstruct(added, task); }, [tasks](size_t capacity) { SmallVector_MoveToHeap(tasks, capacity); },
        [task](bnet::Vector<bnet::OwnedPointer>* heapPart) {
            if (heapPart->endOfBlock == heapPart->last) {
                std_vector_Emplace_reallocate_f8870(heapPart, heapPart->last, task);
            } else {
                MoveConstruct(heapPart->last, task);
                ++heapPart->last;
            }
        });
}

extern "C" void sub_141382720(TaskList* self) {
    TaskQueue* queue = self->vtbl->GetQueue(self);
    queue->vtbl->Collect(queue);
    bnet::Vector<bnet::OwnedPointer>* newTasks = queue->vtbl->GetTasks(queue);
    Reserve(&self->tasks, self->tasks.size + (newTasks->last - newTasks->first));
    bnet::OwnedPointer* last = newTasks->last;
    for (bnet::OwnedPointer* task = newTasks->first; task != last; ++task)
        Add(&self->tasks, task);
    std_vector_clear_82fc0(newTasks);
}
