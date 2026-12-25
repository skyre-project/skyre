// name: MarketplaceMenu::Start  // src: GUESS (confidence: medium) (stores mode in a global, shows update-required message box on one path, else sends UI message and di)
// sub_14057e940: MarketplaceMenu::Start
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);  // 1401447d0
extern "C" void sub_14057b940(void* a1);
extern "C" void MarketplaceContentCollection_ShowLoginErrorMessage(void* a1);  // 140580090
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* param_1);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSPlatform_BSBethesdaPlatform_GetStatus(void* self);  // 141253640

extern "C" char vtbl_1418f03e8[];
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_1431e0138;
extern "C" int DAT_143204de0;
extern "C" void* DAT_143210df0;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct MessageBoxData {
    void* vftable;
    uint64_t pad08;
    char* textData;
    uint16_t textLen;
    uint16_t textCap;
    uint32_t pad1C;
    long long buttons[3];
    uint32_t unk38;
    uint32_t pad3C;
    void* callback;
    uint32_t unk48;
    uint32_t pad4C;

    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) noexcept { MMFree(p); }

    __forceinline MessageBoxData() {
        MessageBoxData_ctor_821b0(&vftable);
    }
};

struct DoNothingCallback {
    void* vftable;
    volatile long refCount;
    uint32_t pad0C;

    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) noexcept { MMFree(p); }

    __forceinline DoNothingCallback() : refCount(0) {
        vftable = vtbl_1418f03e8;
    }
};

__forceinline void SetBSString(MessageBoxData* box, const char* str) {
    unsigned int len = 0x1C;
    char* oldData = box->textData;
    unsigned int cap = box->textCap;
    char* curData = oldData;
    char* newData = oldData;
    unsigned int reqCap = 0x1D;

    if ((uint16_t)cap < 0x1Du) {
        char* alloc = (char*)MMAlloc(reqCap);
        box->textData = alloc;
        cap = alloc ? reqCap : 0;
        box->textCap = cap;
        if (cap < reqCap)
            reqCap = cap;
        curData = box->textData;
        newData = curData;
        if (reqCap <= len)
            len = reqCap - 1;
    }

    if (curData) {
        if ((uint16_t)cap < 1u) {
            box->textLen = 0;
        } else {
            if (curData > str) {
                if (curData <= str + len) {
                    crt_memmove_s_0c1d0(curData, (uint16_t)cap, str, len);
                    goto finish_copy;
                }
            }
            if (curData != str) {
                crt_memcpy_s_0c240(curData, (uint16_t)cap, str, len);
            }
        finish_copy:
            box->textData[len] = 0;
            uint16_t finalLen = 0xFFFF;
            if (len <= 0xFFFF)
                finalLen = len;
            box->textLen = finalLen;
            newData = box->textData;
        }
        if (oldData != newData && oldData) {
            MMFree(oldData);
        }
    }
}

}  // namespace

// mode: stored to DAT_143204de0; 2 selects the update-required message box
extern "C" void sub_14057e940(int mode /* src: GUESS (low) */) {
    if (g_MarketplaceMenu_ctor_ptr)
        return;

    if (BSPlatform_BSBethesdaPlatform_GetStatus(g_pBSPlatform_BSBethesdaPlatform) == 2) {
        MessageBoxData* box = new MessageBoxData();
        SetBSString(box, "$CreationsGameUpdateRequired");
        box->unk38 = 0x19;
        BSTArray_AppendStringSlot(box->buttons, "$Back");

        DoNothingCallback* cb = new DoNothingCallback();
        DoNothingCallback* oldCb = (DoNothingCallback*)box->callback;
        if (cb != oldCb) {
            if (cb)
                _InterlockedIncrement(&cb->refCount);
            box->callback = cb;
            if (oldCb) {
                if (_InterlockedExchangeAdd(&oldCb->refCount, -1) == 1) {
                    ((PolymorphicObject*)oldCb)->DeletingDtor(1);
                }
            }
        }

        box->unk48 = 0xA;
        MessageBoxMenu_QueueMessage(box);
    } else {
        g_MarketplaceMenu_int = mode;
        if (mode == 2) {
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->marketplaceMenu, mode - 1, nullptr);
        } else {
            sub_14057b940((void*)MarketplaceContentCollection_ShowLoginErrorMessage);
        }
    }
}
