// hkMonitorStream -- the stream of time measurements Havok keeps per thread; the slot is hkMonitorStream_m_instance
// (class name: LE_MAP and FO4_PDB, from the name of that slot). Fields: EXE, as hkMonitorStream::resize (sub_140aa8760) sets them up.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct hkMonitorStream {
    char* start;                              // 00  the buffer
    char* end;                                // 08  where the next measurement goes
    char* capacity;                           // 10  end of the buffer
    char* capacityMinusPadding;               // 18  measurements start only below this
    bool isBufferAllocatedOnTheHeap;          // 20
    uint8_t pad21[0x7];                       // 21
};

static_assert(sizeof(hkMonitorStream) == 0x28, "hkMonitorStream layout");
static_assert(offsetof(hkMonitorStream, end) == 0x08, "hkMonitorStream layout");
static_assert(offsetof(hkMonitorStream, capacity) == 0x10, "hkMonitorStream layout");
static_assert(offsetof(hkMonitorStream, capacityMinusPadding) == 0x18, "hkMonitorStream layout");
static_assert(offsetof(hkMonitorStream, isBufferAllocatedOnTheHeap) == 0x20, "hkMonitorStream layout");
