// name: BSResource_AcquireQueuedEntry  // src: GUESS (confidence: low) (takes a lock-free slot from a count-indexed array, rotates eight locked buckets, and pushes entries )
// sub_14042fb00: inserts or acquires a queued resource entry with lock-free slot and bucket management
#include "types/Struct_1404291e0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14042fb00_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042fb00_ptr {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042fb00_ptr) == 0x10, "Struct_14042fb00_ptr layout");
}

namespace {
// Struct_14042fb00_queue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042fb00_queue {
    unsigned char _pad_0[0x120];
    unsigned char laneCursor[0x2048];       // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char recycleRing[0x1000];      // 2168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char freeCount[0x8];         // 3168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042fb00_queue) == 0x3170, "Struct_14042fb00_queue layout");
}

// Opaque_14042fb00_nxt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042fb00_nxt;

namespace {
// Struct_14042fb00_typeByte: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042fb00_typeByte {
    unsigned char requestType;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14042fb00_typeByte) == 0x8, "Struct_14042fb00_typeByte layout");
}

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" int sub_1404301e0(void* a1, void* lockObj, void* out_flag);
extern "C" void BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_Release(void* p);  // 14042f150
extern "C" void* SortLinkedListByKey_29b70(void* lock_obj, void* head_ptr, void* a4_addr);  // 140429b70
extern "C" void BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_HandleRequest(void* self, void* node);  // 14042e930

namespace {

struct FixedStrGuard {
    char* data;
    // BSFixedString ctor / dtor
    __forceinline FixedStrGuard(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&data);
    }
};

struct Bucket {
    volatile long lock;
    int pad;
    void* head;
    void** tail;
};

__forceinline void LockBucket(Bucket* b) {
    if (_InterlockedCompareExchange(&b->lock, 1, 0) != 0) {
        do {
            Sleep(0);
        } while (_InterlockedCompareExchange(&b->lock, 1, 0) != 0);
    }
    _mm_mfence();
}

__forceinline void UnlockBucket(Bucket* b) {
    b->lock = 0;
    _mm_mfence();
}

__forceinline bool PopAll(Bucket* b, void*& out_head, void**& out_tail) {
    bool got = false;
    LockBucket(b);
    if (b->head) {
        out_head = b->head;
        out_tail = b->tail;
        b->head = nullptr;
        b->tail = &b->head;
        got = true;
    }
    UnlockBucket(b);
    return got;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14042fb00(
    Struct_14042fb00_queue* queue /* src: GUESS (medium) */,
    const char* name /* src: GUESS (medium) */,
    char* entry /* src: GUESS (medium) */,
    Struct_1404291e0* headSlot /* src: GUESS (low) */,
    unsigned int bucketSalt /* src: GUESS (low) */,
    Struct_14042fb00_typeByte* typeByte /* src: GUESS (low) */) {
    int flag = 0;
    unsigned int res = sub_1404301e0(queue, entry, &flag);

    void* old = headSlot->entry;
    if (entry != old) {
        *(void**)&headSlot->entry = entry;
        BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_Release(old);
    }

    if (flag == 1) {
        for (;;) {
            bool acquired = false;
            {
                FixedStrGuard str(name);
                unsigned int spin2 = 0;
                unsigned int spin1 = 0;
                volatile long* pCount = reinterpret_cast<volatile long*>((char*)&queue->freeCount);
                long cur = *pCount;
                long prev;
                long next;
                for (;;) {
                    prev = cur;
                    next = cur - 1;
                    if (!cur)
                        next = cur;
                    cur = _InterlockedCompareExchange(pCount, next, cur);
                    if (cur == prev)
                        break;
                    if (spin1 < 0x2710) {
                        ++spin1;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                }

                if (prev != 0) {
                    volatile long long* pSlot = reinterpret_cast<volatile long long*>((char*)&queue->recycleRing) + (unsigned int)next;
                    long long slotVal = *pSlot;
                    long long oldSlot;
                    for (;;) {
                        oldSlot = slotVal;
                        slotVal = _InterlockedCompareExchange64(pSlot, 0, slotVal);
                        if (slotVal && slotVal == oldSlot)
                            break;
                        if (spin2 < 0x2710) {
                            ++spin2;
                            Sleep(0);
                        } else {
                            Sleep(1);
                        }
                    }
                    acquired = true;
                    _mm_mfence();
                    Struct_14042fb00_ptr* ptr = (Struct_14042fb00_ptr*)oldSlot;
                    *reinterpret_cast<unsigned char**>(entry + 0x10) = (unsigned char*)ptr;
                    *(unsigned char*)ptr = typeByte->requestType;
                    BSFixedString_ctor_b1040(&ptr->name, &str.data);
                }
            }

            if (acquired)
                break;

            volatile long* pIdx = reinterpret_cast<volatile long*>((char*)&queue->laneCursor);
            _m_prefetchw(pIdx);
            long idx;
            do {
                idx = *pIdx;
            } while (idx != _InterlockedCompareExchange(pIdx, (idx + 1) & 7, idx));

            Bucket* b = reinterpret_cast<Bucket*>((char*)queue + 0x18ULL * (unsigned int)idx + 0x60);
            void* list_head = nullptr;
            void** list_tail = nullptr;

            if (PopAll(b, list_head, list_tail)) {
                void* batchHead = nullptr;
                void** batchTail = nullptr;
                while (PopAll(b, batchHead, batchTail)) {
                    *list_tail = batchHead;
                    list_tail = batchTail;
                }
                SortLinkedListByKey_29b70(b, &list_head, &headSlot);
                void* curr = list_head;
                if (curr) {
                    do {
                        Opaque_14042fb00_nxt* nxt = (Opaque_14042fb00_nxt*)*reinterpret_cast<void**>(reinterpret_cast<char*>(curr) + 0x18);
                        *reinterpret_cast<void**>(reinterpret_cast<char*>(curr) + 0x18) = nullptr;
                        BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_HandleRequest(queue, curr);
                        curr = nxt;
                    } while (curr);
                }
            }
        }

        unsigned int target_idx = (*(unsigned int*)&queue->laneCursor + bucketSalt) & 7;
        Bucket* tb = reinterpret_cast<Bucket*>((char*)queue + 0x18ULL * target_idx + 0x60);
        if (entry) {
            LockBucket(tb);
            *tb->tail = entry;
            tb->tail = reinterpret_cast<void**>(entry + 0x18);
            UnlockBucket(tb);
        }
    }

    return res;
}
