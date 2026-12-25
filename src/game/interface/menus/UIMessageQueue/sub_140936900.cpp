// name: UIMessageQueue::PostHUDMessage  // src: GUESS (confidence: low) (allocates HUDData record and enqueues it)
// Allocates a 0x40-byte record via sub_14116e1b0 under a TLS tag guard (0x46), fills it, and enqueues it via sub_1401b47f0.
#include "types/TESWordOfPower.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

struct BSStr;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// Sets a TLS tag (0x46) for the duration of the call, restored on scope exit.
extern "C" HUDData* sub_140936900(const char* text /* src: GUESS (medium) */, TESWordOfPower* wordOfPower /* src: GUESS (low) */) {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    char* tlsBlock = ((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    TagScope tag((unsigned*)(tlsBlock + 0x768), 0x46);  // src: GUESS (medium)
    HUDData* hudData = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
    if (hudData) {
        BSString_Set_0d710(&hudData->text, text, 0);
        hudData->type = 0x15;
        hudData->wordOfPower = wordOfPower;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hudData);
    }
    return hudData;
}
