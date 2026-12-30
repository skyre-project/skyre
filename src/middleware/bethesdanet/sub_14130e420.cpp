// name: TaskQueue::Update  // src: GUESS (confidence: low) (slot 33 of vtbl_141ae8920; takes in new tasks, runs the front task, then hands a finished job to its owner)
// sub_14130e420: takes in new tasks, starts and runs the task at the front of the queue, reports its result, and
// then, once the queue is idle, moves its pending job into the owner's current list (or releases it when there is no owner).
#include <cstddef>
#include <intrin.h>

namespace {

typedef void* (*JobDeleterFn)(void* job);  // src: GUESS (confidence: medium) (sub_141309e30 is stored next to the job and called on it)

// Struct_14130e420_task: a queued task; src: SHAPE (fields as this function uses them)
struct Struct_14130e420_task {
    void** vtbl;                        // 00
    void* result;                        // 08  // src: GUESS (confidence: low) (result handed to the queue's slot 5); name src: GUESS (medium)
    char started;                       // 10  // src: GUESS (confidence: medium) (set once after slot 2 is called)
};
static_assert(sizeof(Struct_14130e420_task) == 0x18, "Struct_14130e420_task layout");
static_assert(offsetof(Struct_14130e420_task, started) == 0x10, "started offset");

// Struct_14130e420_entry: one 16-byte queue element; src: SHAPE
struct Struct_14130e420_entry {
    Struct_14130e420_task* task;        // 00
    void* deleter;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14130e420_entry) == 0x10, "Struct_14130e420_entry layout");

// Struct_14130e420_job: the pending job; src: SHAPE
struct Struct_14130e420_job {
    void** vtbl;  // 00
    unsigned char _pad_8[0x80];
    unsigned long long unk88;  // 88
};
static_assert(sizeof(Struct_14130e420_job) == 0x90, "Struct_14130e420_job layout");

// Struct_14130e420_holder: a job with the function that disposes of it (16 bytes, as in the owner's vectors); src: SHAPE
struct Struct_14130e420_holder {
    Struct_14130e420_job* job;          // 00
    JobDeleterFn deleter;               // 08
};
static_assert(sizeof(Struct_14130e420_holder) == 0x10, "Struct_14130e420_holder layout");

// Struct_14130e420_slot: a lock and the vector it guards; src: SHAPE (stride 0x40 from the index arithmetic)
struct Struct_14130e420_slot {
    unsigned char lock[0x28];           // 00  CRITICAL_SECTION
    Struct_14130e420_holder* begin;     // 28
    Struct_14130e420_holder* end;       // 30
    Struct_14130e420_holder* capacity;  // 38
};
static_assert(sizeof(Struct_14130e420_slot) == 0x40, "Struct_14130e420_slot layout");

// Struct_14130e420_owner: the object that receives finished jobs; src: SHAPE
struct Struct_14130e420_owner {
    unsigned char _pad_0[0x8];
    int currentSlot;  // 08  // src: GUESS (confidence: medium) (selects the slot the job goes into)
    unsigned char _pad_c[0x4];
    Struct_14130e420_slot slots[2];  // 10  // src: GUESS (confidence: low) (at least two; both are locked)
};
static_assert(offsetof(Struct_14130e420_owner, slots) == 0x10, "slots offset");
static_assert(sizeof(Struct_14130e420_owner) == 0x90, "Struct_14130e420_owner layout");

// Struct_14130e420_queue: the object of vtbl_141ae8920; src: SHAPE
struct Struct_14130e420_queue {
    void** vtbl;                        // 000
    unsigned long long status;          // 008  src: GUESS (low)
    unsigned char _pad_10[0x10];
    Struct_14130e420_entry* begin;      // 020
    Struct_14130e420_entry* end;        // 028
    unsigned char _pad_30[0x8];
    unsigned long long count;                // 038
    Struct_14130e420_entry inlineItems[16];  // 040  // src: GUESS (confidence: medium) (used when begin == end)
    unsigned long long jobResult;            // 140
    Struct_14130e420_job* pendingJob;        // 148
    unsigned char _pad_150[0x8];
    Struct_14130e420_owner* owner;  // 158
    unsigned char _pad_160[0x8];
    int pendingCount;  // 168  src: GUESS (low)
    unsigned char _pad_16c[0x4];
};
static_assert(offsetof(Struct_14130e420_queue, count) == 0x38, "count offset");
static_assert(offsetof(Struct_14130e420_queue, jobResult) == 0x140, "jobResult offset");
static_assert(offsetof(Struct_14130e420_queue, owner) == 0x158, "owner offset");
static_assert(offsetof(Struct_14130e420_queue, pendingCount) == 0x168, "unk168 offset");
static_assert(sizeof(Struct_14130e420_queue) == 0x170, "Struct_14130e420_queue layout");

}  // namespace

