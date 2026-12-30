// name: ShowDownloadAllConfirmDialog  // src: GUESS (confidence: medium) (builds a MessageBoxData, stores it at self+0x88, sets its text and callback, then calls QueueMessage)
// sub_140605e10: constructs and opens the DownloadAll confirmation dialog
#include "types/Struct_140605670.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct MessageBoxData;

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" MessageBoxData* MessageBoxData_ctor_821b0(MessageBoxData* self) noexcept;  // 1405821b0
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void* vtbl_141905080[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

__forceinline void* MMAlloc(size_t size /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct UICallback {
    void** vtbl;
    volatile long refCount;
    unsigned int pad0C;

    static void* operator new(size_t sz /* src: GUESS (low) */) { return MMAlloc(sz); }
    static void operator delete(void* p /* src: GUESS (low) */) noexcept { MMFree(p); }

    __forceinline UICallback() : refCount(0) {
        vtbl = vtbl_141905080;
    }
};

struct DialogObj {
    char pad00[0x10];
    char* strData;
    uint16_t strLen;
    uint16_t strCap;
    uint32_t pad1C;
    char pad20[0x18];
    uint32_t field38;
    uint32_t pad3C;
    UICallback* callback;
    uint32_t field48;
    uint32_t pad4C;

    static void* operator new(size_t sz /* src: GUESS (low) */) { return MMAlloc(sz); }
    static void operator delete(void* p /* src: GUESS (low) */) noexcept { MMFree(p); }

    // MessageBoxData::MessageBoxData
    __forceinline DialogObj() {
        MessageBoxData_ctor_821b0((MessageBoxData*)this);
    }
};

}  // namespace

extern "C" void sub_140605e10(Struct_140605670* self) {
    if (self->messageBox)
        return;

    DialogObj* dlg = new DialogObj();  // src: GUESS (medium)
    *(DialogObj**)&self->messageBox = dlg;

    uint32_t copyLen = 0;  // src: GUESS (medium)
    char* oldData = dlg->strData;
    uint16_t cap = dlg->strCap;
    char* dst = oldData;  // src: GUESS (low)
    char* curData = oldData;  // src: GUESS (low)
    uint16_t reqCap = 1;  // src: GUESS (medium)

    if (reqCap > cap) {
        curData = static_cast<char*>(MMAlloc(reqCap));
        dlg->strData = curData;
        cap = curData ? 1 : 0;
        dlg->strCap = cap;
        uint32_t minCap = reqCap;  // src: GUESS (low)
        if (cap < minCap)
            minCap = cap;
        dst = curData;
        if (!minCap)
            copyLen = minCap - 1;
    }

    if (dst) {
        if (cap >= reqCap) {
            const char* src = str_Empty_19;  // src: GUESS (medium)
            // overlapping source: memmove_s; otherwise memcpy_s
            if (dst > src && dst <= src + copyLen) {
                crt_memmove_s_0c1d0(dst, cap, src, copyLen);
            } else if (dst != src) {
                crt_memcpy_s_0c240(dst, cap, src, copyLen);
            }
            dlg->strData[copyLen] = 0;
            uint16_t newLen = 0xFFFF;  // src: GUESS (low)
            if (copyLen <= 0xFFFF)
                newLen = copyLen;
            dlg->strLen = newLen;
            curData = dlg->strData;
        } else {
            dlg->strLen = 0;
        }
        if (oldData != curData && oldData) {
            MMFree(oldData);
        }
    }

    (((DialogObj*)self->messageBox))->field38 = 0x19;

    UICallback* cb = new UICallback();  // src: GUESS (medium)
    DialogObj* d = (DialogObj*)self->messageBox;  // src: GUESS (medium)
    UICallback* oldCb = d->callback;  // src: GUESS (medium)
    if (cb != oldCb) {
        if (cb)
            _InterlockedIncrement(&cb->refCount);
        d->callback = cb;
        if (oldCb) {
            if (_InterlockedExchangeAdd(&oldCb->refCount, -1) == 1) {
                (reinterpret_cast<void (*)(UICallback*, uint32_t)>(oldCb->vtbl[0]))(oldCb, 1);
            }
        }
    }

    (((DialogObj*)self->messageBox))->field48 = 0xA;
    // MessageBoxMenu::QueueMessage: opens the dialog
    MessageBoxMenu_QueueMessage(self->messageBox);
}
