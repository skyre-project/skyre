// IUIMessageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IUIMessageData.h
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include <windows.h>
#include "types/FaderData.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec18[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" bool UIMessageQueue_HasMessage(char* self, void* p2, int flag);  // 14116e0d0
extern "C" void* DAT_14219e5c0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)

// sub_140575b00  name: IUIMessageData::~IUIMessageData  // src: COMMONLIB (vtable slot 0x0: virtual ~IUIMessageData() = default)
IUIMessageData* IUIMessageData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140575b00);
    *((void**)this) = IUIMessageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);  // 0x10 = sizeof(IUIMessageData)
    return this;  // src: GUESS (low)
}

// sub_14098ee00  name: MenuManager::SendConditionalMenuMessage  // src: GUESS (confidence: low) (two DAT-global gated checks compute a flag, then tail-calls UIMessageQueue::AddMessage with it)
// sub_14098ee00: two-stage probe on DAT globals, then tail-dispatch to sub_1401b47f0 with computed type flag.
void IUIMessageData::SendConditionalMenuMessage() {
    SKD_FN(14098ee00);
    FaderData* self /* src: GUESS (medium) */ = (FaderData*)this;
    // Flag is 1 only when neither probe reports a match; the 0xc0 offset is the same sub-object in both calls.
    int flag = (!UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->faderMenu) && !UIMessageQueue_HasMessage((char*)g_pUIMessageQueue, &g_pInterfaceStrings->faderMenu, 1)) ? 1 : 0;  // src: GUESS (medium)
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->faderMenu, flag, self);
}