extern "C" void bnet_TaskList_TakeNewTasks_Thunk(Struct_14130e420_queue* self);  // 141382d40
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" unsigned long long std_vector_Emplace_reallocate_dbc10(long long* vec, char* pos, unsigned long long* rec);  // 1412dbc10
extern "C" void bnet_CriticalSection_Lock(void* lock);  // 1412ed490: EnterCriticalSection
extern "C" void bnet_CriticalSection_Unlock(void* lock);  // 1412ed4a0: LeaveCriticalSection

namespace {

typedef bool (*TaskTestFn)(Struct_14130e420_task*);
typedef void (*TaskFn)(Struct_14130e420_task*);
typedef void (*QueueResultFn)(Struct_14130e420_queue*, void*);
typedef void (*QueueFn)(Struct_14130e420_queue*);
typedef unsigned long long (*JobGetFn)(Struct_14130e420_job*);
typedef void (*JobFn)(Struct_14130e420_job*);

const unsigned long long kJobMarker = 0x200000000000BULL;  // src: GUESS (confidence: low) (copied to the job when the queue has it)

static __forceinline bool TaskIsDone(Struct_14130e420_task* task) { return ((TaskTestFn)task->vtbl[0x30 / 8])(task); }

}  // namespace

extern "C" void sub_14130e420(Struct_14130e420_queue* self /* src: GUESS (high) */) {
    bnet_TaskList_TakeNewTasks_Thunk(self);

    Struct_14130e420_entry* first = self->begin;
    Struct_14130e420_entry* last;
    if (self->begin == self->end) {
        first = self->inlineItems;
        last = self->inlineItems + self->count;
    } else {
        last = self->begin + self->count;
    }

    if (first != last) {
        Struct_14130e420_task* task = (self->begin == self->end ? self->inlineItems : self->begin)->task;
        if (!TaskIsDone(task)) {
            if (!task->started) {
                ((TaskFn)task->vtbl[0x10 / 8])(task);
                _InterlockedExchange8(&task->started, 1);
            }
            ((TaskFn)task->vtbl[0x18 / 8])(task);
        }
        TaskIsDone(task);
        if (task->result)
            ((QueueResultFn)self->vtbl[0x28 / 8])(self, task->result);
    }

    ((QueueFn)self->vtbl[0x38 / 8])(self);

    if (self->pendingCount != 0 || !self->pendingJob)
        return;

    if (self->status == kJobMarker)
        self->pendingJob->unk88 = kJobMarker;
    self->jobResult = ((JobGetFn)self->pendingJob->vtbl[0x10 / 8])(self->pendingJob);

    Struct_14130e420_holder holder;
    holder.job = self->pendingJob;
    self->pendingJob = nullptr;
    holder.deleter = bnet_DeleteObject_09e30;

    Struct_14130e420_owner* owner = self->owner;
    if (owner) {
        bnet_CriticalSection_Lock(owner->slots[0].lock);
        bnet_CriticalSection_Lock(owner->slots[1].lock);
        Struct_14130e420_slot* slot = owner->slots + owner->currentSlot;
        bnet_CriticalSection_Lock(slot->lock);
        Struct_14130e420_holder* end = slot->end;
        if (slot->capacity == end) {
            std_vector_Emplace_reallocate_dbc10((long long*)&slot->begin, (char*)end, (unsigned long long*)&holder);
        } else {
            end->job = holder.job;
            end->deleter = holder.deleter;
            holder.job = nullptr;
            holder.deleter = nullptr;
            slot->end = end + 1;
        }
        bnet_CriticalSection_Unlock(slot->lock);
        bnet_CriticalSection_Unlock(owner->slots[1].lock);
        bnet_CriticalSection_Unlock(owner->slots[0].lock);
    } else {
        ((JobFn)holder.job->vtbl[0x8 / 8])(holder.job);
    }

    if (holder.deleter)
        holder.deleter(holder.job);
}
