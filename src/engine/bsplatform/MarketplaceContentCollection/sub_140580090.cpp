// name: MarketplaceContentCollection::ShowLoginErrorMessage  // src: GUESS (confidence: medium) (builds a MessageBoxData with the "$LoginError_VPC" string and queues it to MessageBoxMenu; eventId 0)
// sub_140580090: dispatches login error UI event or allocates and queues "$LoginError_VPC" message box.
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/MessageBoxData.h"
#include <stddef.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* off_1420abc78;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_1418f03d0[];

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);  // 1401447d0
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* param_1);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct MsgBox {
    char pad0[0x10];
    char* strData;
    uint16_t strLen;
    uint16_t strCap;
    uint32_t pad1c;
    long long arr[3];
    uint32_t field38;
    uint32_t pad3c[3];
    uint32_t field48;
    uint32_t pad4c;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};
}  // namespace

extern "C" void sub_140580090(int eventId /* src: GUESS (medium) */) {
    if (eventId == 0) {
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->marketplaceMenu, 1, nullptr);
        return;
    }
    if ((unsigned int)(eventId - 0x71) > 1u)
        return;

    MessageBoxData* raw = (MessageBoxData*)(MsgBox::operator new(sizeof(MsgBox)));  // src: GUESS (medium)
    MessageBoxData* box = (MessageBoxData*)(raw ? (MsgBox*)raw->Construct_1405821b0() : nullptr);  // src: GUESS (medium)

    unsigned int copyLen = 0xF;  // src: GUESS (medium)
    char* oldData = box->bodyText.data;  // src: GUESS (medium)
    unsigned int cap = box->bodyText.capacity;  // src: GUESS (medium)
    char* curData = oldData;  // src: GUESS (medium)
    char* newData = oldData;  // src: GUESS (medium)
    unsigned int reqCap = 0x10;  // src: GUESS (medium)

    if ((uint16_t)cap < 0x10u) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* allocd = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, reqCap, 0, false);  // src: GUESS (medium)
        box->bodyText.data = allocd;
        cap = allocd ? reqCap : 0;
        box->bodyText.capacity = cap;
        if (cap < reqCap)
            reqCap = cap;
        curData = box->bodyText.data;
        newData = curData;
        if (reqCap <= 0xFu)
            copyLen = reqCap - 1;
    }

    if (curData) {
        if ((uint16_t)cap < 1u) {
            box->bodyText.size = 0;
        } else {
            const char* src = str_LoginErrorVPC;  // src: GUESS (medium)
            if (curData > src && curData <= src + copyLen) {
                crt_memmove_s_0c1d0(curData, (uint16_t)cap, src, copyLen);
            } else if (curData != src) {
                crt_memcpy_s_0c240(curData, (uint16_t)cap, src, copyLen);
            }
            box->bodyText.data[copyLen] = 0;
            uint16_t finalLen = 0xFFFF;  // src: GUESS (medium)
            if (copyLen <= 0xFFFFu)
                finalLen = copyLen;
            box->bodyText.size = finalLen;
            newData = box->bodyText.data;
        }
        if (oldData != newData && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
        }
    }

    BSTArray_AppendStringSlot((*(long long(*)[3])(&box->buttonText.data)), off_1420abc78);
    box->warningType = 0x19;
    box->menuDepth = 0xA;
    MessageBoxMenu_QueueMessage(box);
}
