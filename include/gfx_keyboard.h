// gfx_keyboard.h -- the state of the keyboard as Scaleform GFx keeps it for ActionScript's Key object
// Names src: SCALEFORM_SDK (GFxKeyboardState) where not marked otherwise
#pragma once
#include <stddef.h>

namespace gfx {

constexpr unsigned kLastKeyCode = 0xE4;

enum KeyEvent {
    kEventKeyDown = 5,
    kEventKeyUp = 6,
};

struct KeyEventQueue {  // a ring of 100 events
    struct Event {
        unsigned wideCharCode;      // 00
        short keyCode;              // 04
        int event;                  // 08
        unsigned char asciiCode;    // 0C
        unsigned char specialKeys;  // 0D
    };
    Event events[100];   // 000
    unsigned writeIndex;  // 640
    unsigned readIndex;   // 644
    unsigned used;        // 648
};
static_assert(sizeof(KeyEventQueue::Event) == 0x10 && offsetof(KeyEventQueue, used) == 0x648, "queue of keyboard events");

struct KeyboardState {
    const void* vtbl;               // 000
    int refCount;                   // 008
    int unk0C;                      // 00C
    void* listener;                 // 010  what tells ActionScript about the keys
    KeyEventQueue events;           // 018
    unsigned char index;            // 664  the number of the keyboard
    unsigned char pressedKeys[29];  // 665  a bit for every key code
    bool toggledKeys[3];            // 682  Caps Lock and the like
};
static_assert(offsetof(KeyboardState, events) == 0x18 && offsetof(KeyboardState, pressedKeys) == 0x665, "GFxKeyboardState layout");

}  // namespace gfx

// Adds an event; when the queue is full, the event is lost.
extern "C" void RingBuffer_Push(gfx::KeyEventQueue* queue, short keyCode, unsigned char asciiCode, unsigned wideCharCode, int event,
                              unsigned char specialKeys);
