// name: ModManagerMenu_ConfirmDeleteAll  // src: GUESS (confidence: medium) (shows the message box with ModManager__DeleteAllModsConfirmCallback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b5470: lazily builds two MM-allocated objects into a 0x50-byte record (ModManager confirm callback slot), returns sub_140962a90(record).
#include "types/IMessageBoxCallback.h"
#include "types/ModManager__DeleteAllModsConfirmCallback.h"
#include "types/MessageBoxData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

struct BSStr;

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1420ae7f8;
extern "C" void* DAT_1420abca8;
extern "C" void* DAT_1420abc90;
extern "C" char DAT_1418f49c0[];

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long param_1);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" unsigned int sub_1405b5470() {
    MessageBoxData* messageBoxData;
    void* memory;
    ModManager__DeleteAllModsConfirmCallback* modsConfirmCallback;
    IMessageBoxCallback* callback;

    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, 0);
    if (memory)
        messageBoxData = (MessageBoxData*)MessageBoxData_ctor_821b0((void**)memory);
    else
        messageBoxData = 0;
    BSString_Set_0d710((BSStr*)&messageBoxData->bodyText, (const char*)sDeleteAllModsConfirm, 0);
    BSTArray_AppendStringSlot((long long*)&messageBoxData->buttonText, sNo);
    BSTArray_AppendStringSlot((long long*)&messageBoxData->buttonText, sYes);
    messageBoxData->warningType = 0x19;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    modsConfirmCallback = (ModManager__DeleteAllModsConfirmCallback*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    if (modsConfirmCallback) {
        modsConfirmCallback->_refCount = 0;
        *(void**)modsConfirmCallback = ModManager_DeleteAllModsConfirmCallback_vftable;
    }
    callback = messageBoxData->callback;
    if (modsConfirmCallback != callback) {
        if (modsConfirmCallback)
            _InterlockedIncrement((volatile long*)&modsConfirmCallback->_refCount);
        messageBoxData->callback = modsConfirmCallback;
        if (callback && _InterlockedExchangeAdd((volatile long*)&callback->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(IMessageBoxCallback_vtbl**)callback)->__vecDelDtor)(callback, 1);
    }
    messageBoxData->menuDepth = 0xA;
    return MessageBoxMenu_QueueMessage((long long)messageBoxData);
}
