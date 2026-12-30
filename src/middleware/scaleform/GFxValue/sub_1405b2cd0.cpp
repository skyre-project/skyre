// name: ModManagerMenu_RateObject  // src: GUESS (confidence: low) (reads contentId and a rating and sends them to the requester)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/IMessageBoxCallback.h"
#include "types/Struct_140cf5a40.h"
#include "types/Struct_140571400.h"
#include "types/ModManager__ReportMod_ConfirmCallback.h"
#include "types/MessageBoxData.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405b2cd0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b2cd0_v5 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1405b2cd0_v5) == 0xC, "Struct_1405b2cd0_v5 layout");
}
// sub_1405b2cd0: builds ModManager report-mod confirm request (contentId/reportSyncing), conditionally allocates callback object and swaps refcounted slot.
struct VObj;
struct BSStr;

struct Slot {
    long long val;
    unsigned flags;
    long long extra;
};

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" const char* DAT_1420ae948;
extern "C" void* DAT_1420abca8;
extern "C" void* DAT_1420abc90;
extern "C" char DAT_1418f4858[];
extern "C" char DAT_1418eee40[];
extern "C" char DAT_1418f4868[];

extern "C" bool GFxValue_ObjectInterface_GetMember(Struct_140cf5a40* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1405b2cd0(Struct_140571400* movieObject /* src: GUESS (medium) */) {
    Slot s1;
    Slot s2;
    s1.val = 0;
    s1.flags = 0;
    s2.val = 0;
    s2.flags = 0;
    Struct_140571400* p = movieObject;

    GFxValue_ObjectInterface_GetMember(movieObject->objectInterface, (VObj*)movieObject->payload, str_contentId, (char*)&s2, ((p->typeFlags & 0x8f) == 8));
    GFxValue_ObjectInterface_GetMember(movieObject->objectInterface, (VObj*)movieObject->payload, str_reportSyncing, (char*)&s1, ((p->typeFlags & 0x8f) == 8));

    if ((s2.flags & 0x8f) == 4 && ((s1.flags & 0x8f) != 2 || !(char)s1.extra)) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MessageBoxData* messageBoxData = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, 0);
        MessageBoxData* box;
        if (messageBoxData)
            box = messageBoxData->Construct_1405821b0();
        else
            box = 0;
        BSString_Set_0d710((BSStr*)&box->bodyText, sReportModConfirm, 0);
        BSTArray_AppendStringSlot((long long*)&box->buttonText, sNo);
        BSTArray_AppendStringSlot((long long*)&box->buttonText, sYes);
        box->warningType = 0x19;

        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ModManager__ReportMod_ConfirmCallback* modConfirmCallback = (ModManager__ReportMod_ConfirmCallback*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x28, 0, 0);
        ModManager__ReportMod_ConfirmCallback* messageMemory = modConfirmCallback;
        if (modConfirmCallback) {
            modConfirmCallback->_refCount = 0;
            *(void**)modConfirmCallback = ModManager_ReportMod_ConfirmCallback_vftable;
            char* unk10 = (char*)&modConfirmCallback->reportModObjectInterface;
            modConfirmCallback->reportModObjectInterface = 0;
            modConfirmCallback->reportModType = (int)p->typeFlags;
            modConfirmCallback->reportModValue = movieObject->payload;
            if ((p->typeFlags & 0x40) != 0) {
                Struct_140cf5a40* context = movieObject->objectInterface;
                *(long long*)unk10 = (long long)movieObject->objectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(context, unk10, (int*)movieObject->payload);
            }
        } else {
            messageMemory = 0;
        }

        IMessageBoxCallback* oldCallback = box->callback;
        if ((char*)messageMemory != (char*)oldCallback) {
            if (messageMemory)
                _InterlockedIncrement((volatile long*)&*(int*)&messageMemory->_refCount);
            box->callback = messageMemory;
            if (oldCallback && _InterlockedExchangeAdd((volatile long*)&oldCallback->_refCount, -1) == 1)
                ((void (*)(void*, int))(*(IMessageBoxCallback_vtbl**)oldCallback)->__vecDelDtor)(oldCallback, 1);
        }
        box->menuDepth = 0xA;
        MessageBoxMenu_QueueMessage((long long)box);
    }

    if ((s1.flags & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease((void*)s1.val, (char*)&s1.val, (int*)s1.extra);
        s1.val = 0;
    }

    long long result = s2.flags >> 6;
    if ((s2.flags & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease((void*)s2.val, (char*)&s2.val, (int*)s2.extra);
        return result;
    }
    return result;
}
