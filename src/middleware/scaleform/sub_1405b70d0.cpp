// name: ModManagerMenu_ConfirmClose  // src: GUESS (confidence: medium) (shows the message box with ModManager__CloseModManager_ConfirmCallback, or closes at once)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b70d0: ModManager close-confirm manager setup; fallback path calls sub_140cf6160, main path tail-calls sub_140962a90.
#include "types/IMessageBoxCallback.h"
#include "types/ModManager__CloseModManager_ConfirmCallback.h"
#include "types/MessageBoxData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405b70d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b70d0_v3 {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405b70d0_v3) == 0x10, "Struct_1405b70d0_v3 layout");
}

extern "C" unsigned char ContainsKeyLocked(void* a, unsigned b);  // 1405f3cf0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" bool BSString_Set_0d710(char* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long param_1);  // 140962a90
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160

extern "C" void* DAT_1432049c0;
extern "C" void** DAT_1432111b0;
extern "C" char* DAT_1432111c0;
extern "C" unsigned DAT_1432111b8;
extern "C" char str_1418f4a00[];
extern "C" char vtbl_1418f49f0[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" const char* DAT_1420ae858;
extern "C" void* DAT_1420abca8;
extern "C" void* DAT_1420abc90;

extern "C" unsigned char sub_1405b70d0() {
    MessageBoxData* messageBoxData;
    ModManager__CloseModManager_ConfirmCallback* managerConfirmCallback;
    IMessageBoxCallback* callback;
    void* memory;

    if (!ContainsKeyLocked(g_pRequester, 7))
        return GFxValue_ObjectInterface_Invoke(g_ModManagerMenu_Call_pGFxVal, g_ModManagerMenu_Call_ptr, 0, str_onConfirmCloseManager,
                                               nullptr, 0, (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, 0);
    if (memory)
        messageBoxData = (MessageBoxData*)MessageBoxData_ctor_821b0((void**)memory);
    else
        messageBoxData = 0;
    BSString_Set_0d710((char*)&messageBoxData->bodyText, sCloseModManager_Confirm, 0);
    BSTArray_AppendStringSlot((long long*)&messageBoxData->buttonText, sNo);
    BSTArray_AppendStringSlot((long long*)&messageBoxData->buttonText, sYes);
    messageBoxData->warningType = 0x19;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    managerConfirmCallback = (ModManager__CloseModManager_ConfirmCallback*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    if (managerConfirmCallback) {
        managerConfirmCallback->_refCount = 0;
        *(void**)managerConfirmCallback = vtbl_1418f49f0;
    }
    callback = messageBoxData->callback;
    if ((char*)managerConfirmCallback != (char*)callback) {
        if (managerConfirmCallback)
            _InterlockedIncrement((volatile long*)&managerConfirmCallback->_refCount);
        messageBoxData->callback = managerConfirmCallback;
        if (callback) {
            if (_InterlockedExchangeAdd((volatile long*)&*(int*)&callback->_refCount, -1) == 1)
                ((void (*)(IMessageBoxCallback*, int))(*(const IMessageBoxCallback_vtbl**)callback)->__vecDelDtor)(callback, 1);
        }
    }
    messageBoxData->menuDepth = 0xA;
    return MessageBoxMenu_QueueMessage((long long)messageBoxData);
}
