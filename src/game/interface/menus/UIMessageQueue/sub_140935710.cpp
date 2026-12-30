// name: HUDMenu::ShowHUD  // src: LE_MAP (matched by reading the code, confidence: high: sends the show message to the HUD menu; LE map order after PrepHudForHide's group, before ShowArrowCount)
// TLS tag-scoped one-time init (sets TLS+0x768 = 0x46 for the call), then forwards to sub_1401b47f0.
#include "types/UIMessageQueue.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140935710_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140935710_base {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_140935710_base) == 0x76C, "Struct_140935710_base layout");
}

extern "C" char* BSTArrayBase_ctor(void* a /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a /* src: GUESS (low) */);  // 140ce0cb0

extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_143245338;
extern "C" void* DAT_143257c90;
extern "C" char DAT_143257ca0[];
extern "C" char DAT_143257cb0[];
extern "C" char DAT_143257cb8[];
extern "C" char DAT_143257cc8[];
extern "C" unsigned DAT_143257cd0;
extern "C" char off_141976980[];
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_140935710() {
    Struct_140935710_base* base = (Struct_140935710_base*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tag((unsigned*)&base->memContext, 0x46);  // src: GUESS (medium) (TLS slot scoped to this call)
    if (g_UIMessageQueue_QueueLocationMessage_ptr == 0) {
        g_UIMessageQueue_QueueLocationMessage_ptr = &g_HelpMessageManager;
        g_HelpMessageManager = HelpMessageManager_vftable;
        BSTArrayHeapAllocator_ctor(g_UIMessageQueue_QueueLocationMessage_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(g_UIMessageQueue_QueueLocationMessage_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(g_UIMessageQueue_QueueLocationMessage_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(g_UIMessageQueue_QueueLocationMessage_BSTArrayBase_2);
        g_UIMessageQueue_QueueLocationMessage_int = 0xFFFFFFFF;
        g_UIMessageQueue_QueueLocationMessage_ptr = &g_HelpMessageManager;
    }
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 1, 0);
}
