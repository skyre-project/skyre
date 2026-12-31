// BSInputEventPool -- the class owns functions of the original (names from its link map / debug information); its members (below) follow from the constructor and AddMouseEvent
// Declares the methods of src/engine/bsinput/BSInputEventPool.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// The events the pool holds: Scaleform's event classes, waiting for the movie.
struct BSInputKeyEvent {
    uint32_t type;           // 00  // src: SCALEFORM_SDK (GFxEvent::Type)
    int32_t  keyCode;        // 04  // src: GUESS (confidence: medium) (order of the fields of a key event)
    uint8_t  asciiCode;      // 08  // src: GUESS (confidence: medium) (order of the fields of a key event)
    uint32_t wcharCode;      // 0C  // src: GUESS (confidence: medium) (order of the fields of a key event)
    uint8_t  modifiers;      // 10  // src: GUESS (confidence: medium) (order of the fields of a key event)
    uint8_t  keyboardIndex;  // 11  // src: GUESS (confidence: medium) (order of the fields of a key event)
    BSInputKeyEvent() : type(0), keyCode(0), asciiCode(0), wcharCode(0), modifiers(0), keyboardIndex(0) {}
};
static_assert(sizeof(BSInputKeyEvent) == 0x14, "BSInputKeyEvent layout");

struct BSInputCharEvent {
    uint32_t type;           // 00  // src: SCALEFORM_SDK (GFxEvent::Type)
    uint32_t wcharCode;      // 04  // src: GUESS (confidence: medium) (order of the fields of a character event)
    uint8_t  keyboardIndex;  // 08  // src: GUESS (confidence: medium) (order of the fields of a character event)
    BSInputCharEvent() : type(0xd), wcharCode(0), keyboardIndex(0) {}
};
static_assert(sizeof(BSInputCharEvent) == 0xC, "BSInputCharEvent layout");

struct BSInputMouseEvent {
    uint32_t type;         // 00  // src: SCALEFORM_SDK (GFxEvent::Type)
    float    x;            // 04  // src: GUESS (confidence: high) (AddMouseEvent stores the cursor position)
    float    y;            // 08  // src: GUESS (confidence: high) (AddMouseEvent stores the cursor position)
    float    scrollDelta;  // 0C  // src: GUESS (confidence: medium) (AddMouseEvent stores the wheel here)
    int32_t  button;       // 10  // src: GUESS (confidence: medium) (AddMouseEvent's second argument)
    int32_t  mouseIndex;   // 14  // src: GUESS (confidence: medium) (AddMouseEvent's last argument)
    BSInputMouseEvent() : type(0) { button = 0; x = 0; y = 0; scrollDelta = 0; mouseIndex = 0; }
};
static_assert(sizeof(BSInputMouseEvent) == 0x18, "BSInputMouseEvent layout");

struct BSInputEventPool {
    SKD_METHOD char* Construct_140cf9a80();             // sub_140cf9a80

    uint32_t          unk00;            // 00
    uint32_t          keyEventCount;    // 04  // src: GUESS (confidence: medium) (order of the three counters and the three tables)
    uint32_t          charEventCount;   // 08  // src: GUESS (confidence: medium) (order of the three counters and the three tables)
    uint32_t          mouseEventCount;  // 0C  // src: GUESS (confidence: high) (AddMouseEvent counts here)
    BSInputKeyEvent   keyEvents[32];    // 10  // src: GUESS (confidence: medium) (the events the constructor sets up)
    BSInputCharEvent  charEvents[8];    // 290  // src: GUESS (confidence: high) (the constructor stores the type of a character event)
    BSInputMouseEvent mouseEvents[16];  // 2F0  // src: GUESS (confidence: high) (AddMouseEvent fills them)
};
static_assert(offsetof(BSInputEventPool, charEvents) == 0x290, "BSInputEventPool layout");
static_assert(offsetof(BSInputEventPool, mouseEvents) == 0x2F0, "BSInputEventPool layout");
static_assert(sizeof(BSInputEventPool) == 0x470, "BSInputEventPool layout");
