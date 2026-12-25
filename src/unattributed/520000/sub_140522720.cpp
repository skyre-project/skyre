// name: BSLockFreeQueue::Enqueue  // src: GUESS (confidence: medium) (CAS-claims a write index, stores item into 256-slot ring, advances commit index with interlocked com)
// sub_140522720: Lock-free ring-buffer enqueue and tail advancement.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140522720_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140522720_self {
    unsigned char _pad_0[0x804];
    int unk804;                         // 804
    int unk808;                         // 808
    int unk80C;                         // 80C
};
static_assert(sizeof(Struct_140522720_self) == 0x810, "Struct_140522720_self layout");
}

// Opaque_140522720_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140522720_item;

extern "C" int sub_140522720(Struct_140522720_self* self /* src: GUESS (medium) */, Opaque_140522720_item* item /* src: GUESS (medium) */) {
    volatile long* pWrite = (volatile long*)&self->unk80C;
    volatile long* pRead = (volatile long*)&self->unk804;
    volatile long* pCommit = (volatile long*)&self->unk808;
    void** slots = (void**)self;

    long i = *pWrite;
    long res;
    for (;;) {
        while ((uint8_t)((uint8_t)*pRead ^ (uint8_t)(i + 1)) == 0) {
            Sleep(0);
            i = *pWrite;
        }
        res = _InterlockedCompareExchange(pWrite, i + 1, i);
        if (res == i)
            break;
        i = *pWrite;
    }

    slots[(uint8_t)i] = item;

    long j = *pCommit;
    while (slots[(uint8_t)j] != nullptr) {
        if (*pCommit == *pWrite)
            break;
        res = _InterlockedCompareExchange(pCommit, j + 1, j);
        if (res != j)
            break;
        j = *pCommit;
    }

    return res;
}
