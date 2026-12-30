// name: MainMenu_ShowAnniversaryEditionMessage  // src: GUESS (confidence: medium) (shows the message about the bought Anniversary Edition once and notes that in the preferences)
// sub_14095d040: sets up and queues the Anniversary Edition DLC purchased confirmation dialog
#include "types/INIPrefSettingCollection.h"
#include "types/Struct_14095d040.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14095d040_DAT_143258210: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095d040_DAT_143258210 {
    unsigned char _pad_0[0x38];
    unsigned int warningType;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    unsigned int menuDepth;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095d040_DAT_143258210) == 0x4C, "Struct_14095d040_DAT_143258210 layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" void* vtbl_14197b678[];
extern "C" char str_14197b690[];
extern "C" char str_14197b6d8[];
extern "C" unsigned char DAT_1420bb288;
extern "C" char* DAT_143258210;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct DialogBoxData {
    char pad[0x50];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    }

    __forceinline DialogBoxData() {
        MessageBoxData_ctor_821b0((void**)this);
    }
};

struct PurchasedDLCDialogCallback {
    void** vftable;
    volatile long refCount;
    unsigned int pad;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    }

    __forceinline PurchasedDLCDialogCallback() : refCount(0) {
        vftable = vtbl_14197b678;
    }
};

}  // namespace

extern "C" void sub_14095d040() {
    bFreebiesSeen_General = 1;
    const char* srcPath = (const char*)SettingT_INIPrefSettingCollection_InitCollection() + 8;
    INIPrefSettingCollection* mgr = (INIPrefSettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    if (srcPath) {
        if (srcPath != (char*)&mgr->subKey[0])
            strcpy_s(&mgr->subKey[0], 0x104u, srcPath);
    } else {
        ((char*)mgr)[8] = 0;
    }

    if (mgr->OpenHandle(true)) {
        mgr->WriteAllSettings();
        mgr->CloseHandle();
    }

    if (!g_MainMenu_dtor_57fd0_ptr) {
        Struct_14095d040* dlg = (Struct_14095d040*)(new DialogBoxData());
        g_MainMenu_dtor_57fd0_ptr = (char*)dlg;

        unsigned int copyLen = 0x45;
        char* oldBuf = (char*)dlg->messageText;
        unsigned int cap = dlg->textCapacity;
        char* curBuf = oldBuf;
        char* newBufCheck = oldBuf;
        unsigned int reqCap = 0x46;

        if ((uint16_t)cap < 0x46u) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* allocBuf = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, reqCap, 0, false);
            dlg->messageText = allocBuf;
            uint16_t newCap = allocBuf ? (uint16_t)reqCap : 0;
            cap = newCap;
            dlg->textCapacity = newCap;
            if (newCap < reqCap)
                reqCap = newCap;
            curBuf = (char*)dlg->messageText;
            newBufCheck = curBuf;
            if (reqCap <= 0x45)
                copyLen = reqCap - 1;
        }

        if (curBuf) {
            if ((uint16_t)cap < 1u) {
                dlg->textLength = 0;
            } else {
                const char* msg = str_ThanksForBuyingSkyrimAnniversaryEdition;
                if (curBuf > msg && curBuf <= msg + copyLen) {
                    crt_memmove_s_0c1d0(curBuf, (uint16_t)cap, msg, copyLen);
                } else if (curBuf != msg) {
                    crt_memcpy_s_0c240(curBuf, (uint16_t)cap, msg, copyLen);
                }
                ((char*)dlg->messageText)[copyLen] = 0;
                uint16_t finalLen = 0xFFFF;
                if (copyLen <= 0xFFFF)
                    finalLen = copyLen;
                dlg->textLength = finalLen;
                newBufCheck = (char*)dlg->messageText;
            }

            if (oldBuf != newBufCheck && oldBuf) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(oldBuf, false);
            }
        }

        BSTArray_AppendStringSlot((long long*)(g_MainMenu_dtor_57fd0_ptr + 0x20), str_DOWNLOAD);
        ((Struct_14095d040_DAT_143258210*)g_MainMenu_dtor_57fd0_ptr)->warningType = 0x19;

        PurchasedDLCDialogCallback* cb = new PurchasedDLCDialogCallback();
        Struct_14095d040* d = (Struct_14095d040*)g_MainMenu_dtor_57fd0_ptr;
        PurchasedDLCDialogCallback* oldCb = (PurchasedDLCDialogCallback*)d->callback;
        if (cb != oldCb) {
            if (cb)
                _InterlockedIncrement(&cb->refCount);
            d->callback = cb;
            if (oldCb) {
                if (_InterlockedExchangeAdd(&oldCb->refCount, -1) == 1)
                    ((void (*)(void*, unsigned int))(oldCb->vftable[0]))(oldCb, 1);
            }
        }

        ((Struct_14095d040_DAT_143258210*)g_MainMenu_dtor_57fd0_ptr)->menuDepth = 10;
        MessageBoxMenu_QueueMessage((long long)g_MainMenu_dtor_57fd0_ptr);
    }
}
