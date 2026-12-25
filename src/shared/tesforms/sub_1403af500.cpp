// name: RemoveKeyFromSortedBucket  // src: GUESS (confidence: medium) (binary-searches sorted 64-bit keys in an 8-slot bucket array, shifts the tail, deletes the bucket wh)
// removes key from the sorted bucket at bucketIdx and deletes the bucket if it becomes empty
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void* aw1, unsigned long long);  // 1415a743c

namespace {
struct Bucket {
    uint64_t* data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad;

    ~Bucket() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }

    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};
}

extern "C" void sub_1403af500(Bucket** buckets /* src: GUESS (medium) */, u64 key /* src: GUESS (medium) */, uint32_t bucketIdx /* src: GUESS (medium) */) {
    // key 0 and out-of-range slots are rejected up front
    if (!key || bucketIdx > 7)
        return;

    Bucket** slot = &buckets[(int)bucketIdx];  // src: GUESS (high)
    Bucket* b = *slot;  // src: GUESS (high)
    if (!b)
        return;

    bool found = false;  // src: GUESS (high)
    uint32_t foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    uint32_t count = b->size;  // src: GUESS (high)
    if (count) {
        int lo = 0;  // src: GUESS (medium)
        int hi = (int)count - 1;  // src: GUESS (medium)
        if (hi < 0) {
            foundIdx = lo;
        } else {
            // binary search over the sorted keys
            while (foundIdx == 0xFFFFFFFF) {
                int mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                uint64_t val = b->data[(uint32_t)mid];  // src: GUESS (medium)
                if (key > val) {
                    lo = mid + 1;
                } else if (key >= val) {
                    foundIdx = mid;
                    found = true;
                } else {
                    hi = mid - 1;
                }
                if (lo > hi) {
                    if (foundIdx == 0xFFFFFFFF)
                        foundIdx = lo;
                    break;
                }
            }
        }
    } else {
        foundIdx = 0;
    }

    uint32_t idx = found ? foundIdx : 0xFFFFFFFF;  // src: GUESS (medium)
    if (idx != 0xFFFFFFFF) {
        uint32_t rem = count - idx - 1;  // src: GUESS (medium)
        uint32_t moveCnt = 1;  // src: GUESS (medium)
        if (rem < 1)
            moveCnt = rem;
        // shift the tail down over the removed element (ArrayBase::MoveElements)
        BSTArrayBase_MoveItems(&b->size, b->data, idx, count - moveCnt, moveCnt, 8);
        count = --b->size;
    }

    if (!count) {
        delete b;
        *slot = nullptr;
    }
}
