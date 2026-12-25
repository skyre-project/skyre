// name: BSLockFreeQueue_Push  // src: GUESS (confidence: medium) (CAS-claimed tail on 8192-slot qword ring, Sleep0 spin when full, head advance; called from AppendVir)
#include <intrin.h>
// Lock-free ring-buffer push of a qword into 8192 slots (CAS-claimed tail, head advance), spins with Sleep(0) when full.
#include <windows.h>
#include "skd_ints.h"

extern "C" __int64 sub_140feee50(unsigned int* ring /* src: GUESS (medium) */, s64 value /* src: GUESS (medium) */) {
    unsigned int tail;  // src: GUESS (medium) claimed slot ticket
    for (tail = ring[0x4003];; tail = ring[0x4003]) {
        // Spin while the ring is full (tail would catch up to head).
        while ((((tail + 1) ^ ring[0x4001]) & 0x1FFF) == 0) {
            Sleep(0);
            tail = ring[0x4003];
        }
        if (tail == (unsigned int)_InterlockedCompareExchange((volatile long*)(ring + 0x4003), tail + 1, tail))
            break;
    }
    s64 slot = tail & 0x1FFF;  // src: GUESS (medium) slot index, reused as CAS return [retyped slot -> s64: GUESS (confidence: low), read off the code]
    *(__int64*)&ring[2 * slot] = value;
    unsigned int head = ring[0x4002];  // src: GUESS (medium) head ticket
    // Advance the head past slots that are now filled.
    if (*(__int64*)&ring[2 * (head & 0x1FFF)]) {
        do {
            if (ring[0x4002] == ring[0x4003])
                break;
            slot = (unsigned int)_InterlockedCompareExchange((volatile long*)(ring + 0x4002), head + 1, head);
            if (head != (unsigned int)slot)
                break;
            head = ring[0x4002];
            slot = head & 0x1FFF;
        } while (*(__int64*)&ring[2 * slot]);
    }
    return slot;  // src: GUESS (low)
}
