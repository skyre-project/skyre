// name: BSTLockFreeQueue::Pop  // src: GUESS (confidence: medium) (CAS-claims a head cursor, returns slot pointer or 0 when head equals tail, then advances a lagging c)
// sub_140522810: lock-free ring-queue pop. 256 pointer slots at +0x1810, head at +0x2010,
// secondary (lagging) cursor at +0x2014, tail at +0x2018. Returns the popped pointer or 0 if empty;
// afterwards advances the lagging cursor over cleared slots.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140522810_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140522810_self {
    unsigned char _pad_0[0x1810];
    long long slots;  // 1810  src: GUESS (medium)
    unsigned char _pad_1818[0x7F8];
    int head;                        // 2010  src: GUESS (medium)
    int releaseIndex;                        // 2014  src: GUESS (low)
    int tail;                        // 2018  src: GUESS (medium)
    unsigned char _pad_201C[0x4];
};
static_assert(sizeof(Struct_140522810_self) == 0x2020, "Struct_140522810_self layout");
}

extern "C" long long sub_140522810(Struct_140522810_self* self /* src: GUESS (high) ring-queue object */) {
    volatile long long* slots = &self->slots;  // src: GUESS (high) 256-slot pointer ring
    volatile long* head = (volatile long*)&self->head;  // src: GUESS (high) pop cursor
    volatile long* lag = (volatile long*)&self->releaseIndex;  // src: GUESS (high) lagging cursor
    volatile long* tail = (volatile long*)&self->tail;  // src: GUESS (high) push cursor
    long h = *head;  // src: GUESS (medium) claimed slot index
    if (h == *tail)
        return 0;
    while (_InterlockedCompareExchange(head, h + 1, h) != h) {  // claim slot via CAS
        h = *head;
        if (h == *tail)
            return 0;
    }
    s64 r = slots[(unsigned char)h];  // src: GUESS (medium) popped pointer
    slots[(unsigned char)h] = 0;  // clear slot so the lagging cursor can pass it
    long lagSnap = *lag;  // src: GUESS (medium) lagging cursor snapshot
    long lagReread = *lag;  // src: GUESS (medium) lagging cursor re-read
    if (slots[(unsigned char)lagReread] != 0)
        return r;
    for (;;) {
        long headSnap = *head;  // src: GUESS (medium) head snapshot
        long curLag = *lag;  // src: GUESS (medium) lagging cursor snapshot
        if (curLag == headSnap)
            return r;
        if (_InterlockedCompareExchange(lag, lagSnap + 1, lagSnap) != lagSnap)  // advance lagging cursor
            return r;
        lagSnap = *lag;
        lagReread = *lag;
        if (slots[(unsigned char)lagReread] != 0)
            return r;
    }
}
