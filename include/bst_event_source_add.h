// bst_event_source_add.h -- BSTEventSource::AddEventSink as retail compiled it, one copy per type of event.
// src: GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "bs_spin_lock.h"

extern "C" clib::BSSpinLock** BSAutoLock_BSSpinLock_ctor(clib::BSSpinLock** guard, clib::BSSpinLock* lock);  // 140199fa0: locks, and keeps the lock for the unlocking
extern "C" void BSTArrayBase_MoveItems(void* size, void* data, unsigned to, unsigned from, unsigned count, unsigned itemSize);  // 140ce0980: BSTArrayBase::MoveElements

namespace bsevent {

constexpr unsigned kNotFound = 0xFFFFFFFF;

__forceinline unsigned IndexOf(const clib::BSTArray<void*>& sinks, const void* sink) {
    void* const* items = (void* const*)sinks.data;
    unsigned found = kNotFound;
    for (unsigned i = 0, count = sinks.size; i < count && found == kNotFound; ++i)
        if (items[i] == sink)
            found = i;
    return found;
}

// Takes a sink out; the last one moves into its place.
__forceinline void Remove(clib::BSTArray<void*>& sinks, const void* sink) {
    const unsigned index = IndexOf(sinks, sink);
    if (index == kNotFound)
        return;
    const unsigned behind = sinks.size - index - 1;
    const unsigned moved = behind < 1 ? behind : 1;
    BSTArrayBase_MoveItems(&sinks.size, sinks.data, index, sinks.size - moved, moved, sizeof(void*));
    --sinks.size;
}

// While the sinks are being told of an event, a new one waits in the second list. append is the array's own function.
template <class Append> __forceinline void AddSink(clib::BSTEventSource* source, void* sink, Append append) {
    if (!sink)
        return;
    spinlock::ScopedUnlock guard;
    BSAutoLock_BSSpinLock_ctor(&guard.lock, &source->lock);
    clib::BSTArray<void*>& sinks = source->notifying ? source->pendingRegisters : source->sinks;
    if (IndexOf(sinks, sink) == kNotFound)
        append(&sinks, &sink);
    Remove(source->pendingUnregisters, sink);
}

}  // namespace bsevent
