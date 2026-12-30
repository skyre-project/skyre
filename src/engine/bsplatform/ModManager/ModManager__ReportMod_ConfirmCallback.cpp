// ModManager__ReportMod_ConfirmCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManager__ReportMod_ConfirmCallback.h
#include "polymorphic_object.h"
#include "types/ModManager__ReportMod_CategoryCallback.h"
#include "types/MemoryManager.h"
#include "types/MessageBoxData.h"
#include "types/ModManager__ReportMod_ConfirmCallback.h"
#include <intrin.h>
#include <windows.h>
#include "types/IMessageBoxCallback.h"
#include "skd_ints.h"

namespace {
// Struct_1405b78e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b78e0_entry {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405b78e0_entry) == 0x10, "Struct_1405b78e0_entry layout");
}
// sub_1405b78e0: when mode==1, build mod-manager record (slot table fill, category callback holder, refcounted swap).
struct BSStr;
struct IAllocatorFunctor;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* DAT_1420ae930;
extern "C" char DAT_1420b46e8[];
extern "C" void* DAT_1420b46e0;
extern "C" void* DAT_1420abcc0;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_1418f4840[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);  // 1401447d0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, void* tag, void* obj);  // 140cf6830
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* self);  // 140962a90
extern "C" char DAT_1418eec28[];
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405b78e0  name: ModManager::ReportMod_ConfirmCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
void ModManager__ReportMod_ConfirmCallback::Execute(char mode /* src: GUESS (medium) */) {
    SKD_FN(1405b78e0);
    if (mode != 1) return;
    long long allocArgs[10];  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MessageBoxData* rawMem = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    MessageBoxData* record;  // src: GUESS (medium)
    if (rawMem)
        record = rawMem->Construct_1405821b0();  // src: GUESS (low)
    else
        record = 0;  // src: GUESS (low)
    BSString_Set_0d710(&record->bodyText, (const char*)sReportModChooseCategory, 0);  // src: GUESS (low)
    char** names = (char**)g_pszReportModCatProfane;  // src: GUESS (medium)
    s64 remaining = 0xB;  // src: GUESS (medium)
    do {
        const char* name = *names;  // src: GUESS (medium)
        allocArgs[0] = (long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = (long long)&record->buttonText;
        unsigned slot = BSTArrayBase_AddUninitialized(&record->buttonText.size, allocArgs, record->buttonText.capacity, 0x10);  // src: GUESS (medium)
        allocArgs[0] = (long long)BSTArrayBase_IAllocatorFunctor_vftable;
        if (slot != 0xFFFFFFFF) {
            Struct_1405b78e0_entry* entry = &((Struct_1405b78e0_entry*)record->buttonText.data)[slot];  // src: GUESS (medium)
            entry->unk00 = 0;
            entry->unk08 = 0;
            BSString_Set_0d710(entry, name, 0);
        }
        ++names;
        --remaining;
    } while (remaining);
    BSTArray_AppendStringSlot(&record->buttonText, g_pszReportModCatInvalidAbuse);  // src: GUESS (low)
    BSTArray_AppendStringSlot(&record->buttonText, sCancel);  // src: GUESS (low)
    record->warningType = 0x19;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ModManager__ReportMod_CategoryCallback* holder = (ModManager__ReportMod_CategoryCallback*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
    if (holder) {
        holder->_refCount = 0;
        *(void**)holder = ModManager_ReportMod_CategoryCallback_vftable;
        long long* holderData = (long long*)&holder->reportModObjectInterface;  // src: GUESS (low)
        *holderData = 0;
        holder->reportModType = this->reportModType;
        holder->unk20 = this->reportModValue;
        if ((this->reportModType & 0x40) != 0) {
            long long callbackObj = (long long)this->reportModObjectInterface;  // src: GUESS (medium)
            *holderData = callbackObj;
            GFxValue_ObjectInterface_ObjectAddRef((void*)callbackObj, holderData, (int*)*(long long*)&this->reportModValue);
        }
    } else {
        holder = 0;
    }
    IMessageBoxCallback* oldHolder = record->callback;  // src: GUESS (medium)
    if ((char*)holder != (char*)oldHolder) {
        if (holder) _InterlockedIncrement((volatile long*)&holder->_refCount);
        record->callback = holder;
        if (oldHolder) {
            if (_InterlockedExchangeAdd((volatile long*)&oldHolder->_refCount, -1) == 1)
                ((PolymorphicObject*)oldHolder)->DeletingDtor(1);
        }
    }
    record->menuDepth = 0xA;
    *(unsigned short*)&record->verticalButtons = 0x101;
    MessageBoxMenu_QueueMessage(record);  // src: GUESS (low)
}

// sub_1405b7ef0  name: ModManager::ReportMod_ConfirmCallback::`scalar deleting destructor'  // src: FO4_PDB (ModManager::ReportMod_ConfirmCallback::`scalar deleting destructor', vtable sim 0.70)
// Teardown for IMessageBoxCallback: releases member at +0x10 if flag 0x40, resets vptr, optionally frees (size 0x28).
ModManager__ReportMod_ConfirmCallback* ModManager__ReportMod_ConfirmCallback::Destruct_1405b7ef0(char freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1405b7ef0);
    try {
        // flag 0x40 in reportModType marks an owned reportModObjectInterface that must be released first
        if ((this->reportModType & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->reportModObjectInterface, &this->reportModObjectInterface, this->reportModValue);
            this->reportModObjectInterface = 0;
        }
        *(void**)this = IMessageBoxCallback_vftable;
        // bit 0 requests the deallocation of the 0x28-byte object
        if ((freeFlag & 1) != 0)
            operator_delete_sized(this, 0x28);
        return this;
    } catch (...) {
        throw;
    }
}
