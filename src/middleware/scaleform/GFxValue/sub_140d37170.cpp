// name: GFxASCharacter::SetClipEventHandlers  // src: GUESS (confidence: medium) (calls the function that adds one script once for every event of the mask)
// Adds a script for one or several events: every bit that is set in the event's number is an event of its own.
#include "gfx_event.h"

extern "C" void GFxASCharacter_EventHandlerTable_AddHandler(void* character, const gfx::EventId* event, void* action);  // 140d386e0: adds it for one event

// Adds neighbouring groups of bits until every byte has its own count; the rest of the division by 255 is the sum of the bytes.
static __forceinline unsigned char CountBits(unsigned bits) {
    unsigned counts = (bits & 0x55555555) + ((bits >> 1) & 0x55555555);
    counts = (counts & 0x33333333) + ((counts >> 2) & 0x33333333);
    counts = (counts & 0x0F0F0F0F) + ((counts >> 4) & 0x0F0F0F0F);
    return (unsigned char)(counts % 255);
}

extern "C" void sub_140d37170(void* self, const gfx::EventId* event, void* action) {
    const unsigned numEvents = CountBits(event->id);
    if (numEvents == 1) {
        GFxASCharacter_EventHandlerTable_AddHandler(self, event, action);
        return;
    }
    unsigned numAdded = 0;
    for (unsigned bit = 1; numAdded < numEvents; bit <<= 1) {
        if (!(event->id & bit))
            continue;
        ++numAdded;
        gfx::EventId single = *event;
        single.id = bit;
        GFxASCharacter_EventHandlerTable_AddHandler(self, &single, action);
    }
}
