// name: BSTaskPool::QueueDeferredJob  // src: GUESS (confidence: medium) (appends node to one of 8 spinlocked FIFO buckets, clears state, then wakes workers)
// sub_140ecd500: push a job node onto one of 8 spin-locked FIFO buckets of a deferred-work
// queue. Object: +8 array of 8 slots (0x18 bytes each: lock dword, head ptr, tail-link ptr),
// +0xc8 round-robin cursor. The node's state dword (+8) is cleared, the node is appended to
// bucket (cursor + bias) & 7 and a wake call is made.
#include "types/BSResource__IEntryDB__PostFlushNotify.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_140ecd500_buckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecd500_buckets {
    unsigned char _pad_0[0xC0];
    unsigned int currentIndex;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecd500_buckets) == 0xC4, "Struct_140ecd500_buckets layout");
}

extern "C" void (*PTR_FUN_142079500)();

namespace {
// Struct_140ecd500_buckets_a_e10: an element of the array at 10, the fields this code uses; src: SHAPE (class not known)
struct Struct_140ecd500_buckets_a_e10 {
    unsigned char unk00[0x8];  // 00
};
static_assert(sizeof(Struct_140ecd500_buckets_a_e10) == 0x8, "Struct_140ecd500_buckets_a_e10 layout");
// Struct_140ecd500_buckets_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140ecd500_buckets_a {
    unsigned char _pad_0[0x10];
    Struct_140ecd500_buckets_a_e10 tails[1];  // 10  src: GUESS (medium)
};
}

extern "C" void sub_140ecd500(char* self, BSResource__IEntryDB__PostFlushNotify* node /* src: GUESS (medium) */, int bias /* src: GUESS (low) */) {
    Struct_140ecd500_buckets* buckets = (Struct_140ecd500_buckets*)(self + 8);  // src: GUESS (high) (array of 8 slots at +8)
    node->state = 0;
    unsigned long long bucketOff = 3ull * ((buckets->currentIndex + bias) & 7);  // src: GUESS (medium) (scaled slot index)
    volatile long* bucketLock = (volatile long*)(&((unsigned long long*)buckets)[bucketOff]);  // src: GUESS (high) (lock dword of slot)
    if (_InterlockedCompareExchange(bucketLock, 1, 0) != 0) {
        do {
            Sleep(0);
        } while (_InterlockedCompareExchange(bucketLock, 1, 0) != 0);
    }
    _mm_mfence();
    char*** tailLink = (char***)((Struct_140ecd500_buckets_a*)buckets)->tails[bucketOff].unk00;  // src: GUESS (high) (tail-link ptr of slot)
    **tailLink = (char*)node;
    *tailLink = (char**)&node->next;
    *bucketLock = 0;
    _mm_mfence();
    PTR_FUN_142079500();
}
