// name: CursorMenu::SetCursorPosition  // src: GUESS (confidence: medium) (clamps X/Y into self+0x04/0x08, posts a mouse event, hides hardware cursor via ShowCursor)
// sub_14117a640: sets clamped cursor coordinates, posts mouse event, and hides hardware cursor
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14117a640_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117a640_self {
    unsigned char _pad_0[0x4];
    float cursorX;                        // 04  src: GUESS (medium)
    float cursorY;                        // 08  src: GUESS (medium)
    float minX;                        // 0C  src: GUESS (medium)
    float minY;                        // 10  src: GUESS (medium)
    float maxX;                        // 14  src: GUESS (medium)
    float maxY;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x10];
    int cursorCount;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_14117a640_self) == 0x30, "Struct_14117a640_self layout");
}

extern "C" void UIMessageQueue_AddScaleformEvent(void* sink /* src: GUESS (medium) */, void* event /* src: GUESS (medium) */);  // 14116eca0
extern "C" char* BSInputEventPool_AddMouseEvent(char* self, int a, int b, float c, float d, float e, int f);  // 141172c40

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_143210e30;

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

__forceinline float maxss(float a /* src: GUESS (low) */, float b /* src: GUESS (low) */) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

}  // namespace

extern "C" void sub_14117a640(Struct_14117a640_self* self /* src: GUESS (medium) */, float cursorX /* src: GUESS (medium) */, float cursorY /* src: GUESS (medium) */) {
    TagScope scope(0x46);  // src: GUESS (low)

    // clamp X against the stored bound, then store the result
    float maxX = self->maxX;  // src: GUESS (low)
    if (cursorX <= maxX) {
        maxX = maxss(self->minX, cursorX);
    }
    self->cursorX = maxX;

    // clamp Y against the stored bound, then store the result
    float maxY = self->maxY;  // src: GUESS (low)
    if (cursorY <= maxY) {
        maxY = maxss(self->minY, cursorY);
    }
    self->cursorY = maxY;

    InterfaceStrings* eventSink = g_pInterfaceStrings;  // src: GUESS (medium)
    char* event = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 1, 0, maxX, maxY, 0.0f, 0);  // src: GUESS (medium)
    UIMessageQueue_AddScaleformEvent(&eventSink->cursorMenu, event);

    // keep hiding the hardware cursor until ShowCursor reports it hidden
    if (self->cursorCount >= 0) {
        int cursorCount;  // src: GUESS (medium)
        do {
            cursorCount = ShowCursor(0);
            self->cursorCount = cursorCount;
        } while (cursorCount >= 0);
    }
}
