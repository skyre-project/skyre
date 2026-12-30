// BSResource__AsyncRequestManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__AsyncRequestManager.h
#include "types/BSResource__AsyncRequestManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
namespace {
// Struct_14051e3a0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051e3a0_self_2 {
    unsigned char _pad_0[0x40];
    unsigned char allocatedBlock[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14051e3a0_self_2) == 0x48, "Struct_14051e3a0_self_2 layout");
}
namespace {
// Struct_14051e3a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051e3a0_self {
    unsigned char _pad_0[0x40];
    unsigned char allocatedBlock[0x20];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char queueSlots[0xC0];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char queueCursor[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondQueues[0x58];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk180[0x138];        // 180  src: SHAPE (embedded object: address only)
    unsigned char requestPool[0x8];          // 2B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051e3a0_self) == 0x2C0, "Struct_14051e3a0_self layout");
}
extern "C" void BSResource_ClearEntryArray_1e180(void* a1);  // 14051e180
extern "C" long long BSResource_EntryDB_FreeLoadRequest_1eea0(void* table, unsigned long long value);  // 14051eea0
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_1e650(void* p);  // 14051e650
extern "C" void EmptyFunction_1e680(void* p);  // 14051e680
// 14051e680
namespace {
struct QueueBucket {
    volatile long lock;
    int pad;
    void* head;
    void** tail;
};

struct BaseObj {
    char pad[0x40];
    ~BaseObj() { BSResource_ClearEntryArray_1e180(this); }
};
}

namespace {
// Struct_14051e3a0_head: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14051e3a0_head {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051e3a0_head) == 0x20, "Struct_14051e3a0_head layout");
}

namespace {
// Struct_14051e3a0_job: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14051e3a0_job {
    unsigned char _pad_0[0xC];
    unsigned char state[0x4];           // 0C  src: GUESS (medium)
    unsigned long long request;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051e3a0_job) == 0x18, "Struct_14051e3a0_job layout");
}

