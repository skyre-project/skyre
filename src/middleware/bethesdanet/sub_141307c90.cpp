// name: SmallVector::~SmallVector  // src: GUESS (confidence: medium) (destroys the items, inline or on the heap, then frees the heap part; 0x130-byte items that hold a small vector of handlers each)
// Destroys the list of events with all their handlers.
#include "bnet_support.h"

namespace {

struct Handler {
    void* unk0[2];                      // 00
    bnet::OwnedPointer function;        // 10
};
static_assert(sizeof(Handler) == 0x20, "handler size");
using HandlerList = bnet::SmallVector<Handler, 8>;

struct Event {
    void* unk0[2];                      // 000
    HandlerList handlers;               // 010
};
static_assert(sizeof(Event) == 0x130, "event size");
using EventList = bnet::SmallVector<Event, 1>;

}  // namespace

extern "C" Event* bnet_HandlerList_delete(Event* self, char freeIt);  // 1413082f0: ~Event
extern "C" void std_vector_0x20_clear(HandlerList* self);  // 141309440: destroys the handlers in the heap part

static __forceinline void DestroyHandlers(HandlerList* handlers) {
    if (handlers->IsInline()) {
        for (size_t i = 0; i < handlers->size; ++i)
            handlers->inlineItems[i].function.Reset();
    } else {
        std_vector_0x20_clear(handlers);
    }
    handlers->size = 0;
    if (handlers->first) {
        bnet::DestroyItems(handlers->first, handlers->last, [](Handler* handler) { handler->function.Reset(); });
        handlers->FreeBlock();
    }
}

extern "C" void sub_141307c90(EventList* events) noexcept {
    const auto destroyEvent = [](Event* event) { bnet_HandlerList_delete(event, 0); };
    if (events->IsInline()) {
        for (size_t i = 0; i < events->size; ++i)
            DestroyHandlers(&events->inlineItems[i].handlers);
    } else {
        bnet::DestroyItems(events->first, events->last, destroyEvent);
        events->last = events->first;
    }
    events->size = 0;
    if (events->first) {
        bnet::DestroyItems(events->first, events->last, destroyEvent);
        events->FreeBlock();
    }
}
