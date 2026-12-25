// name: InitLockFreeRingQueue  // src: GUESS (confidence: medium) (zeroes ring and index words, then CAS-pushes 0x400 pointers into a 2048-entry ring)
// sub_1400a7940 -- initialize a lock-free ring queue: zero two scratch buffers and
// the index words, then push 0x400 slot-pointers (from the source array at the base)
// into the ring with a CAS producer, draining consumed slots as it goes.
// Returns the final read index. One contiguous global object (base = DAT_143245580).
#include <cstddef>
#include <intrin.h>

extern "C" void* memset(void*, int, size_t);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

// The whole thing is one contiguous global region in the retail image.
struct Q {
    unsigned char buf0[0x1000];   // +0x0000 : source array walked by the producer
    unsigned char buf1[0x4000];   // +0x1000 : scratch buffer (memset 0)
    int           idxA[4];        // +0x5000 : four index words (zeroed)
    void*         ring[0x800];     // +0x5010 : 2048-entry pointer ring (memset 0)
    volatile long e590;           // +0x9010
    volatile long e594;           // +0x9014
    volatile long e598;           // +0x9018 : read index
    volatile long e59c;           // +0x901c : write index
};
extern "C" Q DAT_143245580;

extern "C" unsigned sub_1400a7940(void) {
    Q& q = DAT_143245580;

    memset(q.buf1, 0, 0x4000);
    q.idxA[0] = 0;
    q.idxA[2] = 0;
    q.idxA[1] = 0;
    q.idxA[3] = 0;
    memset(q.ring, 0, 0x4000);
    q.e590 = 0;
    q.e598 = 0;
    q.e594 = 0;
    q.e59c = 0;

    unsigned char* src = q.buf0;
    long n = 0x400;
    do {
        // Claim the next write slot (spin while the ring is full).
        unsigned slot;
        for (;;) {
            unsigned cur = (unsigned)q.e59c;
            if ((((unsigned)q.e594 ^ (cur + 1)) & 0x7ff) == 0) {
                Sleep(0);
                continue;
            }
            if ((unsigned)_InterlockedCompareExchange(&q.e59c, (long)(cur + 1), (long)cur) == cur) {
                slot = cur & 0x7ff;
                break;
            }
        }
        q.ring[slot] = src;

        // Drain consumed slots: advance the read index while its slot is populated
        // and has not caught up to the write index.
        unsigned r = (unsigned)q.e598;
        if (q.ring[r & 0x7ff] != 0) {
            for (;;) {
                unsigned w = (unsigned)q.e59c;
                unsigned rr = (unsigned)q.e598;
                if (rr == w) break;
                if ((unsigned)_InterlockedCompareExchange(&q.e598, (long)(r + 1), (long)r) != r) break;
                r = (unsigned)q.e598;
                if (q.ring[r & 0x7ff] == 0) break;
            }
        }
        src += 4;
    } while (--n != 0);

    return (unsigned)q.e598;
}
