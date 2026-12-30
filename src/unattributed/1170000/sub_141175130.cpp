// name: BSResource_DrainRequestQueues  // src: GUESS (confidence: medium) (drains the lock-free request rings into the request pool, frees the tables, then clears the hash table)
// sub_141175130: empties the eight queue slots and the two finished slots, giving each request back to the request pool,
// destroys the slot arrays, frees the block at +0x40, then tail-calls the hash table clear.

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <emmintrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);  // src: GUESS (confidence: high) (Win32 Sleep through the import table, called with 0 while a slot lock is busy)
extern "C" long long BSResource_RingEnqueue(void* requestPool, void* request);  // 141176010
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void BSResource_DAP_Deallocate(void* block);  // 140ecf9a0
extern "C" long long BSTHashMap_Clear_74f10(void* table);  // 141174f10
extern "C" void EmptyFunction_753d0(void* p);  // 1411753d0: empty slot destructor
extern "C" void EmptyFunction_75410(void* p);  // 141175410: empty pool entry destructor

namespace {
// Struct_141175130_node: one request on a queue; src: SHAPE (class not known)
struct Struct_141175130_node {
    unsigned char _pad_0[0xC];
    unsigned int flags;                 // 0C  // src: GUESS (confidence: medium) (top bits are the state, 0x50000000 set on release)
    void* payload;                      // 10  // src: GUESS (confidence: medium) (handed to the request pool)
    Struct_141175130_node* next;        // 18  // src: GUESS (confidence: high) (queue link)
};
static_assert(sizeof(Struct_141175130_node) == 0x20, "Struct_141175130_node layout");

// Struct_141175130_slot: one locked singly linked queue; src: SHAPE (class not known)
struct Struct_141175130_slot {
    long lock;                          // 00  // src: GUESS (confidence: high) (spin lock, 0 free 1 held)
    unsigned int unk04;                 // 04
    Struct_141175130_node* head;        // 08  // src: GUESS (confidence: high)
    Struct_141175130_node** tail;       // 10  // src: GUESS (confidence: high) (reset to &head when emptied)
};
static_assert(sizeof(Struct_141175130_slot) == 0x18, "Struct_141175130_slot layout");

// Struct_141175130_queues: the request rings owned by the loader; src: SHAPE (class not known)
struct Struct_141175130_queues {
    unsigned char _pad_0[0x40];
    void* buffer;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x18];
    Struct_141175130_slot slots[8];     // 60   // src: GUESS (confidence: medium)
    unsigned int slotCursor;            // 120  // src: GUESS (confidence: medium)
    unsigned char _pad_124[0x4];
    Struct_141175130_slot finished[2];  // 128  // src: GUESS (confidence: low)
    unsigned int finishedCursor;        // 158  // src: GUESS (confidence: medium)
    unsigned char _pad_15C[0xC];
    unsigned char pool[0x8];  // 168  // src: GUESS (confidence: medium) (request pool)
};
static_assert(offsetof(Struct_141175130_queues, slots) == 0x60, "slots");
static_assert(offsetof(Struct_141175130_queues, slotCursor) == 0x120, "slotCursor");
static_assert(offsetof(Struct_141175130_queues, finished) == 0x128, "finished");
static_assert(offsetof(Struct_141175130_queues, finishedCursor) == 0x158, "finishedCursor");
static_assert(sizeof(Struct_141175130_queues) == 0x170, "Struct_141175130_queues layout");

// Empties one locked queue: each node is unlinked under the lock, its payload goes back to the pool and its state is released.
__forceinline void DrainSlot(Struct_141175130_slot* slot, void* pool) {
    for (;;) {
        while (_InterlockedCompareExchange(&slot->lock, 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_141175130_node* node = slot->head;
        bool got = false;
        if (node) {
            slot->head = node->next;
            node->next = nullptr;
            got = true;
            if (!slot->head)
                slot->tail = &slot->head;
        }
        slot->lock = 0;
        _mm_mfence();
        if (!got)
            return;

        void* payload = node->payload;
        node->payload = nullptr;
        BSResource_RingEnqueue(pool, payload);

        long seen = node->flags;
        long prev;
        do {
            prev = seen;
            seen = _InterlockedCompareExchange((volatile long*)&node->flags, ((unsigned long)prev & 0x7FFFFFFu) | 0x50000000u, prev);
        } while (seen != prev);
    }
}
}  // namespace

extern "C" long long sub_141175130(Struct_141175130_queues* self /* src: GUESS (high) */) {
    for (long long pass = 8; pass != 0; --pass) {
        _m_prefetchw(&self->slotCursor);
        unsigned int index;
        do {
            index = *(volatile unsigned int*)&self->slotCursor;
        } while ((unsigned int)_InterlockedCompareExchange((volatile long*)&self->slotCursor, (index + 1) & 7, index) != index);
        DrainSlot(&self->slots[index], self->pool);
    }

    for (long long pass = 2; pass != 0; --pass) {
        _m_prefetchw(&self->finishedCursor);
        unsigned int index;
        do {
            index = *(volatile unsigned int*)&self->finishedCursor;
        } while ((unsigned int)_InterlockedCompareExchange((volatile long*)&self->finishedCursor, (index - 1) & 1, index) != index);
        DrainSlot(&self->finished[index], self->pool);
    }

    CRT_EHVectorDestructorIterator(self->pool, 0x10, 0x40, EmptyFunction_75410);
    CRT_EHVectorDestructorIterator(self->finished, 0x18, 2, EmptyFunction_753d0);
    CRT_EHVectorDestructorIterator(self->slots, 0x18, 8, EmptyFunction_753d0);
    BSResource_DAP_Deallocate(self->buffer);
    return BSTHashMap_Clear_74f10(self);
}
