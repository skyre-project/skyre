// name: BSResource::EntryDB::AcquireEntry  // src: GUESS (confidence: medium) (pops a pooled entry from a lock-free free list, drains per-slot release queues when exhausted, and r)
// sub_14050fc30: acquires a pooled entry for an asset/resource request, draining per-slot queues on exhaustion
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
namespace {
// Struct_14050fc30_slots: the fields this code uses; src: SHAPE (class not known)
struct Struct_14050fc30_slots {
    unsigned char _pad_0[0x60];
    unsigned char queueSlots[0x18];  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_14050fc30_pool_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14050fc30_pool_b {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60
};
}

namespace {
// Struct_14050fc30_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14050fc30_a1 {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14050fc30_pool_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14050fc30_pool_c {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60
};
}

namespace {
// Struct_14050fc30_poppedEntry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14050fc30_poppedEntry {
    unsigned char _pad_0[0x8];
    unsigned int directoryHash;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char name[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050fc30_poppedEntry) == 0x18, "Struct_14050fc30_poppedEntry layout");
}

namespace {
// Struct_14050fc30_request: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14050fc30_request {
    unsigned char _pad_0[0x10];
    long long poppedEntry;                    // 10  src: GUESS (low)
    unsigned char next[0x8];           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050fc30_request) == 0x20, "Struct_14050fc30_request layout");
}

namespace {
// Struct_14050fc30_pool_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050fc30_pool_2 {
    unsigned char _pad_0[0x6168];
    unsigned char freeRing[0x8];  // 6168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050fc30_pool_2) == 0x6170, "Struct_14050fc30_pool_2 layout");
}

namespace {
// Struct_14050fc30_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050fc30_pool {
    unsigned char _pad_0[0x120];
    unsigned char queueCursor[0x8048];       // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char freeCount[0x8];         // 8168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050fc30_pool) == 0x8170, "Struct_14050fc30_pool layout");
}

namespace {
// Struct_14050fc30_listTail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050fc30_listTail {
    void* moreHead;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14050fc30_listTail) == 0x8, "Struct_14050fc30_listTail layout");
}
// Opaque_14050cd50_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050cd50_unusedCtx;

// Opaque_14050aab0_outBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050aab0_outBuf;

// Opaque_14050fc30_listHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050fc30_listHead;

// Opaque_14050fc30_moreHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050fc30_moreHead;

// Opaque_14050fc30_next: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050fc30_next;

namespace {
// Struct_14050fc30_keyData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050fc30_keyData {
    unsigned long long fileKey;           // 00  src: GUESS (medium)
    unsigned int directoryHash;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14050fc30_keyData) == 0x10, "Struct_14050fc30_keyData layout");
}

extern "C" void* sortLinkedListByKey(void* a1, void* listHead);
extern "C" void* BSTSmartPointer_Assign_0d940(void* slot, void* newNode);  // 14050d940
extern "C" long long sub_14050ee90(void* owner, void* entry);
extern "C" int sub_14050ff90(void* owner, void* refcount, void* outFlag);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100

