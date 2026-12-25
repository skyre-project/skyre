// name: hkbSharedEventQueue::transferEvents  // src: GUESS (confidence: medium) (hkbWorld::transferSharedEvents, sub_140adb4d0, calls it with a map from characters to queues)
// Gives every event that waits for a character to that character's queue.
#include <windows.h>
#include "havok_event_queue.h"

namespace {
struct SharedEvent {  // src: SHAPE
    hkbEvent event;                     // 00
    hkbCharacter* receiver;             // 18
};
struct SharedEventQueue {  // src: SHAPE
    clib::hkArrayOf<SharedEvent> events;  // 00
    CRITICAL_SECTION lock;                // 10
};
}

extern "C" void sub_140afdf70(SharedEventQueue* self, const clib::hkMapOf* queues) {
    EnterCriticalSection(&self->lock);
    const int count = self->events.size;
    for (int i = 0; i < count; ++i) {
        const SharedEvent& shared = self->events.items[i];
        hkbEventQueue* queue = havok::LookupPointer<hkbEventQueue>(queues, shared.receiver);
        const hkbEvent event = self->events.items[i].event;
        queue->Enqueue(queue->TranslateId(event.id), event.payload, event.sender);
    }
    self->events.size = 0;
    LeaveCriticalSection(&self->lock);
}