// sub_14051e3a0  name: BSResource::AsyncRequestManager::~AsyncRequestManager  // src: GUESS (confidence: medium) (drains two lock-protected queues, frees member arrays, then calls base dtor sub_14051e180)
// sub_14051e3a0: drains job queues and destroys member arrays and base subobject
void BSResource__AsyncRequestManager::Destruct_14051e3a0() {
    SKD_FN(14051e3a0);
    void* obj /* src: GUESS (medium) */ = (void*)this;
    BaseObj* base = static_cast<BaseObj*>(obj);  // src: GUESS (medium)
    Struct_14051e3a0_self* self = (Struct_14051e3a0_self*)obj;  // src: GUESS (medium)

    // First pass: 8 rounds over the bucket array at self+0x60, indexed by a rotating counter at self+0x120.
    size_t remaining1 = 8;  // src: GUESS (low)
    do {
        volatile long* queueIndexPtr = reinterpret_cast<volatile long*>((char*)&self->queueCursor);  // src: GUESS (medium)
        _m_prefetchw(queueIndexPtr);
        long slotIndex;  // src: GUESS (medium)
        do {
            slotIndex = *queueIndexPtr;
        } while (slotIndex != _InterlockedCompareExchange(queueIndexPtr, (slotIndex + 1) & 7, slotIndex));

        QueueBucket* bucket = reinterpret_cast<QueueBucket*>((char*)&self->queueSlots) + (uint32_t)slotIndex;  // src: GUESS (medium)
        char* job = nullptr;  // src: GUESS (medium)
        void** headSlot = &bucket->head;  // src: GUESS (medium)

        // Pop jobs under the bucket spinlock until the list is empty.
        for (;;) {
            while (_InterlockedCompareExchange(&bucket->lock, 1, 0) != 0)
                Sleep(0);
            _mm_mfence();

            char* head = static_cast<char*>(*headSlot);  // src: GUESS (medium)
            bool hadEntry;  // src: GUESS (medium)
            if (head) {
                job = head;
                *headSlot = ((Struct_14051e3a0_head*)head)->next;
                ((Struct_14051e3a0_head*)head)->next = nullptr;
                hadEntry = true;
                if (!*headSlot)
                    bucket->tail = headSlot;
            } else {
                hadEntry = false;
            }
            bucket->lock = 0;
            _mm_mfence();

            if (!hadEntry)
                break;

            uint64_t jobPayload = ((Struct_14051e3a0_job*)job)->request;  // src: GUESS (medium)
            ((Struct_14051e3a0_job*)job)->request = 0;
            BSResource_EntryDB_FreeLoadRequest_1eea0(&self->requestPool, jobPayload);

            // Mark the job's state word as completed (high bits 0x5 set, low 27 bits kept).
            volatile long* jobStatePtr = (volatile long*)((Struct_14051e3a0_job*)job)->state;  // src: GUESS (medium)
            long jobState = *jobStatePtr;  // src: GUESS (medium)
            long prevState;  // src: GUESS (medium)
            do {
                prevState = jobState;
                jobState = _InterlockedCompareExchange(jobStatePtr, (jobState & 0x07ffffff) | 0x50000000, jobState);
            } while (jobState != prevState);
        }
        --remaining1;
    } while (remaining1);

    // Second pass: 16 rounds over the bucket array at self+0x128, indexed by a counter at self+0x180 past it.
    QueueBucket* bucketsB = reinterpret_cast<QueueBucket*>((char*)&self->secondQueues);  // src: GUESS (medium)
    size_t remaining2 = 16;  // src: GUESS (low)
    do {
        volatile long* queueIndexPtr = reinterpret_cast<volatile long*>(reinterpret_cast<char*>(bucketsB) + 0x180);  // src: GUESS (medium)
        _m_prefetchw(queueIndexPtr);
        long slotIndex;  // src: GUESS (medium)
        do {
            slotIndex = *queueIndexPtr;
        } while (slotIndex != _InterlockedCompareExchange(queueIndexPtr, (slotIndex + 1) & 0xf, slotIndex));

        QueueBucket* bucket = bucketsB + (uint32_t)slotIndex;  // src: GUESS (medium)
        char* job = nullptr;  // src: GUESS (medium)
        void** headSlot = &bucket->head;  // src: GUESS (medium)

        // Pop jobs under the bucket spinlock until the list is empty.
        for (;;) {
            while (_InterlockedCompareExchange(&bucket->lock, 1, 0) != 0)
                Sleep(0);
            _mm_mfence();

            char* head = static_cast<char*>(*headSlot);  // src: GUESS (medium)
            bool hadEntry;  // src: GUESS (medium)
            if (head) {
                job = head;
                *headSlot = ((Struct_14051e3a0_head*)head)->next;
                ((Struct_14051e3a0_head*)head)->next = nullptr;
                hadEntry = true;
                if (!*headSlot)
                    bucket->tail = headSlot;
            } else {
                hadEntry = false;
            }
            bucket->lock = 0;
            _mm_mfence();

            if (!hadEntry)
                break;

            uint64_t jobPayload = ((Struct_14051e3a0_job*)job)->request;  // src: GUESS (medium)
            ((Struct_14051e3a0_job*)job)->request = 0;
            BSResource_EntryDB_FreeLoadRequest_1eea0(&self->requestPool, jobPayload);

            // Mark the job's state word as completed (high bits 0x5 set, low 27 bits kept).
            volatile long* jobStatePtr = (volatile long*)((Struct_14051e3a0_job*)job)->state;  // src: GUESS (medium)
            long jobState = *jobStatePtr;  // src: GUESS (medium)
            long prevState;  // src: GUESS (medium)
            do {
                prevState = jobState;
                jobState = _InterlockedCompareExchange(jobStatePtr, (jobState & 0x07ffffff) | 0x50000000, jobState);
            } while (jobState != prevState);
        }
        --remaining2;
    } while (remaining2);

    // Free the member arrays, then run the base class destructor.
    CRT_EHVectorDestructorIterator(&self->requestPool, 0x10, 0x40, EmptyFunction_1e680);
    CRT_EHVectorDestructorIterator(bucketsB, 0x18, 0x10, EmptyFunction_1e650);
    CRT_EHVectorDestructorIterator(&self->queueSlots, 0x18, 0x8, EmptyFunction_1e650);
    BSResource_DAP_Deallocate(*reinterpret_cast<void**>((char*)((Struct_14051e3a0_self_2*)self)->allocatedBlock));
    base->BaseObj::~BaseObj();
}
