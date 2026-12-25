// name: UIMessageQueue::QueueDefaultHUDMessage  // src: GUESS (confidence: low) (creates HUDData via CreateUIMessageData, sets fixed text and type 0x16, then passes it to AddMessage)
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" unsigned int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* DAT_1420aeeb8;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* p_, unsigned v) : p(p_), old(*p_) { *p = v; }
    ~TagScope() { *p = old; }
};
}

// TLS-tagged lookup/init: sets tag 0x46, allocates via sub_14116e1b0, initialises and registers.
extern "C" HUDData* sub_1409369c0() {
    char* tls = *((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) per-thread data block
    unsigned* tlsTag = (unsigned*)(tls + 0x768);  // src: GUESS (medium) tag slot at TLS+0x768
    TagScope guard(tlsTag, 0x46);  // src: GUESS (medium) RAII restore of the tag on return
    HUDData* hudData = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium) allocated HUD data
    if (hudData) {
        BSString_Set_0d710(&hudData->text, (const char*)sDragonSoulAcquired, 0);  // src: GUESS (low)
        hudData->type = 0x16;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hudData);  // src: GUESS (low)
    }
    return hudData;  // src: GUESS (low)
}
