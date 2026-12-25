// name: UIMessageQueue::CreateAndAddHUDMessage  // src: GUESS (confidence: medium) (calls CreateUIMessageData then AddMessage, sets text and type 0x1e, returns the new record)
// sub_140935ee0: TLS-tagged allocate-and-register of a string-keyed record (returns allocated record or null).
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
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
// UIMessageQueue::AddMessage
// UIMessageQueue::CreateUIMessageData

extern "C" int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

namespace {
struct TagScope {
    unsigned* p;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    TagScope(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : p(s), old(*s) { *s = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" HUDData* sub_140935ee0(const char** name /* src: GUESS (medium) */) {
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    // per-thread flag slot at +0x768 is set for the duration of the allocation
    unsigned* tlsTag = (unsigned*)((char*)*((char**)__readgsqword(0x58) + tlsIndex) + 0x768);  // src: GUESS (medium)
    TagScope scope(tlsTag, 0x46);  // src: GUESS (medium)
    HUDData* hudData = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
    if (hudData) {
        BSString_Set_0d710(&hudData->text, *name, 0);  // src: GUESS (low)
        hudData->type = 0x1e;
        *(unsigned char*)&hudData->show = *name != *(const char**)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hudData);  // src: GUESS (low)
    }
    return hudData;  // src: GUESS (low)
}
