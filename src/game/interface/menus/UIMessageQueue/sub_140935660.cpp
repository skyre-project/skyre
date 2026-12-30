// name: HUDMenu::ForceHideHUD  // src: GUESS (confidence: medium) (sends the hide message to the HUD and forgets the cached message ids)
// Sets TLS tag word to 0x46 around a call to sub_1401b47f0, then resets five globals to -1.
#include "types/UIMessageQueue.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" int DAT_1420bac3c;
extern "C" int DAT_1420bac40;
extern "C" int DAT_1420bac44;
extern "C" int DAT_1420bac48;
extern "C" int DAT_1420bac4c;

extern "C" __declspec(thread) unsigned int tls_memContext;  // which part of the game allocates memory on this thread

namespace {
struct TagScope {
    unsigned int saved;
    TagScope(unsigned int tag) : saved(tls_memContext) { tls_memContext = tag; }
    ~TagScope() { tls_memContext = saved; }
};
}

// body: MUDCRAB (skyrim/interface/FreeFunction_935660.cpp)
extern "C" void sub_140935660() throw(...) {
    TagScope tagGuard(0x46);  // the allocation tag, restored on exit
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 3, 0);
    g_HUDMenu_int = -1;
    g_HUDMenu_int_2 = -1;
    g_HUDMenu_int_3 = -1;
    g_HUDMenu_int_4 = -1;
    g_HUDMenu_int_5 = -1;
}
