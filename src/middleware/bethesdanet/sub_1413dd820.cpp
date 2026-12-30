// name: bnet::HttpTransport::OnBytesWritten  // src: GUESS (confidence: medium) (decrements counter or enqueues/executes a shutdown task under nested critical sections)
// sub_1413dd820: decrements counter or enqueues/executes a shutdown task under nested critical sections.
#include "types/Struct_1412dd9e0.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1413dd820_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dd820_a1 {
    unsigned char _pad_0[0x161];
    unsigned char hasFailed[0x7];          // 161  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk168;                       // 168
    unsigned char _pad_170[0x20];
    unsigned long long bytesRemaining;          // 190  src: GUESS (medium)
    char* mgr;                       // 198  src: GUESS (low)
};
static_assert(sizeof(Struct_1413dd820_a1) == 0x1A0, "Struct_1413dd820_a1 layout");
}

namespace {
// Struct_1413dd820_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dd820_slot {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char jobs[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* end;                        // 40  src: GUESS (medium)
    char* capacityEnd;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413dd820_slot) == 0x50, "Struct_1413dd820_slot layout");
}

extern "C" unsigned long long std_vector_Emplace_reallocate_dbc10(__int64* self, char* place, unsigned long long* item);  // 1412dbc10
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
struct TaskRef {
    unsigned long long ptr;
    void (*dtor)(unsigned long long);
    ~TaskRef() {
        if (dtor)
            dtor(ptr);
    }
};

__forceinline void lock_cs(void* p) {
    ((void (*)(void*))&bnet_CriticalSection_Lock)(p);
}

__forceinline void unlock_cs(void* p) {
    ((void (*)(void*))&bnet_CriticalSection_Unlock)(p);
}
}  // namespace

extern "C" void sub_1413dd820(Struct_1413dd820_a1* self /* src: GUESS (medium) */, unsigned long long bytes /* src: GUESS (low) */) {
    unsigned long long cur = self->bytesRemaining;
    if (cur >= bytes) {
        _InterlockedExchangeAdd64((volatile long long*)&self->bytesRemaining, -(long long)bytes);
        return;
    }

    if (_InterlockedExchange8((volatile char*)&self->hasFailed, 1) == 0) {
        TaskRef task;
        void* obj = self->unk168;
        (*(void (**)(void*, unsigned long long*, unsigned long long))(*(char**)obj + 0x20))(
            obj, &task.ptr, 0x2000000000015ULL);
        (*(void (**)(void*, unsigned long long))(*(char**)self + 0x28))(
            self, 0x2000000000015ULL);

        Struct_1412dd9e0* mgr = (Struct_1412dd9e0*)self->mgr;
        if (mgr) {
            void* cs1 = &mgr->queues;
            lock_cs(cs1);
            void* cs2 = &mgr->unk50;
            lock_cs(cs2);
            Struct_1413dd820_slot* slot = (Struct_1413dd820_slot*)((char*)mgr + ((long long)mgr->activeQueueIndex << 6));
            lock_cs(&slot->lock);

            char* q_end = slot->end;
            if (slot->capacityEnd != q_end) {
                *(unsigned long long*)q_end = task.ptr;
                *(void (**)(unsigned long long))(q_end + 8) = task.dtor;
                task.ptr = 0;
                task.dtor = nullptr;
                slot->end += 0x10;
            } else {
                std_vector_Emplace_reallocate_dbc10((__int64*)&slot->jobs, q_end, &task.ptr);
            }

            unlock_cs(&slot->lock);
            unlock_cs(cs2);
            unlock_cs(cs1);
        } else {
            (*(void (**)(unsigned long long))(*(char**)task.ptr + 8))(task.ptr);
        }
    }
}
