// name: ShowFaderMenu  // src: LE_MAP (?ShowFaderMenu@@YAX_N0M0M@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.0)
// sub_14098dd00: sets TLS tag 0x46 for the scope, builds a 0x28-byte record from the args, calls sub_14098ee00 and restores the tag.
#include "types/IUIMessageData.h"
#include "types/FaderData.h"
#include <windows.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0
extern "C" long long MenuManager_ShowFaderMenuMessage(FaderData* self);  // 14098ee00
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    unsigned* slot;
    TagScope(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_14098dd00(char flagInv /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, float value20 /* src: GUESS (low) */, char flagD /* src: GUESS (low) */, float value1c /* src: GUESS (low) */) {
    TagScope scope(0x46);
    // record is looked up via the registered menu value; fields below fill its request block
    FaderData* record = (FaderData*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->faderData);  // src: GUESS (medium)
    *(char*)&record->isFadingOut = flagInv ^ 1;
    *(char*)&record->isBlack = flagB;
    *(char*)&record->remainVisible = flagD;
    record->fadeDuration = value20;
    record->minDuration = value1c;
    // submit the filled record (SendConditionalMenuMessage)
    return MenuManager_ShowFaderMenuMessage(record);
}
