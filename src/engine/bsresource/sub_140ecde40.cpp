// name: BSResource::EntryQueue::PushList  // src: GUESS (confidence: medium) (locks one of eight queues and appends a ready-made chain by its head and tail; callers requeue waiting notifies)
// sub_140ecde40: single-slot spin-locked append. Lock word at param_1+0,
// cursor pointer at +0x10. Stores param_2 at *cursor and resets cursor to param_3.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ecde40_lock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecde40_lock {
    unsigned char _pad_0[0x10];
    void* cursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecde40_lock) == 0x18, "Struct_140ecde40_lock layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long dwMilliseconds);

extern "C" void sub_140ecde40(volatile Struct_140ecde40_lock* lock /* src: GUESS (medium) (spin lock word at +0) */,
                              s64 value /* src: GUESS (medium) (stored at *cursor) */,
                              unsigned long long newCursor /* src: GUESS (medium) (new cursor value) */) {
    if (value == 0)
        return;
    // Spin until the lock word is acquired.
    if (_InterlockedCompareExchange((volatile long*)lock, 1, 0) != 0) {
        do {
            Sleep(0);
        } while (_InterlockedCompareExchange((volatile long*)lock, 1, 0) != 0);
    }
    _mm_mfence();
    s64* cursor = *(long long**)&lock->cursor;
    *cursor = value;
    *(unsigned long long*)&lock->cursor = newCursor;
    // Release the lock.
    *(volatile long*)lock = 0;
    _mm_mfence();
}
