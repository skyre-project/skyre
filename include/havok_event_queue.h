// havok_event_queue.h -- the queue of a character's events (hkbEventQueue): a ring of events and the map that turns a
// behaviour's own event numbers into the character's.
// Names src: HAVOK_SDK (hkbSymbolIdMap, hkbEventQueue) and GUESS (confidence: high) for the fields (how retail uses them)
#pragma once
#include "havok_map.h"
#include "types/hkbEvent.h"
#include "types/hkbEventProperty.h"
#include "types/hkbContext.h"
#include "types/hkbCharacter.h"
#include "types/hkbBehaviorGraph.h"

struct hkbEventQueue;
extern "C" void hkbEventQueue_Reserve(hkbEventQueue* queue, int capacity);  // 140acb130: makes the ring larger
extern "C" void* hkbBehaviorGraph_getNodeClone_ce660(const hkbBehaviorGraph* graph, const void* node);  // 140ace660: the node as the event's sender

struct hkbSymbolIdMapFields {  // hkbSymbolIdMap
    unsigned char header[0x10];                         // 00
    clib::hkArrayOf<int> internalToExternalMap;         // 10
    clib::hkMapOf externalToInternalMap;                // 20
};
static_assert(sizeof(hkbSymbolIdMapFields) == 0x30, "hkbSymbolIdMap layout");

namespace havok {
constexpr int kNoEvent = -1;

__forceinline int ToExternal(const hkbSymbolIdMapFields& map, int id) { return id >= 0 ? map.internalToExternalMap.items[id] : id; }
// The map has the numbers plus one as keys.
__forceinline int ToInternal(const hkbSymbolIdMapFields& map, int id) { return id >= 0 ? Lookup(&map.externalToInternalMap, id + 1, -1) : id; }
}  // namespace havok

struct hkbEventQueue {
    hkbEvent* events;             // 00
    int capacity;                 // 08
    int head;                     // 0C
    int tail;                     // 10
    int count;                    // 14
    hkbSymbolIdMapFields* idMap;  // 18
    bool toExternal;              // 20  which way the numbers are turned

    __forceinline int TranslateId(int id) const {
        if (!idMap) return id;
        return toExternal ? havok::ToExternal(*idMap, id) : havok::ToInternal(*idMap, id);
    }
    __forceinline void Enqueue(int id, hkbEventPayload* payload, void* sender) {
        if (count >= capacity) hkbEventQueue_Reserve(this, capacity ? capacity * 2 : 8);
        if (tail == capacity) tail = 0;
        hkbEvent& event = events[tail];
        event.id = id;
        event.payload = payload;
        event.sender = sender;
        ++tail;
        ++count;
    }
};
static_assert(offsetof(hkbEventQueue, toExternal) == 0x20, "hkbEventQueue layout");
static_assert(sizeof(hkbEvent) == 0x18, "hkbEvent layout");

namespace havok {

// The queue the nodes of a behaviour send their events to.
__forceinline hkbEventQueue* OutputQueue(const hkbContext& context) {
    return (hkbEventQueue*)(context.eventQueue ? context.eventQueue : context.character->eventQueue);
}

// Sends the events of a list in the name of a node.
template <class EventArray> __forceinline void SendEvents(const hkbContext& context, const EventArray* list, const void* node) {
    if (!list) return;
    const int count = list->events.size;
    for (int i = 0; i < count; ++i) {
        const hkbEventProperty& event = list->events.items[i];
        if (event.id == kNoEvent) continue;
        hkbEventQueue* queue = OutputQueue(context);
        void* sender = hkbBehaviorGraph_getNodeClone_ce660(context.character->behaviorGraph, node);
        hkbEventPayload* payload = event.payload;
        queue->Enqueue(queue->TranslateId(event.id), payload, sender);
    }
}

}  // namespace havok
