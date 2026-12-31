// hkbSharedEventQueue -- events that any thread may add to an hkbWorld. Not in the exe's RTTI.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_hk.h"

struct hkbSharedEventQueue {
    static constexpr int kEntryBytes = 0x20;

    clib::hkArrayOf<void> queue;              // 00  // src: FO4_PDB (hkbSharedEventQueue::m_queue)
    alignas(8) unsigned char criticalSection[0x28];  // 10  // src: FO4_PDB (hkbSharedEventQueue::m_criticalSection)
};
static_assert(sizeof(hkbSharedEventQueue) == 0x38, "hkbSharedEventQueue layout");
static_assert(offsetof(hkbSharedEventQueue, criticalSection) == 0x10, "hkbSharedEventQueue layout");
