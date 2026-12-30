// name: BSResource::EnqueueRequest  // src: GUESS (confidence: low) (pops a node from a lock-free pool at +0x5168, placement-news a task, pushes it to ring queues at +0x)
// sub_1405152e0: enqueues a task into the lock-free pool/ring queues, draining work if full
#include "types/Struct_1405137e0.h"
#include "types/Struct_1405108c0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_1405152e0_TaskNode_src: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405152e0_TaskNode_src {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1405152e0_TaskNode_src) == 0x20, "Struct_1405152e0_TaskNode_src layout");
}

struct QueuedTerrainDowngradeLink;

namespace {
// Struct_1405152e0_q_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405152e0_q_2 {
    unsigned char _pad_0[0x68];
    void* head;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405152e0_q_2) == 0x70, "Struct_1405152e0_q_2 layout");
}

namespace {
// Struct_1405152e0_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405152e0_a1_el {
    unsigned char queue[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1405152e0_a1_el) == 0x18, "Struct_1405152e0_a1_el layout");
}

namespace {
// Struct_1405152e0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405152e0_q {
    unsigned char _pad_0[0x60];
    unsigned char lock[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* tail;                        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405152e0_q) == 0x78, "Struct_1405152e0_q layout");
}

namespace {
// Struct_1405152e0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405152e0_cur {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405152e0_cur) == 0x20, "Struct_1405152e0_cur layout");
}

namespace {
// Struct_1405152e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405152e0_a3 {
    unsigned char _pad_0[0x10];
    long long taskNode;                    // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405152e0_a3) == 0x20, "Struct_1405152e0_a3 layout");
}

// Opaque_1405152e0_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405152e0_head;

// Opaque_1405152e0_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405152e0_next;

extern "C" void* SortLinkedListByKey_12330(void* a1, void* listHead);  // 140512330
extern "C" long long BSResource_ReleaseQueueEntryRef(void* a1, void* a2);  // 140514a30
extern "C" void BSResource_ReleaseEntryRef_14e00(QueuedTerrainDowngradeLink* a1);  // 140514e00
extern "C" int sub_140515680(void* self, void* lockObj, void* outFlag);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrTemp() {
        BSFixedString_Release(&data);
    }
};

struct TaskNode {
    uint64_t f0;
    uint32_t f8;
    uint32_t fC;
    uint64_t f10;
    uint64_t f18;
    void* str;

    static __forceinline void* operator new(size_t, void* p) noexcept { return p; }
    static __forceinline void operator delete(void*, void*) noexcept {}

    __forceinline TaskNode(uint64_t* srcArg, void* const* s) {
        Struct_1405152e0_TaskNode_src* src = (Struct_1405152e0_TaskNode_src*)srcArg;
        f0 = ((uint64_t*)src)[0];
        f8 = src->unk08;
        fC = src->unk0C;
        f10 = ((Struct_1405152e0_TaskNode_src*)src)->unk10;
        ((Struct_1405152e0_TaskNode_src*)src)->unk10 = 0;
        f18 = ((Struct_1405152e0_TaskNode_src*)src)->unk18;
        ((Struct_1405152e0_TaskNode_src*)src)->unk18 = 0;
        BSFixedString_ctor_b1040(&str, (void*)s);
    }
};

}  // namespace

