// name: bnet::EventQueue::Push  // src: GUESS (confidence: medium) (counts the event's type and adds the event to the vector)
// Adds an event and counts how many of its type are waiting.
#include "bnet_containers.h"

struct Event {
    void* unk00;                        // 00
    unsigned type;                      // 08
    char unk0c[0x6C];                   // 0c
};
static_assert(sizeof(Event) == 0x78, "Event layout");
struct EventQueue {
    char unk000[0xF8];                  // 000
    bnet::Vector<Event> events;         // 0f8
    char unk110[0x38];                  // 110
    int countOfType[1];                 // 148
};
static_assert(offsetof(EventQueue, countOfType) == 0x148, "EventQueue layout");
extern "C" void BSPlatform_CatalogPrice_ctor(bnet::Vector<Event>* vector, Event* place, const Event* event);  // 1412f3fa0: constructs a copy at `place`
extern "C" void std_vector_Emplace_reallocate_f2c10(bnet::Vector<Event>* vector, Event* place, const Event* event);  // 1412f2c10: std::vector::_Emplace_reallocate

extern "C" void sub_1412f2640(EventQueue* self, const Event* event) {
    ++self->countOfType[event->type];
    bnet::Vector<Event>* events = &self->events;
    if (events->endOfBlock == events->last) {
        std_vector_Emplace_reallocate_f2c10(events, events->last, event);
    } else {
        BSPlatform_CatalogPrice_ctor(events, events->last, event);
        ++events->last;
    }
}
