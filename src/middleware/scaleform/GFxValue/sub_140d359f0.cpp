// name: GFxASCharacter::HasEventHandler  // src: GUESS (confidence: medium) (looks the event up in the hash at +E0)
// Does the character have a script for the event? Scripts for keys are not kept for a certain key.
#include "types/GFxASCharacter.h"
#include "types/GFxEventId.h"

namespace {
enum EventType : unsigned {  // src: GUESS (confidence: medium) (the two key events)
    kEventKeyDown = 0x40,
    kEventKeyUp = 0x80,
};

struct EventKey {
    unsigned id;                        // 00
    unsigned wcharCode;                 // 04
    unsigned keyCodeAndAsciiCode;       // 08
    unsigned short lastFields;          // 0C
    unsigned short pad0E;               // 0E
};
static_assert(sizeof(EventKey) == sizeof(GFxEventId), "GFxEventId layout");
}  // namespace

extern "C" long long GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_findIndex(const void* handlers, const EventKey* event);  // 140d30130: the index, or -1

extern "C" bool sub_140d359f0(const GFxASCharacter* self, const GFxEventId* event) {
    EventKey key;
    if (event->Id == kEventKeyDown || event->Id == kEventKeyUp) {
        key.id = event->Id;
        key.wcharCode = 0;
        key.keyCodeAndAsciiCode = 0xFF000000;
        key.lastFields = 0;
    } else {
        key = *(const EventKey*)event;
    }
    return GHashSetBase_GHashNode_GFxEventId_GArray_GASValue_findIndex(&self->EventHandlers, &key) >= 0;
}
