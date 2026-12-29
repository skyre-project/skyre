// name: Menu::CenterCursorAndHide  // src: GUESS (confidence: medium) (averages bounds into self+4/+8 as cursor center, then loops ShowCursor0 to hide it; called from menu)
#include "types/MenuCursorState.h"
#include <intrin.h>
// Averages a1's bounds into a1+4/a1+8, calls two helpers, then loops ShowCursor(0) while a1+0x2c >= 0 (TLS tag +0x768 scoped to 0x46).
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* DAT_143210e30;
extern "C" char* BSInputEventPool_AddMouseEvent(void* a, int b, int c, float d, float e, float f, int g);  // 141172c40
extern "C" int UIMessageQueue_AddScaleformEvent(void* a, void* b);  // 14116eca0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(char* b) : slot((unsigned*)(b + 0x768)), old(*slot) { *slot = 0x46; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14117a120(MenuCursorState* self /* src: GUESS (medium) */) {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    char* tlsBase = (char*)*(void**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    TagScope ts(tlsBase);  // src: GUESS (medium) (RAII guard that restores the TLS tag on exit)
    float centerX = (self->maxCursorX + self->minCursorX) * 0.5f;  // src: GUESS (medium)
    self->cursorX = centerX;
    float centerY = (self->maxCursorY + self->minCursorY) * 0.5f;  // src: GUESS (medium)
    self->cursorY = centerY;
    InterfaceStrings* mgr = g_pInterfaceStrings;  // src: GUESS (low)
    void* node = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 1, 0, centerX, centerY, 0.0f, 0);  // src: GUESS (low)
    int cursorState = UIMessageQueue_AddScaleformEvent(&mgr->cursorMenu, node);  // src: GUESS (low)
    if (self->cursorVisible >= 0) {
        do {
            cursorState = ShowCursor(0);
            self->cursorVisible = cursorState;
        } while (cursorState >= 0);
    }
    return cursorState;  // src: GUESS (low)
}
