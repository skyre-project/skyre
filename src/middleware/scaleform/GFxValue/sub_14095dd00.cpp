// name: MainMenu_ShowModsNotMountedMessage  // src: GUESS (confidence: medium) (shows a message box with "$ModsNotMounted" once)
// sub_14095dd00: initialize and show the "$ModsNotMounted" BNetUnavailable message box
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long param_1);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" void* vtbl_14197b778[];
extern "C" void* DAT_1420abcc0;
extern "C" struct MessageBoxData* DAT_143258218;
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
}

struct Callback {
    void** vftable;
    volatile long refCount;
    unsigned int pad0C;

    static void* operator new(size_t size) { return MMAlloc(size); }
    static void operator delete(void* p) { MMFree(p); }

    __forceinline Callback() : refCount(0) {
        vftable = vtbl_14197b778;
    }
};

}  // namespace

struct MessageBoxData {
    char pad00[0x10];
    char* textData;
    uint16_t textLen;
    uint16_t textCap;
    uint32_t pad1C;
    long long buttons[3];
    int32_t unk38;
    int32_t pad3C;
    Callback* callback;
    int32_t unk48;
    int32_t pad4C;

    static void* operator new(size_t size) { return MMAlloc(size); }
    static void operator delete(void* p) { MMFree(p); }

    __forceinline MessageBoxData() {
        MessageBoxData_ctor_821b0(reinterpret_cast<void**>(this));
    }
};

extern "C" void sub_14095dd00() {
    if (g_pMessageBoxData)
        return;

    MessageBoxData* box = new MessageBoxData();
    g_pMessageBoxData = box;

    unsigned int len = 0xF;
    char* oldData = box->textData;
    unsigned int cap = box->textCap;
    char* dst = oldData;
    char* newData = oldData;
    if (static_cast<uint16_t>(cap) < 0x10u) {
        char* alloc = static_cast<char*>(MMAlloc(0x10));
        box->textData = alloc;
        cap = alloc ? 0x10u : 0u;
        box->textCap = cap;
        unsigned int maxCap = 0x10;
        if (cap < 0x10)
            maxCap = cap;
        dst = box->textData;
        newData = dst;
        if (maxCap <= 0xF)
            len = maxCap - 1;
    }

    if (dst) {
        if (static_cast<uint16_t>(cap) >= 1u) {
            const char* src = "$ModsNotMounted";
            if (dst > src && dst <= src + len) {
                crt_memmove_s_0c1d0(dst, static_cast<uint16_t>(cap), src, len);
            } else if (dst != src) {
                crt_memcpy_s_0c240(dst, static_cast<uint16_t>(cap), src, len);
            }
            box->textData[len] = 0;
            uint16_t clamped = 0xFFFF;
            if (len <= 0xFFFF)
                clamped = len;
            box->textLen = clamped;
            newData = box->textData;
        } else {
            box->textLen = 0;
        }
        if (oldData != newData && oldData) {
            MMFree(oldData);
        }
    }

    BSTArray_AppendStringSlot(g_pMessageBoxData->buttons, sCancel);
    g_pMessageBoxData->unk38 = 0x19;

    Callback* cb = new Callback();
    MessageBoxData* curBox = g_pMessageBoxData;
    Callback* oldCb = curBox->callback;
    if (cb != oldCb) {
        if (cb)
            _InterlockedIncrement(&cb->refCount);
        curBox->callback = cb;
        if (oldCb) {
            if (_InterlockedExchangeAdd(&oldCb->refCount, -1) == 1)
                (*reinterpret_cast<void (**)(Callback*, unsigned int)>(oldCb->vftable))(oldCb, 1);
        }
    }

    g_pMessageBoxData->unk48 = 0xA;
    MessageBoxMenu_QueueMessage(reinterpret_cast<long long>(g_pMessageBoxData));
}
