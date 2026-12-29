// name: CursorMenu::UpdateCursorFromStick  // src: GUESS (confidence: medium) (scales ButtonEvent value into cursor X/Y, clamps to bounds, posts mouse move; caller is CursorMenu::)
// sub_14117a4c0: updates clamped cursor coordinates from stick delta and posts mouse event
#include "types/ButtonEvent.h"
#include <intrin.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" void UIMessageQueue_AddScaleformEvent(void* src, void* a2);  // 14116eca0
extern "C" char* BSInputEventPool_AddMouseEvent(char* self, int a, int b, float c, float d, float e, int f);  // 141172c40

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" float DAT_143275608;
extern "C" float DAT_141900e1c;
extern "C" float DAT_1420d30f0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_143210e30;

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

__forceinline float maxss(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

}  // namespace

extern "C" void sub_14117a4c0(float* cursor /* src: GUESS (medium) */, ButtonEvent* event /* src: GUESS (high) */) {
    TagScope scope(0x46);  // src: GUESS (low) (RAII tag save/restore around the update)

    float scale = appTimer_2 * kFloat_30p30303 * cursor[10] * cursor[7] * fGamepadCursorSpeed_Interface;  // src: GUESS (low)
    float dy = event->heldDownSecs;  // src: GUESS (low)
    float maxX = cursor[5];  // src: GUESS (medium)
    float newX = scale * event->value + cursor[1];  // src: GUESS (medium)
    if (newX <= maxX) {
        maxX = maxss(cursor[3], newX);
    }
    cursor[1] = maxX;

    float maxY = cursor[6];  // src: GUESS (medium)
    float newY = cursor[2] - dy * scale;  // src: GUESS (medium)
    if (newY <= maxY) {
        maxY = maxss(cursor[4], newY);
    }
    cursor[2] = maxY;

    InterfaceStrings* mouseSink = g_pInterfaceStrings;  // src: GUESS (low)
    char* mouseEvt = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 1, 0, maxX, maxY, 0.0f, 0);  // src: GUESS (low)
    UIMessageQueue_AddScaleformEvent(&mouseSink->cursorMenu, mouseEvt);
}
