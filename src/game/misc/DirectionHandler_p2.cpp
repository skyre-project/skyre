// DirectionHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DirectionHandler.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with DirectionHandler.cpp.
#include "types/DirectionHandler.h"
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* DAT_143210e30;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* KeyEventQueue_AddEntry(void* self, unsigned int eventType, unsigned int keyCode, unsigned char pressed, unsigned int wideChar, unsigned char modifiers);  // 141172b70
extern "C" void UIMessageQueue_AddScaleformEvent(void* src, void* a2);  // 14116eca0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}

// sub_140961f70  name: QueueKeyEvent  // src: GUESS (confidence: medium) (queues key event to UI message queue, TLS tag 0x46)
// Queues a key event to the UI message queue under TLS alloc tag 0x46.
void DirectionHandler::QueueKeyEvent(int keyCode /* src: GUESS (low) */, int modifiers /* src: GUESS (low) */) {
    SKD_FN(140961f70);
    (void)((void*)this);
    TagScope scope(0x46);
    if (keyCode && modifiers) {
        InterfaceStrings* uiQueue = g_pInterfaceStrings;  // src: GUESS (low)
        // Event goes to the UI message queue embedded at +0xd0 (QueueUIMessage).
        void* keyEvent = KeyEventQueue_AddEntry(g_BSInputDeviceManager_ctor_ptr, keyCode, modifiers, 0, 0, false);  // src: GUESS (medium)
        UIMessageQueue_AddScaleformEvent(&uiQueue->topMenu, keyEvent);
    }
}
