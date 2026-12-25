// name: BSTLocklessQueue::PtrMultiProdCons<BSSystemMonitorMessageMemOps::MemOp,2048,0>::Add  // src: FO4_PDB (order: between 1415967b0 and 141599860; same size, bytes alike, no other candidate close; FO4 size 194, here 194)
#include <intrin.h>
#include <windows.h>

extern "C" __int64 sub_141596860(long* queue /* src: GUESS (medium) */, __int64 item /* src: GUESS (medium) */) {
    long head;  // src: GUESS (medium)
    long tail;  // src: GUESS (medium)
    __int64 slot;  // src: GUESS (medium)
    for (head = queue[0x1003];; head = queue[0x1003]) {
        // Spin while the ring is full relative to the reader index.
        while ((((head + 1) ^ queue[0x1001]) & 0x7FF) == 0) {
            Sleep(0);
            head = queue[0x1003];
        }
        if (head == _InterlockedCompareExchange(queue + 0x1003, head + 1, head))
            break;
    }
    slot = (unsigned)head & 0x7FF;
    *(__int64*)(queue + 2 * slot) = item;
    tail = queue[0x1002];
    if (*(__int64*)(queue + 2 * ((unsigned)tail & 0x7FF))) {
        // Advance the lagging tail past filled slots.
        do {
            if (queue[0x1002] == queue[0x1003])
                break;
            slot = (unsigned)_InterlockedCompareExchange(queue + 0x1002, tail + 1, tail);
            if (tail != (long)slot)
                break;
            tail = queue[0x1002];
            slot = (unsigned)tail & 0x7FF;
        } while (*(__int64*)(queue + 2 * slot));
    }
    return slot;  // src: GUESS (low)
}
