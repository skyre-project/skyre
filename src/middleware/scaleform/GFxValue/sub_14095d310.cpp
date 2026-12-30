// name: MainMenu_ShowCreationClubDownloadMessage  // src: GUESS (confidence: medium) (shows the reminder about the Creation Club downloads and keeps the message box)
// sub_14095d310: creates and queues the Creation Club download reminder message box
#include "types/Struct_14095d040.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14095d310_DAT_143258210: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095d310_DAT_143258210 {
    unsigned char _pad_0[0x38];
    int warningType;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    int menuDepth;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095d310_DAT_143258210) == 0x4C, "Struct_14095d310_DAT_143258210 layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" void* vtbl_14197b608[];
extern "C" char str_14197b620[];
extern "C" char str_14197b66c[];
extern "C" char* DAT_143258210;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
}

__forceinline void MMFree(void* p) {
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    }
}

struct MessageBoxObj {
    char pad[0x50];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline MessageBoxObj() { MessageBoxData_ctor_821b0((void**)this); }
};

struct CallbackObj {
    void* vtbl;
    volatile long refCount;
    int pad;
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline CallbackObj() : refCount(0) { vtbl = vtbl_14197b608; }
};

}  // namespace

extern "C" unsigned int sub_14095d310() {
    Struct_14095d040* msg = (Struct_14095d040*)new MessageBoxObj();
    g_MainMenu_dtor_57fd0_ptr = (char*)msg;

    unsigned int len = 0x48;
    char* oldData = (char*)msg->messageText;
    unsigned short cap = msg->textCapacity;
    char* curData = oldData;
    char* newData = oldData;
    unsigned int reqCap = 0x49;

    if (cap < 0x49u) {
        void* alloc = MMAlloc(0x49);
        msg->messageText = alloc;
        unsigned int actualCap = alloc ? 0x49u : 0u;
        cap = actualCap;
        msg->textCapacity = actualCap;
        if (actualCap < reqCap)
            reqCap = actualCap;
        curData = (char*)msg->messageText;
        newData = curData;
        if (reqCap <= 0x48u)
            len = reqCap - 1;
    }

    if (curData) {
        if (cap < 1u) {
            msg->textLength = 0;
        } else {
            const char* src = str_ToDownloadAndActivateCreationsLaterVisit;
            if (curData > src && curData <= src + len) {
                crt_memmove_s_0c1d0(curData, cap, src, len);
            } else if (curData != src) {
                crt_memcpy_s_0c240(curData, cap, src, len);
            }
            ((char*)msg->messageText)[len] = 0;
            unsigned short finalLen = 0xFFFF;
            if (len <= 0xFFFFu)
                finalLen = len;
            msg->textLength = finalLen;
            newData = (char*)msg->messageText;
        }
        if (oldData != newData && oldData) {
            MMFree(oldData);
        }
    }

    BSTArray_AppendStringSlot((long long*)(g_MainMenu_dtor_57fd0_ptr + 0x20), str_OK_2);
    ((Struct_14095d310_DAT_143258210*)g_MainMenu_dtor_57fd0_ptr)->warningType = 0x19;

    CallbackObj* cb = new CallbackObj();
    Struct_14095d040* m = (Struct_14095d040*)g_MainMenu_dtor_57fd0_ptr;
    CallbackObj* oldCb = (CallbackObj*)m->callback;
    if (cb != oldCb) {
        if (cb)
            _InterlockedIncrement(&cb->refCount);
        m->callback = cb;
        if (oldCb && _InterlockedExchangeAdd(&oldCb->refCount, -1) == 1) {
            (*(void (**)(CallbackObj*, unsigned int))(*(void***)oldCb))(oldCb, 1);
        }
    }

    ((Struct_14095d310_DAT_143258210*)g_MainMenu_dtor_57fd0_ptr)->menuDepth = 0xa;
    return (unsigned char)(MessageBoxMenu_QueueMessage((long long)g_MainMenu_dtor_57fd0_ptr));
}