extern "C" int sub_1405152e0(Struct_1405137e0* loaderQueue /* src: GUESS (medium) */, const char* entryPath /* src: GUESS (medium) */, Struct_1405152e0_a3* queuedEntry /* src: GUESS (medium) */, Struct_1405108c0* holderRef /* src: GUESS (medium) */, int queueOffset /* src: GUESS (medium) */, uint64_t* taskHandle /* src: GUESS (medium) */) {
    unsigned int state = 0;
    int res = sub_140515680(loaderQueue, queuedEntry, &state);
    char* old = (char*)holderRef->heldEntry;
    if ((char*)queuedEntry != old) {
        holderRef->heldEntry = queuedEntry;
        BSResource_ReleaseEntryRef_14e00((QueuedTerrainDowngradeLink*)old);
    }
    if (state != 1) {
        return res;
    }

    for (;;) {
        bool allocated = false;
        {
            FixedStrTemp tmpStr(entryPath);
            unsigned int spin1 = 0;
            unsigned int spin2 = 0;
            int32_t count = loaderQueue->unk6168;
            int32_t prevCount;
            int32_t nextCount;
            for (;;) {
                prevCount = count;
                nextCount = count ? (count - 1) : 0;
                count = _InterlockedCompareExchange((volatile long*)&loaderQueue->unk6168, nextCount, count);
                if (count == prevCount)
                    break;
                if (spin2 >= 0x2710) {
                    Sleep(1);
                } else {
                    ++spin2;
                    Sleep(0);
                }
            }

            if (prevCount) {
                volatile int64_t* slot = &((volatile int64_t*)(&loaderQueue->unk5168))[(uint64_t)(uint32_t)nextCount];
                int64_t ptr = *slot;
                int64_t prevPtr;
                for (;;) {
                    prevPtr = ptr;
                    int64_t cur = _InterlockedCompareExchange64(slot, 0, ptr);
                    ptr = cur;
                    if (cur && cur == prevPtr)
                        break;
                    if (spin1 >= 0x2710) {
                        Sleep(1);
                    } else {
                        ++spin1;
                        Sleep(0);
                    }
                }
                allocated = true;
                _mm_mfence();
                queuedEntry->taskNode = prevPtr;
                __assume(prevPtr != 0);
                new ((void*)prevPtr) TaskNode(taskHandle, (void* const*)&tmpStr.data);
            }
        }

        if (allocated) {
            uint32_t qIdx = (loaderQueue->currentQueueIndex + (uint32_t)queueOffset) & 7;
            Struct_1405152e0_q* q = (Struct_1405152e0_q*)((Struct_1405152e0_a1_el*)loaderQueue)[(uint64_t)qIdx].queue;
            if (queuedEntry) {
                while (_InterlockedCompareExchange((volatile long*)&q->lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                *(char**)q->tail = (char*)queuedEntry;
                q->tail = &queuedEntry->next;
                *(volatile int32_t*)q->lock = 0;
                _mm_mfence();
            }
            return res;
        }

        _m_prefetchw(&loaderQueue->currentQueueIndex);
        int32_t idx;
        do {
            idx = loaderQueue->currentQueueIndex;
        } while (_InterlockedCompareExchange((volatile long*)&loaderQueue->currentQueueIndex, (idx + 1) & 7, idx) != idx);

        Struct_1405152e0_q* q = (Struct_1405152e0_q*)((Struct_1405152e0_a1_el*)loaderQueue)[(uint64_t)(uint32_t)idx].queue;
        Opaque_1405152e0_head* head = nullptr;
        void** tail = nullptr;
        bool popped = false;

        while (_InterlockedCompareExchange((volatile long*)&q->lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
        void** qHead = &((Struct_1405152e0_q_2*)q)->head;
        if (*qHead) {
            head = (Opaque_1405152e0_head*)*qHead;
            tail = (void**)q->tail;
            *qHead = nullptr;
            q->tail = qHead;
            popped = true;
        }
        *(volatile int32_t*)q->lock = 0;
        _mm_mfence();

        if (!popped)
            continue;

        Opaque_1405152e0_head* moreHead = nullptr;
        void** moreTail = nullptr;
        for (;;) {
            bool morePopped = false;
            while (_InterlockedCompareExchange((volatile long*)&q->lock, 1, 0) != 0) {
                Sleep(0);
            }
            _mm_mfence();
            if (*qHead) {
                moreHead = (Opaque_1405152e0_head*)*qHead;
                moreTail = (void**)q->tail;
                *qHead = nullptr;
                q->tail = qHead;
                morePopped = true;
            }
            *(volatile int32_t*)q->lock = 0;
            _mm_mfence();

            if (!morePopped)
                break;
            *tail = moreHead;
            tail = moreTail;
        }

        ((void* (*)(long long, void**, char**))SortLinkedListByKey_12330)((long long)&q->lock, (void**)&head, (char**)(&holderRef));
        Struct_1405152e0_cur* cur = (Struct_1405152e0_cur*)head;
        if (cur) {
            do {
                Opaque_1405152e0_next* next = (Opaque_1405152e0_next*)cur->next;
                cur->next = nullptr;
                BSResource_ReleaseQueueEntryRef(loaderQueue, cur);
                cur = (Struct_1405152e0_cur*)next;
            } while (cur);
        }
    }
}
