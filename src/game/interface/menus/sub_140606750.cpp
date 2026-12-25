// name: MessageBoxMenu::ShowMessage  // src: GUESS (confidence: medium) (constructs a 0x50-byte MessageBoxData, fills text fields, then calls QueueMessage)
// sub_140606750: init a 0x50-byte object (when a3 != 0), swap in a refcounted block at +0x40, then tail-call sub_140607700(0,0).
#include "types/Struct_140352f10.h"
#include "types/downloadConfirmResetCallback.h"
#include "types/IMessageBoxCallback.h"
#include "types/MemoryManager.h"
#include "types/MessageBoxData.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* DAT_1420ae810;
extern "C" void* DAT_1420abc78;
extern "C" char DAT_141905098[];

extern "C" bool BSString_Set_0d710(char* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void MainMenu_SendMenuProperties_On_5b110();  // 14095b110
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long param_1);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Struct_140352f10* CreationsMenu_OnDownloadsFinished(long long, long long);  // 140607700

extern "C" Struct_140352f10* sub_140606750(s64 reserved0 /* src: GUESS (low) */, s64 reserved1 /* src: GUESS (low) */, int doInit /* src: GUESS (medium) */) {
    MainMenu_SendMenuProperties_On_5b110();
    if (doInit) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MessageBoxData* mem = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        MessageBoxData* msgData;  // src: GUESS (medium)
        if (mem)
            msgData = mem->Construct_1405821b0();
        else
            msgData = 0;
        BSString_Set_0d710((char*)&msgData->bodyText, (const char*)sChangedModsResetConfirm, 0);
        BSTArray_AppendStringSlot((long long*)&msgData->buttonText, sOk);
        msgData->warningType = 0x19;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // refcounted block; vtable and count set only if allocation succeeded
        downloadConfirmResetCallback* refBlock = (downloadConfirmResetCallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
        if (refBlock) {
            refBlock->_refCount = 0;
            *(char**)refBlock = downloadConfirmResetCallback_vftable;
        }
        IMessageBoxCallback* prevRefBlock = msgData->callback;  // src: GUESS (medium)
        if (refBlock != prevRefBlock) {
            if (refBlock)
                _InterlockedIncrement((volatile long*)&refBlock->_refCount);
            msgData->callback = refBlock;
            // release previous block when its count drops to zero
            if (prevRefBlock && _InterlockedExchangeAdd((volatile long*)&prevRefBlock->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(const IMessageBoxCallback_vtbl**)prevRefBlock)->__vecDelDtor)(prevRefBlock, 1);
        }
        msgData->menuDepth = 0xA;
        MessageBoxMenu_QueueMessage((long long)msgData);
    }
    return CreationsMenu_OnDownloadsFinished(0, 0);
}
