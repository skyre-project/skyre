// name: MessageBoxMenu::ShowPendingMessage  // src: GUESS (confidence: medium) (Gated on self[0x49], builds a 0x50-byte MessageBoxData, then tail-calls QueueMessage sub_140962a90)
// sub_1405814f0: init of a 0x50-byte object (ctor-like setup), refcount release, then tail-call sub_140962a90.
#include "types/IMessageBoxCallback.h"
#include "types/UIMessageQueue.h"
#include "types/MemoryManager.h"
#include "types/MessageBoxData.h"
#include <intrin.h>
#include "types/InterfaceStrings.h"

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);  // 1401447d0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* param_1);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" const char* DAT_1420ae810;
extern "C" void* DAT_1420abc78;

extern "C" void sub_1405814f0(char* self) {
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->marketplaceMenu, 3, 0);
    self[0x48] = 0;
    // self[0x49] gates whether a message is queued this call
    if (self[0x49]) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MessageBoxData* alloc = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) raw 0x50-byte allocation
        MessageBoxData* entry = 0;  // src: GUESS (medium) constructed object, null if allocation failed
        if (alloc)
            entry = alloc->Construct_1405821b0();
        BSString_Set_0d710(&entry->bodyText, sChangedModsResetConfirm, 0);
        BSTArray_AppendStringSlot(&entry->buttonText, sOk);
        entry->warningType = 0x19;
        IMessageBoxCallback* prevRef = entry->callback;  // src: GUESS (low) previously held refcounted object
        if (prevRef) {
            // drop the old reference; destroy when the count hits zero
            entry->callback = 0;
            if (_InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(const IMessageBoxCallback_vtbl**)prevRef)->__vecDelDtor)(prevRef, 1);
        }
        entry->menuDepth = 0xA;
        MessageBoxMenu_QueueMessage(entry);
    }
}
