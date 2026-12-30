// name: MainMenu_ShowUnableToConnectMessage  // src: GUESS (confidence: medium) (shows a message box with "$CreationsUnableToConnectChangeLoadOrder" once)
// sub_14095d7f0: initializes the BNetUnavailable marketplace prompt dialog singleton (DAT_143258218)
#include "types/Struct_14095d7f0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_BSStringSet_a0: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_BSStringSet_a0 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
};
}

namespace {
// Struct_14095d7f0_DAT_143258218: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095d7f0_DAT_143258218 {
    unsigned char _pad_0[0x20];
    unsigned char buttonText[0x18];  // +20  src: GUESS (medium)
    unsigned int warningContext;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0xC];
    unsigned int menuDepth;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14095d7f0_DAT_143258218) == 0x4C, "Struct_14095d7f0_DAT_143258218 layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" char vtbl_14197b708[];
extern "C" void* DAT_1420abc90;
extern "C" void* DAT_1420abca8;
extern "C" char* DAT_143258218;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) {
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    }
}

struct DialogObj {
    char pad[0x50];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) noexcept { MMFree(p); }
    __forceinline DialogObj() { MessageBoxData_ctor_821b0((void**)this); }
};

struct CallbackObj {
    void* vftable;
    volatile long refCount;
    int pad;
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) noexcept { MMFree(p); }
    __forceinline CallbackObj() : refCount(0) { vftable = vtbl_14197b708; }
};

__forceinline void BSStringSet(char* strObj, const char* src) {
    unsigned int len = 0x28;
    char* oldData = ((Struct_BSStringSet_a0*)strObj)->unk10;
    unsigned int cap = *(uint16_t*)&((Struct_BSStringSet_a0*)strObj)->unk1A;
    char* curData = oldData;
    char* newData = oldData;
    unsigned int req = 0x29;
    if ((uint16_t)cap < 0x29u) {
        char* alloc = (char*)MMAlloc(0x29);
        ((Struct_BSStringSet_a0*)strObj)->unk10 = alloc;
        cap = alloc ? 0x29 : 0;
        *(uint16_t*)&((Struct_BSStringSet_a0*)strObj)->unk1A = cap;
        if (cap < 0x29)
            req = cap;
        curData = ((Struct_BSStringSet_a0*)strObj)->unk10;
        newData = curData;
        if (req <= 0x28)
            len = req - 1;
    }
    if (curData) {
        if ((uint16_t)cap >= 1u) {
            if (curData > src && curData <= src + len) {
                crt_memmove_s_0c1d0(curData, (uint16_t)cap, src, len);
            } else if (curData != src) {
                crt_memcpy_s_0c240(curData, (uint16_t)cap, src, len);
            }
            (((Struct_BSStringSet_a0*)strObj)->unk10)[len] = 0;
            uint16_t newLen = 0xFFFF;
            if (len <= 0xFFFF)
                newLen = len;
            *(uint16_t*)&((Struct_BSStringSet_a0*)strObj)->unk18 = newLen;
            newData = ((Struct_BSStringSet_a0*)strObj)->unk10;
        } else {
            *(uint16_t*)&((Struct_BSStringSet_a0*)strObj)->unk18 = 0;
        }
        if (oldData != newData)
            MMFree(oldData);
    }
}

}  // namespace

extern "C" void sub_14095d7f0() {
    if (g_pMessageBoxData)
        return;

    char* dlg = (char*)new DialogObj();
    g_pMessageBoxData = dlg;

    BSStringSet(dlg, "$CreationsUnableToConnectChangeLoadOrder");

    BSTArray_AppendStringSlot((long long*)&((Struct_14095d7f0_DAT_143258218*)g_pMessageBoxData)->buttonText[0], sYes);
    BSTArray_AppendStringSlot((long long*)&((Struct_14095d7f0_DAT_143258218*)g_pMessageBoxData)->buttonText[0], sNo);
    ((Struct_14095d7f0_DAT_143258218*)g_pMessageBoxData)->warningContext = 0x19;

    CallbackObj* cb = new CallbackObj();
    Struct_14095d7f0* owner = (Struct_14095d7f0*)g_pMessageBoxData;
    CallbackObj* oldCb = (CallbackObj*)owner->callback;
    if (cb != oldCb) {
        if (cb)
            _InterlockedIncrement(&cb->refCount);
        owner->callback = cb;
        if (oldCb) {
            if (_InterlockedExchangeAdd(&oldCb->refCount, -1) == 1)
                (**(void (**)(void*, int))oldCb->vftable)(oldCb, 1);
        }
    }

    ((Struct_14095d7f0_DAT_143258218*)g_pMessageBoxData)->menuDepth = 0xA;
    MessageBoxMenu_QueueMessage((long long)g_pMessageBoxData);
}
