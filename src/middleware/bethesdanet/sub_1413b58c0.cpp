// name: BethesdaNetTaskOwner::Update  // src: GUESS (confidence: low) (slot 3 of vtbl_141b055b0; runs the first pending task, then hands a finished request over to a locked queue)
// sub_1413b58c0: takes in new tasks and runs one step of the first pending task. If no error is set and a request is
// waiting, it stores the request's result and moves the request, with its deleter, into the current bucket of a locked queue.
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace {
// Struct_1413b58c0_task: a pending task object; src: SHAPE (class not known)
struct Struct_1413b58c0_task {
    void** vtbl;                        // 00
    unsigned long long result;           // 08  passed to the owner's slot 5 when set  src: GUESS (low)
    unsigned char hasStarted;                // 10  set once slot 2 has run  // src: GUESS (confidence: medium) (started flag); name src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413b58c0_task) == 0x18, "Struct_1413b58c0_task layout");

// Struct_1413b58c0_entry: one 16-byte element of the task list; src: SHAPE
struct Struct_1413b58c0_entry {
    Struct_1413b58c0_task* task;        // 00
    unsigned long long taskDeleter;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b58c0_entry) == 0x10, "Struct_1413b58c0_entry layout");

// Struct_1413b58c0_request: the object waiting at +0x148; src: SHAPE
struct Struct_1413b58c0_request {
    void** vtbl;  // 00
    unsigned char _pad_8[0x80];
    unsigned long long unk88;  // 88
};
static_assert(sizeof(Struct_1413b58c0_request) == 0x90, "Struct_1413b58c0_request layout");

// Struct_1413b58c0_pending: an owned pointer with its deleter, as the queue stores it; src: SHAPE
struct Struct_1413b58c0_pending {
    void* object;                       // 00
    void (*deleter)(void* p);           // 08
};
static_assert(sizeof(Struct_1413b58c0_pending) == 0x10, "Struct_1413b58c0_pending layout");

// Struct_1413b58c0_bucket: a lock and a vector of pending objects; src: SHAPE
struct Struct_1413b58c0_bucket {
    unsigned char lock[0x28];           // 00  critical section
    Struct_1413b58c0_pending* begin;    // 28
    Struct_1413b58c0_pending* end;      // 30
    Struct_1413b58c0_pending* capEnd;   // 38
};
static_assert(sizeof(Struct_1413b58c0_bucket) == 0x40, "Struct_1413b58c0_bucket layout");

// Struct_1413b58c0_queue: the queue at +0x158; src: SHAPE
struct Struct_1413b58c0_queue {
    unsigned char _pad_0[0x8];
    int currentBucket;  // 08  current bucket index  src: GUESS (medium)
    unsigned char _pad_c[0x4];
    Struct_1413b58c0_bucket buckets[2];  // 10
};
static_assert(sizeof(Struct_1413b58c0_queue) == 0x90, "Struct_1413b58c0_queue layout");
static_assert(offsetof(Struct_1413b58c0_queue, buckets) == 0x10, "queue buckets");

// Struct_1413b58c0_self: the object this slot belongs to; src: SHAPE
struct Struct_1413b58c0_self {
    void** vtbl;                        // 00
    unsigned long long status;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    Struct_1413b58c0_entry* entriesBegin;      // 20  begin  src: GUESS (medium)
    Struct_1413b58c0_entry* entriesEnd;      // 28  end  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned long long entryCount;           // 38  count  src: GUESS (medium)
    Struct_1413b58c0_entry inlineEntries[16];   // 40  inline storage  src: GUESS (medium)
    unsigned long long unk140;          // 140
    Struct_1413b58c0_request* request;   // 148  src: GUESS (medium)
    unsigned char _pad_150[0x8];
    Struct_1413b58c0_queue* queue;     // 158  src: GUESS (low)
    unsigned int pendingCount;                // 160  src: GUESS (low)
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_1413b58c0_self) == 0x168, "Struct_1413b58c0_self layout");
static_assert(offsetof(Struct_1413b58c0_self, unk140) == 0x140, "self unk140");
static_assert(offsetof(Struct_1413b58c0_self, request) == 0x148, "self unk148");
static_assert(offsetof(Struct_1413b58c0_self, queue) == 0x158, "self unk158");
static_assert(offsetof(Struct_1413b58c0_self, pendingCount) == 0x160, "self unk160");
}

extern "C" void bnet_TaskList_TakeNewTasks_Thunk();  // 141382d40
extern "C" unsigned long long std_vector_Emplace_reallocate_dbc10(long long* vec, char* pos, unsigned long long* rec);  // 1412dbc10
extern "C" void bnet_DeleteObject_09e30();  // 141309e30
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
__forceinline void** VTable(void* object) { return *(void***)object; }

// the lock wrappers are defined without parameters but take the critical section in rcx
__forceinline void Lock(void* lock) { ((void (*)(void*))&bnet_CriticalSection_Lock)(lock); }
__forceinline void Unlock(void* lock) { ((void (*)(void*))&bnet_CriticalSection_Unlock)(lock); }

const unsigned long long kSpecialId = 0x200000000000BULL;  // src: GUESS (confidence: low) (copied into the request when the owner has it)
}

extern "C" void sub_1413b58c0(Struct_1413b58c0_self* self /* src: GUESS (high) */) {
    bnet_TaskList_TakeNewTasks_Thunk();  // takes in new tasks; self is still in rcx

    Struct_1413b58c0_entry* first = self->entriesBegin == self->entriesEnd ? self->inlineEntries : self->entriesBegin;
    Struct_1413b58c0_entry* last = first + self->entryCount;
    if (first != last) {
        Struct_1413b58c0_task* task = first->task;
        if (!((bool (*)(void*))VTable(task)[6])(task)) {
            if (!task->hasStarted) {
                ((void (*)(void*))VTable(task)[2])(task);
                _InterlockedExchange8((volatile char*)&task->hasStarted, 1);
            }
            ((void (*)(void*))VTable(task)[3])(task);
        }
        ((bool (*)(void*))VTable(task)[6])(task);
        if (task->result)
            ((void (*)(void*, unsigned long long))VTable(self)[5])(self, task->result);
    }

    ((void (*)(void*))VTable(self)[7])(self);

    if (self->pendingCount != 0 || !self->request)
        return;

    if (self->status == kSpecialId)
        self->request->unk88 = kSpecialId;
    self->unk140 = ((unsigned long long (*)(void*))VTable(self->request)[2])(self->request);

    Struct_1413b58c0_pending pending;
    pending.object = self->request;
    self->request = nullptr;
    pending.deleter = (void (*)(void*))&bnet_DeleteObject_09e30;

    Struct_1413b58c0_queue* queue = self->queue;
    if (queue) {
        Lock(queue->buckets[0].lock);
        Lock(queue->buckets[1].lock);
        Struct_1413b58c0_bucket* bucket = queue->buckets + queue->currentBucket;
        Lock(bucket->lock);
        Struct_1413b58c0_pending* end = bucket->end;
        if (bucket->capEnd == end) {
            std_vector_Emplace_reallocate_dbc10((long long*)&bucket->begin, (char*)end, (unsigned long long*)&pending);
        } else {
            end->object = pending.object;
            end->deleter = pending.deleter;
            pending.object = nullptr;
            pending.deleter = nullptr;
            ++bucket->end;
        }
        Unlock(bucket->lock);
        Unlock(queue->buckets[1].lock);
        Unlock(queue->buckets[0].lock);
    } else {
        ((void (*)(void*))VTable(pending.object)[1])(pending.object);
    }

    if (pending.deleter)
        pending.deleter(pending.object);
}
