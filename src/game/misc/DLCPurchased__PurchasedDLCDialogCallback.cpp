// DLCPurchased__PurchasedDLCDialogCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DLCPurchased__PurchasedDLCDialogCallback.h
#include "types/BSWin32SystemUtility.h"
#include "types/DLCPurchased__PurchasedDLCDialogCallback.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSWin32SystemUtility;
extern "C" long long DAT_143258210;
extern "C" void* DAT_143220818;
extern "C" long long MainMenu_ShowCreationClubDownloadMessage();  // 14095d310
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void*);  // 141598ef0
extern "C" long long BSSystemUtility_CallVirtualSlot8(void* a);  // 1415993d0
extern "C" void sub_1406057c0(void*);
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14095e2e0  name: DLCPurchased::PurchasedDLCDialogCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14095e2e0: clear qword global; if a2 tail-call sub_14095d310, else resolve via sub_141598ef0/sub_1415993d0 and conditionally tail-call sub_1406057c0.
// body: MUDCRAB (unmapped/support/Obj95e2e0.cpp)
long long DLCPurchased__PurchasedDLCDialogCallback::OpenPurchasedDLCPage(char useDirectPath /* src: GUESS (low) */) {
    SKD_FN(14095e2e0);
    g_MainMenu_dtor_57fd0_ptr = 0;
    if (!useDirectPath) {
        // sub_141598ef0 returns the BSWin32SystemUtility singleton; this is passed through as the argument.
        BSWin32SystemUtility* systemUtility /* src: GUESS (medium) */ =
            reinterpret_cast<BSWin32SystemUtility* (*)(void*)>(&BSWin32SystemUtility_func)(this);
        s64 resolved /* src: GUESS (low) */ = reinterpret_cast<long long (*)(void*)>(&BSSystemUtility_CallVirtualSlot8)(systemUtility);
        if ((char)resolved)
            return reinterpret_cast<long long (*)(void*)>(&sub_1406057c0)(g_InitSingletonObject_ptr);
        return resolved;  // src: GUESS (low)
    }
    return MainMenu_ShowCreationClubDownloadMessage();
}

// sub_14095e730  name: DLCPurchased::PurchasedDLCDialogCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting dtor: set vftable, optionally free (size 0x10), return this.
DLCPurchased__PurchasedDLCDialogCallback* DLCPurchased__PurchasedDLCDialogCallback::sub_14095e730(char flags /* src: GUESS (high) */) {
    SKD_FN(14095e730);
    *(void**)this = IMessageBoxCallback_vftable;
    // bit 0 of flags requests the delete (free 0x10 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
