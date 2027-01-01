// name: BSPlatform::HandlePlatformMessage  // src: GUESS (confidence: low) (switch dispatcher on message id 0xA-0x1F, routes to helpers, sets a flag, returns handled bool)
// sub_140596ba0: switch dispatcher on message id (0xA..0x1F); calls helpers, sets DAT_143210fc4 flag, returns handled bool.
#include "types/Struct_140588f30.h"
#include "types/BSPlatform__ContentId.h"
#include "global_names.h"  // global names
extern "C" long long sub_1405999a0(BSPlatform__ContentId* x);
extern "C" long long BSPlatform_BSUserContent_dtor_99c40(void* x);  // 140599c40
extern "C" unsigned long long sub_140599ee0(void* x);
extern "C" long long sub_140599a80(void* x);
extern "C" char ContentIdVector_GetFirst(void* a, void* b);  // 140588f30
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void MarketplaceMenu_ShowError(void* p, unsigned int n);  // 14057f5d0
extern "C" char DAT_143210fc4;
extern "C" void* DAT_143210fb0;

namespace {
struct Scrap7 {
    char buf[40];
    Scrap7() { BSPlatform_ContentId_ctor_5ac80(buf); }
    ~Scrap7() { BSPlatform_ContentId_dtor(buf); }
};
}

extern "C" char sub_140596ba0(int msgId /* src: GUESS (medium) */, Struct_140588f30* arg /* src: GUESS (low) */) {
    long long dispatchResult;  // src: GUESS (low)
    long long helperResult;  // src: GUESS (low)
    char handled;  // src: GUESS (medium)
    switch (msgId) {
    case 0xA: {
        Scrap7 s;
        if (ContentIdVector_GetFirst(arg, s.buf)) {
            char copy[56];  // src: GUESS (low)
            // Rec_CopyConstruct: copies the platform string into a local buffer
            BSPlatform__ContentId* str = (BSPlatform__ContentId*)BSPlatform_ContentId_ContentId_Copy(copy, s.buf);  // src: GUESS (low)
            // ResolveNamedObject on the copied string
            dispatchResult = sub_1405999a0(str);
            goto L10;
        }
        return 1;
    }
    case 0xB:
    case 0x1C:
    case 0x1E:
        g_MissingContent_CancelAndClear_flag = 1;
        return 1;
    case 0x1B:
        helperResult = BSPlatform_BSUserContent_dtor_99c40(arg);
        goto L9;
    case 0x1D:
        helperResult = sub_140599ee0(arg);
        goto L9;
    case 0x1F:
        helperResult = sub_140599a80(arg);
    L9:
        dispatchResult = helperResult;
    L10:
        if (dispatchResult == -1) {
            if (g_MemoryManager_InitWithRootPath_ptr)
                MarketplaceMenu_ShowError(g_MemoryManager_InitWithRootPath_ptr, 2u);
        }
        handled = 1;
        break;
    default:
        handled = 0;
        break;
    }
    return handled;  // src: GUESS (low)
}
