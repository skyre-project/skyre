// bst_event_source_destroy.h -- ~BSTEventSource as retail inlined it into the atexit destructors of the event sources that
// are static locals of their GetEventSource function.
#pragma once
#include "bst_array_destroy.h"

namespace bsevent {

__forceinline void DestroySinks(clib::BSTArray<void*>& sinks) {
    bstarray::Destroy((bstarray::Allocator<void*>*)&sinks, &sinks.size);
}

// The sinks are not owned; only the three lists go. Members are destroyed last to first.
__forceinline void Destroy(clib::BSTEventSource& source) {
    DestroySinks(source.pendingUnregisters);
    DestroySinks(source.pendingRegisters);
    DestroySinks(source.sinks);
}

}  // namespace bsevent
