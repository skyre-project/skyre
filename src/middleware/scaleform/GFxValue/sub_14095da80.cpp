// name: MainMenu_ShowLoadingNetworkMessage  // src: GUESS (confidence: medium) (shows a message box with "$LoadingNetwork" once)
// sub_14095da80: initializes the BNetUnavailable "$LoadingNetwork" message box singleton and opens it
#include "types/Struct_14095d7f0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14095da80_box: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095da80_box {
    unsigned char _pad_0[0x10];
    char* textData;                        // 10  src: GUESS (medium)
    unsigned short textLength;               // 18  src: GUESS (medium)
    unsigned short textCapacity;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14095da80_box) == 0x20, "Struct_14095da80_box layout");
}

namespace {
// Struct_14095da80_DAT_143258218: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095da80_DAT_143258218 {
    unsigned char _pad_0[0x20];
    unsigned char buttonTexts[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int warningType;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0xC];
    unsigned int menuDepth;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14095da80_DAT_143258218) == 0x4C, "Struct_14095da80_DAT_143258218 layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" char vtbl_14197b750[];
extern "C" void* DAT_1420abcc0;
extern "C" void* DAT_143258218;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
}

struct MsgBox {
    char pad[0x50];
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) noexcept { MMFree(p); }
    __forceinline MsgBox() { MessageBoxData_ctor_821b0((void**)this); }
};

struct Callback {
    void* vtbl;
    volatile long refCount;
    int pad;
    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) noexcept { MMFree(p); }
    __forceinline Callback() : vtbl(vtbl_14197b750), refCount(0) {}
};

}  // namespace

extern "C" void sub_14095da80() {
    if (g_pMessageBoxData)
        return;

    MsgBox* box = new MsgBox();
    g_pMessageBoxData = box;

    unsigned int len = 0xF;
    char* oldData = ((Struct_14095da80_box*)box)->textData;
    unsigned int cap = ((Struct_14095da80_box*)box)->textCapacity;
    char* curData = oldData;
    char* newData = oldData;
    unsigned long long allocSize = 0x10;

    if ((uint16_t)cap < 0x10u) {
        char* p = (char*)MMAlloc(allocSize);
        ((Struct_14095da80_box*)box)->textData = p;
        unsigned int newCap = p ? (unsigned int)allocSize : 0;
        ((Struct_14095da80_box*)box)->textCapacity = newCap;
        unsigned int effCap = allocSize;
        if (newCap < (unsigned int)allocSize)
            effCap = newCap;
        cap = newCap;
        curData = ((Struct_14095da80_box*)box)->textData;
        newData = curData;
        if (effCap <= 0xF)
            len = effCap - 1;
    }

    if (curData) {
        if ((uint16_t)cap < 1u) {
            ((Struct_14095da80_box*)box)->textLength = 0;
        } else {
            const char* src = "$LoadingNetwork";
            if (curData > src && curData <= src + len) {
                crt_memmove_s_0c1d0(curData, (uint16_t)cap, src, len);
            } else if (curData != src) {
                crt_memcpy_s_0c240(curData, (uint16_t)cap, src, len);
            }
            (((Struct_14095da80_box*)box)->textData)[len] = 0;
            uint16_t finalLen = 0xFFFF;
            if (len <= 0xFFFF)
                finalLen = len;
            ((Struct_14095da80_box*)box)->textLength = finalLen;
            newData = ((Struct_14095da80_box*)box)->textData;
        }
        if (oldData != newData && oldData) {
            MMFree(oldData);
        }
    }

    BSTArray_AppendStringSlot((long long*)((Struct_14095da80_DAT_143258218*)g_pMessageBoxData)->buttonTexts, sCancel);
    ((Struct_14095da80_DAT_143258218*)g_pMessageBoxData)->warningType = 0x19;

    Callback* cb = new Callback();
    Struct_14095d7f0* boxPtr = (Struct_14095d7f0*)g_pMessageBoxData;
    Callback* oldCb = (Callback*)boxPtr->callback;
    if (cb != oldCb) {
        if (cb)
            _InterlockedIncrement(&cb->refCount);
        boxPtr->callback = cb;
        if (oldCb) {
            if (_InterlockedExchangeAdd(&oldCb->refCount, -1) == 1)
                (*(void (**)(Callback*, unsigned int))oldCb->vtbl)(oldCb, 1);
        }
    }

    ((Struct_14095da80_DAT_143258218*)g_pMessageBoxData)->menuDepth = 0xA;
    MessageBoxMenu_QueueMessage((long long)g_pMessageBoxData);
}
