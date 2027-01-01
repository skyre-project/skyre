// event_source_at_exit.h -- what runs when the game ends for an event source that is a static object of a function (see
// event_source.h): its three lists of sinks are emptied, the last one first. The original has one copy for every source.
// src: EXE (BSTEventSource, BSTArray); COMMONLIB (the layout); the code is ours.
//
// Not together with bst_array.h: there the same calls can throw, and here they can't.
#pragma once
#include <intrin.h>
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);            // 140ce0ca0: BSTArrayBase::~BSTArrayBase
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);    // 140ce0f30: BSTArrayHeapAllocator::~BSTArrayHeapAllocator

namespace event_source {
struct SinkArrayAtExit {
    void* data;             // 00
    unsigned int capacity;  // 08
    unsigned int pad0C;     // 0C
    unsigned int size;      // 10
    unsigned int pad14;     // 14
    __forceinline void Destroy() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
        __nop();  // the original has one after each list; what it was in the source isn't known
    }
};
// the front of a BSTEventSource
struct SourceAtExit {
    SinkArrayAtExit sinks;               // 00
    SinkArrayAtExit pendingRegisters;    // 18
    SinkArrayAtExit pendingUnregisters;  // 30
};
// The caller puts this inside try { } catch (...) { throw; }: the original has exception data around the whole.
__forceinline void DestroyAtExit(SourceAtExit& source) {
    source.pendingUnregisters.Destroy();
    source.pendingRegisters.Destroy();
    source.sinks.Destroy();
}
}  // namespace event_source
