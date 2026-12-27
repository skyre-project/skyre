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
extern "C" const __m128 DAT_141b5c690;
extern "C" long long DAT_14369acd8;

namespace {
// Shows a text in the middle of the screen, unless a dialog is shown already.
__forceinline void ShowNotice_141618110(const char* text) {
    float area[4];
    _mm_storeu_ps(area, kVec4_1320_630_2520_1530);
    if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
        UIMessageManager_CreateDialogMessage(area, (void*)text);
}
// interned key returned by StringInternMap_GetOrInsert
__forceinline const char* Localize_141618110(const char* name) { return (const char*)StringInternMap_GetOrInsert(name); }
}

// body: MUDCRAB (skyrim/interface/LoadOrderArchive.cpp)
extern "C" void sub_141618110(s64 menuCtx /* src: GUESS (low) */, int msgType /* src: GUESS (medium) */, s64 unused /* src: GUESS (low) */, int flag /* src: GUESS (medium) */) {
    switch (msgType) {
    case 0x3a:
        if (!flag)
            ShowNotice_141618110(Localize_141618110(str_CreationsLoadOrderSuccess));
        else
            ShowNotice_141618110(Localize_141618110(str_CreationsLoadOrderFail));
        break;
    case 0x3b:
        if (!flag)
            ShowNotice_141618110(Localize_141618110(str_CreationsLoadOrderSuccess));
        else
            ShowNotice_141618110(Localize_141618110(str_CreationsLoadOrderFail));
        break;
    case 0x3c:
        if (!flag)
            ShowNotice_141618110(str_SuccessfullyDeletedMarketplaceCollection);
        else
            ShowNotice_141618110(str_FailedToDeleteMarketplaceCollection);
        break;
    }
}
