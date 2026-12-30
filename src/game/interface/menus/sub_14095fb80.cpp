// name: MenuControls::ProcessInputEventByType  // src: COMMUNITY (CrashLogger; the code agrees: dispatches button, mouse move and char events by type)
// sub_14095fb80: event handler creating and queuing task objects under TLS alloc tag 0x46
#include <stdint.h>
#include "types/ControlMap.h"
#include "types/MenuControls.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14095fb80_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14095fb80_request {
    unsigned char _pad_0[0xC];
    int eventType;  // 0C  src: GUESS (low) (field of InputEvent)
    unsigned char _pad_10[0x8];
    unsigned int charCode;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14095fb80_request) == 0x20, "Struct_14095fb80_request layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" ControlMap* DAT_1431a5690;  // class: ControlMap (te: singleton (methods retail calls on it))
extern "C" char* DAT_143210e30;
extern "C" char* DAT_143204b30;
extern "C" float* DAT_143210e38;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

// MenuControls::ProcessButtonEvent
// HasActiveInputDevice
extern "C" bool BSInputManager_IsGamepadConnected(void* self);  // 140cf9840
extern "C" void* AppendFixedEntry(void* self, int a, bool b);  // 141172bf0
extern "C" char* BSInputEventPool_AddMouseEvent(void* self, int a, int b, float c, float d, float e, int f);  // 141172c40
// QueueUIMessage
extern "C" void UIMessageQueue_AddScaleformEvent(void* src, void* a2);  // 14116eca0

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

extern "C" void sub_14095fb80(MenuControls* owner /* src: GUESS (low) */, Struct_14095fb80_request* request /* src: GUESS (medium) */) {
    void* task = nullptr;  // src: GUESS (medium) created task object
    int kind = request->eventType;  // src: GUESS (medium) request type at +0xC
    if (kind == 0) {
        task = owner->ProcessButtonEvent((ButtonEvent*)request);
    } else if (kind == 1) {
        if (BSInputManager_IsGamepadConnected(g_Main_ctor_ptr))
            return;
        TagScope scope(0x46);  // src: GUESS (medium) restores tag on exit
        float* cfg = g_UIManager_ctor_pMenuCursorState;  // src: GUESS (low) config floats
        task = BSInputEventPool_AddMouseEvent(g_BSInputDeviceManager_ctor_ptr, 1, 0, cfg[1], cfg[2], 0.0f, 0);
    } else if (kind == 2) {
        if (ControlMap_pInstance->byTextEntryCount <= 0)
            return;
        TagScope scope(0x46);  // src: GUESS (medium) restores tag on exit
        task = AppendFixedEntry(g_BSInputDeviceManager_ctor_ptr, request->charCode, 0);
    } else {
        return;
    }

    if (task) {
        UIMessageQueue_AddScaleformEvent(&g_pInterfaceStrings->topMenu, task);
    }
}
