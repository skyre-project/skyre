// name: LockFreeRingQueue_InitAndProduce  // src: GUESS (confidence: low) (zeroes buffers and indices, then pushes 0x2000 pointers via CAS on g3/g2 ring)
// sub_140107c70 -- sibling of sub_1400a7940: initialize a larger lock-free ring queue.
// Buffers 0x20000, ring 0x4000 entries (mask 0x3fff), 0x2000 pushes, 8-byte source stride.
// One contiguous global object (base = DAT_1434366b0). Returns the final read index.
#include <cstddef>
#include <intrin.h>

extern "C" void* memset(void*, int, size_t);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

struct Q2 {
    unsigned char buf0[0x10000];  // +0x00000 : source array walked by the producer
    unsigned char buf1[0x20000];  // +0x10000 : scratch buffer (memset 0)
    int           idxA[4];        // +0x30000 : four index words (zeroed)
    void*         ring[0x4000];    // +0x30010 : 16384-entry pointer ring (memset 0)
    volatile long g0;             // +0x50010
    volatile long g1;             // +0x50014
    volatile long g2;             // +0x50018 : read index
    volatile long g3;             // +0x5001c : write index
};
extern "C" Q2 DAT_1434366b0;

extern "C" unsigned sub_140107c70(void) {
    Q2& q = DAT_1434366b0;

    memset(q.buf1, 0, 0x20000);
    q.idxA[0] = 0;
    q.idxA[2] = 0;
    q.idxA[1] = 0;
    q.idxA[3] = 0;
    memset(q.ring, 0, 0x20000);
    q.g0 = 0;
    q.g2 = 0;
    q.g1 = 0;
    q.g3 = 0;

    unsigned char* src = q.buf0;
    long n = 0x2000;
    do {
        unsigned slot;
        for (;;) {
            unsigned cur = (unsigned)q.g3;
            if ((((unsigned)q.g1 ^ (cur + 1)) & 0x3fff) == 0) {
                Sleep(0);
                continue;
            }
            if ((unsigned)_InterlockedCompareExchange(&q.g3, (long)(cur + 1), (long)cur) == cur) {
                slot = cur & 0x3fff;
                break;
            }
        }
        q.ring[slot] = src;

        unsigned r = (unsigned)q.g2;
        if (q.ring[r & 0x3fff] != 0) {
            for (;;) {
                unsigned w = (unsigned)q.g3;
                unsigned rr = (unsigned)q.g2;
                if (rr == w) break;
                if ((unsigned)_InterlockedCompareExchange(&q.g2, (long)(r + 1), (long)r) != r) break;
                r = (unsigned)q.g2;
                if (q.ring[r & 0x3fff] == 0) break;
            }
        }
        src += 8;
    } while (--n != 0);

    return (unsigned)q.g2;
}
