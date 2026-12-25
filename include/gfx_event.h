// gfx_event.h -- the events that movie clips of Scaleform GFx have scripts for. Names: src: SCALEFORM_SDK (GFxEventId)
#pragma once
#include <stddef.h>

namespace gfx {

enum EventType : unsigned {
    kEventLoad = 0x1,
    kEventEnterFrame = 0x2,
    kEventUnload = 0x4,
    kEventMouseMove = 0x8,
    kEventMouseDown = 0x10,
    kEventMouseUp = 0x20,
    kEventKeyDown = 0x40,
    kEventKeyUp = 0x80,
    kEventData = 0x100,
    kEventInitialize = 0x200,
};

struct EventId {                    // GFxEventId
    unsigned id;                    // 00  one bit of EventType, or several of them
    unsigned wcharCode;             // 04
    unsigned keyCodeAndAsciiCode;   // 08  the highest byte is the button that the mouse rolled over
    unsigned short keyboardFields;  // 0C
    unsigned short pad0E;           // 0E
};
static_assert(sizeof(EventId) == 0x10, "GFxEventId layout");

constexpr unsigned kNoKeyOrButton = 0xFF000000;

// An event that has nothing to do with keys.
__forceinline void InitEvent(EventId* event, unsigned id) {
    event->id = id;
    event->wcharCode = 0;
    event->keyCodeAndAsciiCode = kNoKeyOrButton;
    event->keyboardFields = 0;
}

}  // namespace gfx
