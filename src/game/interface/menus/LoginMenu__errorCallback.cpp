// LoginMenu__errorCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoginMenu__errorCallback.h
#include "types/UIMessageQueue.h"
#include "types/LoginMenu__errorCallback.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143204dd0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14057dfb0  name: LoginMenu::errorCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14057dfb0: optional hook call on a[+0x10], then tail-call sub_1401b47f0 with type 3 and null data.
void LoginMenu__errorCallback::Invoke() {
    SKD_FN(14057dfb0);
    // optional hook, called only when installed
    if (g_MenuManager_OpenMenuWithCallback_ptr)
        ((void (*)(unsigned int))g_MenuManager_OpenMenuWithCallback_ptr)(this->unk10);
    return g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->loginMenu, 3, 0);
}

// sub_14057dff0  name: LoginMenu::errorCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// sub_14057dff0: IMessageBoxCallback scalar deleting destructor (set vptr; if flag&1, sized delete 0x18; return this)
LoginMenu__errorCallback* LoginMenu__errorCallback::Destruct_14057dff0(char flags /* src: GUESS (medium) */) {
    SKD_FN(14057dff0);
    // Install the IMessageBoxCallback vtable pointer before any delete path runs.
    *((void**)this) = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
