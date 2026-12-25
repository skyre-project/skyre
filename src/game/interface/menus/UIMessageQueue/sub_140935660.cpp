// name: UIMessageQueue::InvalidateCachedMessageIds  // src: GUESS (confidence: low) (queues one type-3 message via AddMessage, then resets five cached globals to -1)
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

namespace {
struct TagScope {
    int* tagWord;  // src: GUESS (medium)
    int savedTag;  // src: GUESS (medium)
    TagScope() {
        tagWord = (int*)(*((char**)__readgsqword(0x58) + (unsigned)g_tls_index) + 0x768);
        savedTag = *tagWord;
        *tagWord = 0x46;
    }
    ~TagScope() { *tagWord = savedTag; }
};
}

extern "C" void sub_140935660() {
    TagScope tagGuard;  // src: GUESS (medium) RAII restore of the TLS tag word
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 3, 0);
    g_HUDMenu_int = -1;
    g_HUDMenu_int_2 = -1;
    g_HUDMenu_int_3 = -1;
    g_HUDMenu_int_4 = -1;
    g_HUDMenu_int_5 = -1;
}
