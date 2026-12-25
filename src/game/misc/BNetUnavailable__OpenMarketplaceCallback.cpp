// BNetUnavailable__OpenMarketplaceCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BNetUnavailable__OpenMarketplaceCallback.h
#include "types/BSWin32SystemUtility.h"
#include "types/BNetUnavailable__OpenMarketplaceCallback.h"
#include "global_names.h"  // global names
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" long long BSSystemUtility_CallVirtualSlot8(void* a);  // 1415993d0
extern "C" void MarketplaceMenu_Start(int);  // 14057e940
extern "C" long long DAT_143258218;
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14095e290  name: BNetUnavailable::OpenMarketplaceCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14095e290: clear DAT_143258218; if !a2, call 141598ef0 -> 1415993d0 and tail-call 14057e940(2) on true.
void BNetUnavailable__OpenMarketplaceCallback::Invoke(char skipQuery /* src: GUESS (low) */) {
    SKD_FN(14095e290);
    g_pMessageBoxData = 0;
    if (!skipQuery) {
        BSWin32SystemUtility* utility = BSWin32SystemUtility_func();  // src: GUESS (medium) (returned object passed to 1415993d0)
        if (((unsigned char (*)(void*))BSSystemUtility_CallVirtualSlot8)(utility))
            MarketplaceMenu_Start(2);
    }
}

// sub_14095e6d0  name: BNetUnavailable::OpenMarketplaceCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// sub_14095e6d0: IMessageBoxCallback scalar deleting dtor (vptr store; if (flags&1) free(this,0x10); return this)
BNetUnavailable__OpenMarketplaceCallback* BNetUnavailable__OpenMarketplaceCallback::Destruct_14095e6d0(char flags /* src: GUESS (medium) */) {
    SKD_FN(14095e6d0);
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
