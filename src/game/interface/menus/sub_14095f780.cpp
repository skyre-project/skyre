// name: UIMessageQueue::PostResetMessages  // src: GUESS (confidence: low) (six AddMessage calls with type 3 to fixed offsets of one singleton, under a TLS tag scope)
// Sets TLS tag +0x768 to 0x46 across six sub_1401b47f0 registrations, then restores it.
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;

namespace {
// holds the previous memory context tag for the scope
struct TagScope {
    unsigned int old;
    __forceinline explicit TagScope(unsigned int tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

// body: MUDCRAB (unmapped/support/FreeFunction_95f780.cpp)
extern "C" void sub_14095f780(void* /*unused*/) throw(...) {
    TagScope scope(0x46);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->bookMenu, 3, 0);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->inventoryMenu, 3, 0);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->magicMenu, 3, 0);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->mapMenu, 3, 0);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->statsMenu, 3, 0);
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->tweenMenu, 3, 0);
}
