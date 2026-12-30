// name: ModManagerMenu_ConfirmDelete  // src: GUESS (confidence: medium) (shows a message box whose callback deletes the mod of the object)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/IMessageBoxCallback.h"
#include "types/Struct_140cf5a40.h"
#include "types/Struct_140571400.h"
#include "types/ModManager__DeleteMod_ConfirmCallback.h"
#include "types/MessageBoxData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1405b40a0: builds a ModManager DeleteMod confirm-callback object, swaps it into a holder at +0x40, returns sub_140962a90(holder).
struct BSStr;

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_1418f4980[];
extern "C" void* DAT_1420ae828;
extern "C" void* DAT_1420abca8;
extern "C" void* DAT_1420abc90;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90

extern "C" unsigned int sub_1405b40a0(Struct_140571400* movieObject /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, false);
    MessageBoxData* messageBoxData;
    if (memory)
        messageBoxData = (MessageBoxData*)MessageBoxData_ctor_821b0((void**)memory);
    else
        messageBoxData = 0;
    BSString_Set_0d710((BSStr*)&messageBoxData->bodyText, (const char*)sDeleteModConfirm, 0);
    BSTArray_AppendStringSlot((long long*)&messageBoxData->buttonText, sNo);
    BSTArray_AppendStringSlot((long long*)&messageBoxData->buttonText, sYes);
    messageBoxData->warningType = 0x19;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ModManager__DeleteMod_ConfirmCallback* modConfirmCallback = (ModManager__DeleteMod_ConfirmCallback*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x28, 0, false);
    if (modConfirmCallback) {
        modConfirmCallback->_refCount = 0;
        *(void**)modConfirmCallback = ModManager_DeleteMod_ConfirmCallback_vftable;
        void** unk10 = &modConfirmCallback->deleteModObjectInterface;
        *unk10 = 0;
        modConfirmCallback->deleteModType = (int)movieObject->typeFlags;
        modConfirmCallback->unk20 = movieObject->payload;
        if ((unsigned char)(movieObject->typeFlags >> 6) & 1) {
            Struct_140cf5a40* unk00 = movieObject->objectInterface;
            *unk10 = unk00;
            GFxValue_ObjectInterface_ObjectAddRef(unk00, (char*)unk10, (int*)movieObject->payload);
        }
    } else {
        modConfirmCallback = 0;
    }
    IMessageBoxCallback* callback = messageBoxData->callback;
    if ((char*)modConfirmCallback != (char*)callback) {
        if (modConfirmCallback)
            _InterlockedIncrement((volatile long*)&modConfirmCallback->_refCount);
        messageBoxData->callback = modConfirmCallback;
        if (callback && _InterlockedExchangeAdd((volatile long*)&callback->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(IMessageBoxCallback_vtbl**)callback)->__vecDelDtor)(callback, 1);
    }
    messageBoxData->menuDepth = 0xA;
    return MessageBoxMenu_QueueMessage((long long)messageBoxData);
}
