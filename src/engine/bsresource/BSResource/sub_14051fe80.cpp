// name: BSResource::EntryBucketQueue::Push  // src: GUESS (confidence: medium) (locks one of 16 queues and appends the released entry at its tail, like the two-queue EntryQueue Push)
// sub_14051fe80: spin-locked append (same shape as sub_140246e80) with a
// 0xf-masked slot index: slot = param_1 + (param_3 & 0xf) * 0x18.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14051fe80_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051fe80_lock {
    long lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* cursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051fe80_lock) == 0x18, "Struct_14051fe80_lock layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long dwMilliseconds);

extern "C" void sub_14051fe80(long long base /* src: GUESS (low) */, long long entry /* src: GUESS (medium) */, unsigned int slotSeed /* src: GUESS (low) */) {
    if (entry == 0)
        return;
    // Each slot is a 0x18-byte record: a spin lock at +0x0 and a write cursor at +0x10.
    volatile Struct_14051fe80_lock* lock = (Struct_14051fe80_lock*)(base + (long long)(slotSeed & 0xfu) * 0x18);  // src: GUESS (medium)
    if (_InterlockedCompareExchange(&lock->lock, 1, 0) != 0) {
        do {
            Sleep(0);
        } while (_InterlockedCompareExchange(&lock->lock, 1, 0) != 0);
    }
    _mm_mfence();
    // Store the entry at the cursor, then advance the cursor by one 0x18-byte record.
    s64* cursor = (s64*)lock->cursor;  // src: GUESS (medium)
    *cursor = entry;
    *(long long*)&lock->cursor = entry + 0x18;
    lock->lock = 0;
    _mm_mfence();
}