namespace {

struct FixedStrGuard {
    char* data;
    __forceinline FixedStrGuard(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrGuard() {
        reinterpret_cast<void (*)(void*)>(&BSFixedString_Release)(this);
    }
};

struct QueueSlot {
    volatile long lock;
    int pad;
    void* head;
    void** tail;
};

__forceinline void LockSlot(volatile long* lock) {
    if (_InterlockedCompareExchange(lock, 1, 0) != 0) {
        do {
            Sleep(0);
        } while (_InterlockedCompareExchange(lock, 1, 0) != 0);
    }
    _mm_mfence();
}

__forceinline void UnlockSlot(volatile long* lock) {
    *lock = 0;
    _mm_mfence();
}

__forceinline bool PopAllFromSlot(QueueSlot* slot, void** outHead, void*** outTail) {
    bool got = false;
    LockSlot(&slot->lock);
    void** headAddr = &slot->head;
    if (*headAddr) {
        *outHead = *headAddr;
        *outTail = slot->tail;
        *headAddr = nullptr;
        slot->tail = headAddr;
        got = true;
    }
    UnlockSlot(&slot->lock);
    return got;
}

}  // namespace

extern "C" unsigned int sub_14050fc30(
    Struct_14050fc30_pool* pool /* src: GUESS (medium) pool object holding the entry table and slot queues */,
    const char* key /* src: GUESS (medium) resource name used for the fixed-string copy */,
    Struct_14050fc30_request* request /* src: GUESS (medium) request object receiving the acquired entry */,
    Opaque_14050aab0_outBuf* owner /* src: GUESS (low) context passed to sub_14050d940 */,
    unsigned int slotDelta /* src: GUESS (medium) offset added to the current index for the release slot */,
    const Struct_14050fc30_keyData* keyData /* src: GUESS (low) 12-byte key copied into the acquired entry */) {
    int state = 0;
    unsigned int res = sub_14050ff90(pool, request, &state);
    BSTSmartPointer_Assign_0d940(owner, request);
    if (state != 1) {
        return res;
    }

    while (true) {
        bool acquired = false;
        {
            FixedStrGuard strGuard(key);
            unsigned int spin2 = 0;
            acquired = false;
            unsigned int spin1 = 0;

            volatile long* countPtr = reinterpret_cast<volatile long*>((char*)&pool->freeCount);
            long curCount = *countPtr;
            long prevCount;
            unsigned int nextIdx;
            while (true) {
                prevCount = curCount;
                nextIdx = curCount - 1;
                if (curCount == 0) {
                    nextIdx = 0;
                }
                curCount = _InterlockedCompareExchange(countPtr, nextIdx, curCount);
                if (curCount == prevCount) {
                    break;
                }
                if (spin1 < 10000) {
                    ++spin1;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
            }

            if (prevCount != 0) {
                volatile int64_t* entrySlot = &((volatile int64_t*)((Struct_14050fc30_pool_2*)pool)->freeRing)[nextIdx];
                int64_t curEntry = *entrySlot;
                Struct_14050fc30_poppedEntry* poppedEntry;
                while (true) {
                    poppedEntry = (Struct_14050fc30_poppedEntry*)curEntry;
                    int64_t oldVal = _InterlockedCompareExchange64(entrySlot, 0, curEntry);
                    curEntry = oldVal;
                    if (oldVal != 0 && oldVal == (int64_t)poppedEntry) {
                        break;
                    }
                    if (spin2 < 10000) {
                        ++spin2;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                }

                acquired = true;
                _mm_mfence();
                request->poppedEntry = (int64_t)poppedEntry;
                *reinterpret_cast<uint64_t*>(poppedEntry) = keyData->fileKey;
                poppedEntry->directoryHash = keyData->directoryHash;
                BSFixedString_ctor_b1040((void**)poppedEntry->name,
                                         &strGuard.data);
            }
        }

        if (acquired) {
            break;
        }

        volatile long* idxPtr = reinterpret_cast<volatile long*>((char*)&pool->queueCursor);
        _m_prefetchw(idxPtr);
        long curIdx;
        do {
            curIdx = *idxPtr;
        } while (_InterlockedCompareExchange(idxPtr, (curIdx + 1) & 7, curIdx) != curIdx);

        QueueSlot* slot = reinterpret_cast<QueueSlot*>(
            (QueueSlot*)&((unsigned char(*)[0x18])((Struct_14050fc30_slots*)pool)->queueSlots)[static_cast<size_t>(static_cast<unsigned int>(curIdx))]);

        Opaque_14050fc30_listHead* listHead = nullptr;
        Struct_14050fc30_listTail* listTail = nullptr;
        if (PopAllFromSlot(slot, (void**)&listHead, (void***)&listTail)) {
            Opaque_14050fc30_moreHead* moreHead = nullptr;
            Struct_14050fc30_listTail* moreTail = nullptr;
            while (PopAllFromSlot(slot, (void**)&moreHead, (void***)&moreTail)) {
                listTail->moreHead = moreHead;
                listTail = moreTail;
            }

            char dummy[4];
            reinterpret_cast<void* (*)(void*, void**, void*)>(&sortLinkedListByKey)(slot, (void**)&listHead, dummy);

            void* node = listHead;
            if (node != nullptr) {
                do {
                    Opaque_14050fc30_next* next = (Opaque_14050fc30_next*)((Struct_14050fc30_a1*)node)->next;
                    ((Struct_14050fc30_a1*)node)->next = nullptr;
                    sub_14050ee90(pool, node);
                    node = next;
                } while (node != nullptr);
            }
        }
    }

    unsigned int targetIdx = (*(unsigned int*)&pool->queueCursor + slotDelta) & 7;
    QueueSlot* targetSlot = reinterpret_cast<QueueSlot*>(
        (QueueSlot*)&((unsigned char(*)[0x18])((Struct_14050fc30_slots*)pool)->queueSlots)[static_cast<size_t>(targetIdx)]);

    if (request != nullptr) {
        LockSlot(&targetSlot->lock);
        *targetSlot->tail = request;
        targetSlot->tail = (void**)request->next;
        UnlockSlot(&targetSlot->lock);
    }

    return res;
}
