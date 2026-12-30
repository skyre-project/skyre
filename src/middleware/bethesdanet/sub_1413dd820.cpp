// name: bnet::HttpTransport::OnBytesWritten  // src: GUESS (confidence: medium) (decrements counter or enqueues/executes a shutdown task under nested critical sections)
// sub_1413dd820: decrements counter or enqueues/executes a shutdown task under nested critical sections.
#include "types/Struct_1412dd9e0.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1413dd820_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dd820_a1 {
    unsigned char _pad_0[0x161];
    unsigned char unk161[0x7];          // 161  src: SHAPE (embedded object: address only)
    void* unk168;                       // 168
    unsigned char _pad_170[0x20];
    unsigned long long unk190;          // 190
    char* mgr;                       // 198  src: GUESS (low)
};
static_assert(sizeof(Struct_1413dd820_a1) == 0x1A0, "Struct_1413dd820_a1 layout");
}

namespace {
// Struct_1413dd820_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dd820_slot {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    char* unk40;                        // 40
    char* unk48;                        // 48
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
    unsigned long long cur = self->unk190;
    if (cur >= bytes) {
        _InterlockedExchangeAdd64((volatile long long*)&self->unk190, -(long long)bytes);
        return;
    }

    if (_InterlockedExchange8((volatile char*)&self->unk161, 1) == 0) {
        TaskRef task;
        void* obj = self->unk168;
        (*(void (**)(void*, unsigned long long*, unsigned long long))(*(char**)obj + 0x20))(
            obj, &task.ptr, 0x2000000000015ULL);
        (*(void (**)(void*, unsigned long long))(*(char**)self + 0x28))(
            self, 0x2000000000015ULL);

        Struct_1412dd9e0* mgr = (Struct_1412dd9e0*)self->mgr;
        if (mgr) {
            void* cs1 = &mgr->unk10;
            lock_cs(cs1);
            void* cs2 = &mgr->unk50;
            lock_cs(cs2);
            Struct_1413dd820_slot* slot = (Struct_1413dd820_slot*)((char*)mgr + ((long long)mgr->unk08 << 6));
            lock_cs(&slot->unk10);

            char* q_end = slot->unk40;
            if (slot->unk48 != q_end) {
                *(unsigned long long*)q_end = task.ptr;
                *(void (**)(unsigned long long))(q_end + 8) = task.dtor;
                task.ptr = 0;
                task.dtor = nullptr;
                slot->unk40 += 0x10;
            } else {
                std_vector_Emplace_reallocate_dbc10((__int64*)&slot->unk38, q_end, &task.ptr);
            }

            unlock_cs(&slot->unk10);
            unlock_cs(cs2);
            unlock_cs(cs1);
        } else {
            (*(void (**)(unsigned long long))(*(char**)task.ptr + 8))(task.ptr);
        }
    }
}
