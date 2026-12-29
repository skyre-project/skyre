// name: MenuCursor::UpdatePosition  // src: GUESS (confidence: medium) (calls GetCursorPos and converts to client coords, else clamps mouse deltas into state bounds)
// sub_14117a340: cursor-relative or clamped mouse-delta update, then TLS-tagged call pair.
#include "types/Struct_14092a1d0.h"
#include "types/Struct_140352f10.h"
#include "types/MenuCursorState.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_14117a340_delta: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117a340_delta {
    unsigned char _pad_0[0x28];
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_14117a340_delta) == 0x30, "Struct_14117a340_delta layout");
}

extern "C" char DAT_1420ce5b8;
extern "C" float DAT_1420d30d8;
extern "C" unsigned int DAT_14369a278;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* DAT_143210e30;
extern "C" char* BSInputEventPool_AddMouseEvent(void* g, int a, int b, float c, float d, float e, int f);  // 141172c40
extern "C" long long UIMessageQueue_AddScaleformEvent(void* self, void* arg);  // 14116eca0

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope() {
        unsigned int idx = g_tls_index;
        char* teb = (char*)__readgsqword(0x58);
        slot = (unsigned int*)(*ARRAY_ELEMENT(char*, teb, idx) + 0x768);
        old = *slot;
        *slot = 0x46;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" Struct_140352f10* sub_14117a340(MenuCursorState* state /* src: GUESS (medium) */, Struct_14092a1d0* delta /* src: GUESS (medium) */) {
    if (bBackgroundMouse_Controls) {
        // Cursor mode: store the position relative to the foreground window's client area.
        POINT cursorPos;  // src: GUESS (high)
        GetCursorPos(&cursorPos);
        HWND fgWindow = GetForegroundWindow();  // src: GUESS (high)
        WINDOWINFO windowInfo;  // src: GUESS (high)
        if (GetWindowInfo(fgWindow, &windowInfo)) {
            state->cursorX = cursorPos.x - windowInfo.rcClient.left;
            state->cursorY = cursorPos.y - windowInfo.rcClient.top;
        }
    } else {
        // Delta mode: advance by the scaled mouse delta, clamped to the state bounds.
        float scale = (state->widthSpeedScale * state->cursorSpeedScale) * fMouseCursorSpeed_Interface;  // src: GUESS (low)
        float newX = state->maxCursorX;  // src: GUESS (low)
        float candX = (float)delta->unk28 * scale + state->cursorX;  // src: GUESS (low)
        if (candX <= newX) {
            float lowerBound = state->minCursorX;  // src: GUESS (low)
            newX = candX > lowerBound ? candX : lowerBound;
        }
        state->cursorX = newX;
        float newY = state->maxCursorY;  // src: GUESS (low)
        float candY = (float)delta->unk2C * scale + state->cursorY;  // src: GUESS (low)
        if (candY <= newY) {
            float lowerBound = state->minCursorY;  // src: GUESS (low)
            newY = candY > lowerBound ? candY : lowerBound;
        }
        state->cursorY = newY;
    }

    long long queueResult;  // src: GUESS (low)
    {
        // Tag the thread slot while queuing the UI message, restored on scope exit.
        TagScope ts;
        InterfaceStrings* base = g_pInterfaceStrings;  // src: GUESS (low)
        void* record = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 1, 0, state->cursorX, state->cursorY, 0.0f, 0);  // src: GUESS (low)
        queueResult = UIMessageQueue_AddScaleformEvent(&base->cursorMenu, record);  // src: GUESS (low)
    }
    return (Struct_140352f10*)queueResult;  // src: GUESS (low)
}
