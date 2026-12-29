// ClickHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ClickHandler.h
#include "types/ButtonEvent.h"
#include "types/UserEvents.h"
#include "types/InputEvent.h"
#include "types/ClickHandler.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418f02e0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_143210e30;
extern "C" float* DAT_143210e38;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* BSInputEventPool_AddMouseEvent(void* self, int a, int b, float c, float d, float e, int f);  // 141172c40
extern "C" void UIMessageQueue_AddScaleformEvent(void* target /* src: GUESS (medium) */, void* msg /* src: GUESS (medium) */);  // 14116eca0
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
}
extern "C" UserEvents* DAT_1432048d0;

// sub_140960b20  name: ClickHandler::~ClickHandler  // src: COMMONLIB (vtable slot 0x0: virtual ~MenuEventHandler() = default)
// MenuEventHandler scalar deleting dtor: set vtable, optional sized free (size 0x10), return this.
ClickHandler* ClickHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140960b20);
    *(void**)this = MenuEventHandler_vftable;
    // bit 0 requests the sized delete of this object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140960d30  name: ClickHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// Thumbstick input event handler that dispatches a UI message under TLS alloc tag 0x46.
bool ClickHandler::ProcessButton_140960d30(ButtonEvent* stick__p /* src: GUESS (medium) */) {
    ButtonEvent* stick = stick__p;
    SKD_FN(140960d30);
    (void)((void*)this);
    TagScope scope(0x46);
    float x = stick->value;  // src: GUESS (medium) stick x axis
    float y;  // src: GUESS (medium) stick y axis
    if (x == 0.0f) {
    check_y_neg:
        y = stick->heldDownSecs;
        if (y < 0.0f)
            return false;
    } else {
        y = stick->heldDownSecs;
        if (y != 0.0f) {
            if (x != 0.0f)
                return false;
            goto check_y_neg;
        }
    }

    float* cfg = g_UIManager_ctor_pMenuCursorState;  // src: GUESS (low) menu navigation tuning values
    float d = cfg[2];  // src: GUESS (low) third tuning value
    int type = (x == 0.0f || y != 0.0f) ? 3 : 2;  // src: GUESS (low) message type from axis state
    InterfaceStrings* target = g_pInterfaceStrings;  // src: GUESS (medium) UI message target
    char* msg = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, type, 0, cfg[1], d, 0.0f, 0);  // src: GUESS (low) builds UI message
    UIMessageQueue_AddScaleformEvent(&target->topMenu, msg);
    return true;
}

// sub_140962000  name: ClickHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// Calls a2's vfunc +0x10 and compares the result's qword against DAT_1432048d0->+0x2b8.
bool ClickHandler::CanProcess(InputEvent* a_event /* src: GUESS (high) InputEvent* per CanProcess signature */) {
    SKD_FN(140962000);
    UserEvents* globals = g_pUserEvents;  // src: GUESS (medium) global state block read at +0x2b8
    s64* event_result = (s64*)a_event->QUserEvent();  // src: GUESS (low) value returned by event vfunc +0x10
    return *event_result == (long long)globals->click.data;
}
