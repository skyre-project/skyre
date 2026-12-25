// name: RaceSexMenu::PostMenuMessage  // src: GUESS (confidence: low) (wraps UIMessageQueue::AddMessage with type 1 and a menu-owned source pointer)
// sub_14096a770: calls sub_1401b47f0(DAT_1421a05c0, DAT_1421a05c8+0x160, 1, 0) with TLS tag +0x768 set to 0x46 (restored after).
#include "types/UIMessageQueue.h"
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&cellaudit_tls768), old(*slot) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_14096a770() {
    TagScope t(0x46);
    // sub_1401b47f0 is UIMessageQueue::AddMessage
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->raceSexMenu, 1, 0);
}
