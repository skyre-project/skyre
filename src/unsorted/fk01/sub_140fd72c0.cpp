// name: BSTaskPool::~BSTaskPool  // src: GUESS (confidence: low) (drains striped task queues, destroys member arrays, then runs base-class dtor via guard)
// sub_140fd72c0: drains two striped task queue arrays and destroys member arrays + base
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140fd72c0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd72c0_a1_3 {
    unsigned char _pad_0[0x40];
    void* allocation;  // 40  src: GUESS (low)
    unsigned char _pad_48[0xD8];
    unsigned char nextQueueIndex[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd72c0_a1_3) == 0x128, "Struct_140fd72c0_a1_3 layout");
}

namespace {
// Struct_140fd72c0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd72c0_a1_2 {
    unsigned char _pad_0[0x60];
    unsigned char lock[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char head[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char tail[0xB8];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sizedQueues[0x310];        // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char slotTable[0x8];          // 438  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd72c0_a1_2) == 0x440, "Struct_140fd72c0_a1_2 layout");
}

namespace {
// Struct_140fd72c0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd72c0_cur {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd72c0_cur) == 0x20, "Struct_140fd72c0_cur layout");
}

namespace {
// Struct_140fd72c0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd72c0_node {
    unsigned char _pad_0[0xC];
    unsigned char state[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long item;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd72c0_node) == 0x18, "Struct_140fd72c0_node layout");
}

namespace {
// Struct_140fd72c0_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd72c0_slot_2 {
    unsigned char _pad_0[0x8];
    char* head;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd72c0_slot_2) == 0x10, "Struct_140fd72c0_slot_2 layout");
}

namespace {
// Struct_140fd72c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd72c0_a1 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0xD8];
    unsigned char unk120[0x8];  // 120  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fd72c0_a1) == 0x128, "Struct_140fd72c0_a1 layout");
}

namespace {
// Struct_140fd72c0_arr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd72c0_arr2 {
    unsigned char _pad_0[0x300];
    unsigned char nextQueueIndex[0x8];  // 300  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd72c0_arr2) == 0x308, "Struct_140fd72c0_arr2 layout");
}

namespace {
// Struct_140fd72c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd72c0_slot {
    unsigned char _pad_0[0x10];
    void* tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd72c0_slot) == 0x18, "Struct_140fd72c0_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void ReturnItemToSlotTable(unsigned long long base, unsigned long long item);  // 140fd47d0
extern "C" long long sub_140fd7060(char* self);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_d7570(void*);  // 140fd7570
extern "C" void EmptyFunction_d75a0(void*);  // 140fd75a0

namespace {
struct BaseGuard {
    char* self;
    __forceinline BaseGuard(char* s) : self(s) {}
    __forceinline ~BaseGuard() { sub_140fd7060(self); }
};
}

extern "C" void sub_140fd72c0(Struct_140fd72c0_a1_2* poolState /* src: GUESS (medium) */) {
    BaseGuard base(((char*)poolState));

    size_t count1 = 8;
    do {
        _m_prefetchw(&(*(unsigned char(*)[8])((Struct_140fd72c0_a1_3*)poolState)->nextQueueIndex));
        uint32_t idx;
        do {
            idx = *(volatile uint32_t*)&(*(unsigned char(*)[8])((Struct_140fd72c0_a1_3*)poolState)->nextQueueIndex);
        } while (idx != (uint32_t)_InterlockedCompareExchange((volatile long*)&(*(unsigned char(*)[8])((Struct_140fd72c0_a1_3*)poolState)->nextQueueIndex), (idx + 1) & 7, idx));

        uint64_t off = (uint64_t)idx * 3;
        Struct_140fd72c0_node* node = nullptr;
        char** head = (char**)(&((unsigned long long*)poolState->head)[off]);
        volatile long* lock = (volatile long*)(&((unsigned long long*)poolState->lock)[off]);

        for (;;) {
            while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
                Sleep(0);
            }
            _mm_mfence();
            Struct_140fd72c0_cur* cur = (Struct_140fd72c0_cur*)*head;
            bool popped;
            if (cur) {
                node = (Struct_140fd72c0_node*)cur;
                *head = cur->next;
                cur->next = nullptr;
                popped = true;
                if (!*head) {
                    ((char***)poolState->tail)[off] = head;
                }
            } else {
                popped = false;
            }
            *lock = 0;
            _mm_mfence();
            if (!popped) {
                break;
            }
            unsigned long long item = node->item;
            node->item = 0;
            ReturnItemToSlotTable((unsigned long long)poolState->slotTable, item);

            long old_val = *(volatile long*)node->state;
            long prev;
            do {
                prev = old_val;
                old_val = _InterlockedCompareExchange((volatile long*)&node->state, (old_val & 0x7FFFFFF) | 0x50000000, old_val);
            } while (old_val != prev);
        }
        --count1;
    } while (count1);

    Struct_140fd72c0_arr2* arr2 = (Struct_140fd72c0_arr2*)poolState->sizedQueues;
    size_t count2 = 0x20;
    do {
        _m_prefetchw(&arr2->nextQueueIndex);
        uint32_t idx;
        do {
            idx = *(volatile uint32_t*)&arr2->nextQueueIndex;
        } while (idx != (uint32_t)_InterlockedCompareExchange((volatile long*)&arr2->nextQueueIndex, (idx + 1) & 0x1F, idx));

        Struct_140fd72c0_slot* slot = &((Struct_140fd72c0_slot*)arr2)[(uint64_t)idx];
        Struct_140fd72c0_node* node = nullptr;
        char** head = &((Struct_140fd72c0_slot_2*)slot)->head;
        volatile long* lock = (volatile long*)slot;

        for (;;) {
            while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
                Sleep(0);
            }
            _mm_mfence();
            Struct_140fd72c0_cur* cur = (Struct_140fd72c0_cur*)*head;
            bool popped;
            if (cur) {
                node = (Struct_140fd72c0_node*)cur;
                *head = cur->next;
                cur->next = nullptr;
                popped = true;
                if (!*head) {
                    slot->tail = head;
                }
            } else {
                popped = false;
            }
            *lock = 0;
            _mm_mfence();
            if (!popped) {
                break;
            }
            unsigned long long item = node->item;
            node->item = 0;
            ReturnItemToSlotTable((unsigned long long)poolState->slotTable, item);

            long old_val = *(volatile long*)node->state;
            long prev;
            do {
                prev = old_val;
                old_val = _InterlockedCompareExchange((volatile long*)&node->state, (old_val & 0x7FFFFFF) | 0x50000000, old_val);
            } while (old_val != prev);
        }
        --count2;
    } while (count2);

    CRT_EHVectorDestructorIterator(poolState->slotTable, 0x10, 0x400, EmptyFunction_d75a0);
    CRT_EHVectorDestructorIterator(arr2, 0x18, 0x20, EmptyFunction_d7570);
    CRT_EHVectorDestructorIterator(poolState->lock, 0x18, 8, EmptyFunction_d7570);
    BSResource_DAP_Deallocate((((Struct_140fd72c0_a1_3*)poolState)->allocation));
}
