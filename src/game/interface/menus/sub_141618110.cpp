// name: MarketplaceMenu::DispatchStatusMessage  // src: GUESS (confidence: medium) (switches on msgType 0x3a/0x3b/0x3c, picks string keys by flag, then calls the message-posting helper)
// Marketplace collection delete/load-order status message dispatch (sub_141618110).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct UI_DialogMessage;

// Opaque_141618110_internedKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141618110_internedKey;

extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" UI_DialogMessage* UIMessageManager_CreateDialogMessage(void* p, void* s);  // 1415f90c0
extern "C" char DAT_141b5b338[];
extern "C" char DAT_141b5b350[];
extern "C" char DAT_141b5b3b0[];
extern "C" char DAT_141b5b3e0[];
extern "C" char DAT_141b5c690[];
extern "C" long long DAT_14369acd8;

extern "C" void sub_141618110(s64 menuCtx /* src: GUESS (low) */, int msgType /* src: GUESS (medium) */, s64 unused /* src: GUESS (low) */, int flag /* src: GUESS (medium) */) {
    __m128i msgBuf;  // src: GUESS (medium) message buffer passed to sub_1415f90c0
    if (msgType == 0x3a || msgType == 0x3b) {
        const char* name = flag ? str_CreationsLoadOrderFail : str_CreationsLoadOrderSuccess;  // src: GUESS (low) selects one of two message keys
        Opaque_141618110_internedKey* internedKey = (Opaque_141618110_internedKey*)StringInternMap_GetOrInsert(name);  // src: GUESS (high) interned key returned by StringInternMap_GetOrInsert
        msgBuf = _mm_load_si128((const __m128i*)kVec4_1320_630_2520_1530);
        if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
            UIMessageManager_CreateDialogMessage(&msgBuf, internedKey);
    } else if (msgType == 0x3c) {
        msgBuf = _mm_load_si128((const __m128i*)kVec4_1320_630_2520_1530);
        if (flag) {
            if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
                UIMessageManager_CreateDialogMessage(&msgBuf, str_FailedToDeleteMarketplaceCollection);
        } else if (!g_UI_DialogMessage_dtor_pUI_DialogMessage) {
            UIMessageManager_CreateDialogMessage(&msgBuf, str_SuccessfullyDeletedMarketplaceCollection);
        }
    }
}
