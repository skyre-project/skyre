// The events of one sample of a ControllerInputTimedBuffer, inlined in AddSample and called by it (1407a5390).
#pragma once
#include "types/ControllerInputTimedBuffer.h"

extern "C" unsigned BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned capacity, unsigned elementSize) throw(...);  // 140ce0a20
extern "C" void* vtbl_1417eab50[];  // BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<16>>
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

namespace input_events {
struct AllocatorFunctor {
    void** vtbl;                                    // 00
    ControllerInputTimedBuffer::EventArray* array;  // 08
    __forceinline AllocatorFunctor(ControllerInputTimedBuffer::EventArray* array) : vtbl(vtbl_1417eab50), array(array) {}
    __forceinline ~AllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

__forceinline unsigned AddUninitialized(ControllerInputTimedBuffer::EventArray* events) throw(...) {
    AllocatorFunctor functor(events);
    return BSTArrayBase_AddUninitialized(&events->size, &functor, events->capacity & 0x7FFFFFFF, sizeof(int));
}

__forceinline void Push(ControllerInputTimedBuffer::EventArray* events, int event) throw(...) {
    const unsigned index = AddUninitialized(events);
    events->Data()[index] = event;
}

// Sends the events that the sample is marked with, once.
__forceinline void Send(ControllerInputTimedBuffer::OutputFrameData* output, ControllerInputTimedBuffer::Sample* sample) throw(...) {
    if (sample->eventsSent)
        return;
    if (sample->endsDirectionChange)
        Push(&output->events, ControllerInputTimedBuffer::kDirectionChangeEnd);
    if (sample->endsSpeedChange)
        Push(&output->events, ControllerInputTimedBuffer::kSpeedChangeEnd);
    if (sample->startsDirectionChange)
        Push(&output->events, ControllerInputTimedBuffer::kDirectionChangeStart);
    if (sample->startsSpeedChange)
        Push(&output->events, ControllerInputTimedBuffer::kSpeedChangeStart);
    sample->eventsSent = true;
}
}  // namespace input_events
