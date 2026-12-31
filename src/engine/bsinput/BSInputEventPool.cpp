// BSInputEventPool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInputEventPool.h
#include "types/BSInputEventPool.h"
#include <new>
#include "global_names.h"  // global names
// sub_140cf9a80: constructor of the static Scaleform input-event pool at DAT_143275b00 (0x470 bytes); it first
// registers itself in the singleton pointer DAT_143210e30, then clears its slots:
//   +0x04/+0x08/+0x0c  counters (+0x0c = mouse-event count used by sub_141172c40),
//   +0x10   32 x 0x14  GFxKeyEvent   {type, keyCode, ascii, wchar, specialKeys, keyboardIndex}
//   +0x290   8 x 0x0c  GFxCharEvent  {type = 0xd (GFxEvent::CharEvent), wchar, keyboardIndex}
//   +0x2f0  16 x 0x18  GFxMouseEvent {type, x, y, scrollDelta, button, mouseIndex}
// The +0x00 dword is not touched. Stores are written in retail order (the compiler merged adjacent fields).
namespace {
}
extern "C" void* DAT_143210e30;

// sub_140cf9a80  name: BSInputEventPool::BSInputEventPool  // src: GUESS (confidence: medium) (registers singleton, clears event slots)
// sub_140cf9a80: constructor of the static Scaleform input-event pool at DAT_143275b00 (0x470 bytes); it first
// registers itself in the singleton pointer DAT_143210e30, then clears its slots:
//   +0x04/+0x08/+0x0c  counters (+0x0c = mouse-event count used by sub_141172c40),
//   +0x10   32 x 0x14  GFxKeyEvent   {type, keyCode, ascii, wchar, specialKeys, keyboardIndex}
//   +0x290   8 x 0x0c  GFxCharEvent  {type = 0xd (GFxEvent::CharEvent), wchar, keyboardIndex}
//   +0x2f0  16 x 0x18  GFxMouseEvent {type, x, y, scrollDelta, button, mouseIndex}
// The +0x00 dword is not touched. Stores are written in retail order (the compiler merged adjacent fields).
char* BSInputEventPool::Construct_140cf9a80() {
    SKD_FN(140cf9a80);
    g_BSInputDeviceManager_ctor_ptr = this;
    keyEventCount = 0;
    charEventCount = 0;
    mouseEventCount = 0;
    new (&keyEvents) BSInputKeyEvent[32];
    new (&charEvents) BSInputCharEvent[8];
    new (&mouseEvents) BSInputMouseEvent[16];
    return (char*)this;
}
