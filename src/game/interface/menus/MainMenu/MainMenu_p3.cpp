// MainMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MainMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MainMenu.cpp.
#include "types/MainMenu.h"
#include "types/IMenu.h"
#include <new>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/BSWin32SystemUtility.h"
#include <intrin.h>
#include <stdint.h>
// Opaque_14095c780_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14095c780_unused;
struct Provider;
extern "C" char DAT_14196f560[];
extern "C" char DAT_143258201;
extern "C" void GFxValue_ctor_75550(void*);
extern "C" void GFxValue_Release(void*);
extern "C" void FxValue_AssignAndInvokeCall(void* ctx /* src: GUESS (low) */, void* val /* src: GUESS (low) */, Provider* prov /* src: GUESS (low) */, void* unused /* src: GUESS (low) */);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, void (*dtor)(void*) /* src: GUESS (low) */);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, void(__cdecl* ctor)(void*) /* src: GUESS (low) */, void(__cdecl* dtor)(void*) /* src: GUESS (low) */);
// 1415a7fc4
namespace {
// FxResponseArgs<0> as retail lays it out on the stack (rsp+38h): vtable +0, GFxValue[1] +8, count +0x20.
// One object: sub_14117a9d0 reads the array and count through its address.
struct FxArgs0 {
    void* vt;
    char buf[0x18];
    int flag;
    FxArgs0() {
        vt = FxResponseArgs_0_vftable;
        EHVectorConstructorIterator(buf, 0x18, 1, GFxValue_ctor_75550, GFxValue_Release);
        flag = 1;
    }
    ~FxArgs0() { CRT_EHVectorDestructorIterator(buf, 0x18, 1, GFxValue_Release); }
};
static_assert(offsetof(FxArgs0, buf) == 0x8 && offsetof(FxArgs0, flag) == 0x20 && sizeof(FxArgs0) == 0x28,
              "FxResponseArgs<0> layout");
}
struct MainMenu;
struct MemoryManager;
struct MessageBoxData;
// Opaque_140959b90_newBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140959b90_newBuf;
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" unsigned int BSTArray_AppendStringSlot(void* arr, const void* src);
extern "C" void MarketplaceMenu_Start(int a1);
extern "C" MessageBoxData* MessageBoxData_ctor_821b0(MessageBoxData* self) noexcept;
extern "C" void sub_140600430();
extern "C" char MainMenu_CreateDefaultMessage(long long a1);
extern "C" void MainMenu_SendMenuProperties(MainMenu* self);
extern "C" unsigned char MessageBoxMenu_QueueMessage(void* param_1);
extern "C" bool BSSoundHandle_FadeOutAndRelease(void* p, unsigned short v);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);
extern "C" void* vtbl_14197bb70[];
extern "C" unsigned short DAT_1420bb2d0;
extern "C" unsigned short DAT_1420bb300;
extern "C" int DAT_1420bb370[];
extern "C" unsigned char DAT_143258209;
extern "C" char* DAT_143258220;
extern "C" unsigned short DAT_143258228;
extern "C" unsigned int DAT_14325822c;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {

struct MsgBoxData {
    char pad00[0x10];
    char* textData;
    unsigned short textLen;
    unsigned short textCap;
    unsigned int pad1C;
    long long buttons[3];
    unsigned int unk38;
    unsigned int pad3C;
    void* callback;
    unsigned int unk48;
    unsigned int pad4C;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline MsgBoxData() {
        MessageBoxData_ctor_821b0((MessageBoxData*)this);
    }
};

struct ErrorCallback {
    void** vftable;
    volatile long refCount;
    unsigned int pad0C;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline ErrorCallback() {
        refCount = 0;
        vftable = vtbl_14197bb70;
    }
};

}

// sub_14095c780  name: MainMenu::InvokeFadeIn  // src: GUESS (confidence: medium) (calls ActionScript "FadeInMenu" via FxValue invoke on uiMovie, clears a flag, called from MainMenu::)
// FadeInMenu registration: builds a 24-byte element vector guard, registers the menu, clears a flag, destroys the vector.
void MainMenu::InvokeFadeIn() {
    SKD_FN(14095c780);
    IMenu* self = (IMenu*)this;
    FxArgs0 args;  // src: GUESS (medium) response args object passed to FadeInMenu
    Opaque_14095c780_unused* unused;  // src: GUESS (low) unused argument slot passed through to sub_14117a9d0
    FxValue_AssignAndInvokeCall(self->uiMovie, "FadeInMenu", (Provider*)&args, unused);
    g_MainMenu_flag = 0;
}

// sub_140959b90  name: MainMenu::OpenCreationClubMenu  // src: GUESS (confidence: medium) (builds a "$CONTINUE" MessageBoxData with a BNET connect-error string, then queues it; the early path)
// sub_140959b90: MainMenu::OpenCreationClubMenu
void MainMenu::OpenCreationClubMenu() {
    SKD_FN(140959b90);
    long long menuState /* src: GUESS (low) */ = (long long)this;
    if (MainMenu_CreateDefaultMessage(menuState))
        return;

    // Early path when the system utility flags the Creation Club request as unavailable.
    if (*((unsigned char*)BSWin32SystemUtility_func() + 0x11f) != 0) {
        MarketplaceMenu_Start(0);
        BSSoundHandle_FadeOutAndRelease(hMainMenuMusicHandle, uMainMenuMusicFadeTimeMS_General);
        g_MainMenu_MOD_flag = 1;
        g_MainMenu_MOD_int = 0xFFFFFFFF;
        nsMainMenu_MainMusicAttenuation = uModMenuMusicAttnmB_General;
        sub_140600430();
        return;
    }

    MsgBoxData* box = new MsgBoxData();

    unsigned int copyLen = 0x1F;
    char* oldData = box->textData;
    unsigned short cap = box->textCap;
    char* curData = oldData;
    char* finalData = oldData;
    unsigned int reqCap = 0x20;

    // Grow the text buffer to hold the message if the current one is too small.
    if (cap < 0x20u) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140959b90_newBuf* newBuf = (Opaque_140959b90_newBuf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, reqCap, 0, false);
        box->textData = (char*)newBuf;
        unsigned int newCap = newBuf ? reqCap : 0;
        cap = newCap;
        box->textCap = newCap;
        if (newCap < reqCap)
            reqCap = newCap;
        curData = box->textData;
        finalData = curData;
        if (reqCap <= copyLen)
            copyLen = reqCap - 1;
    }

    if (curData) {
        if (cap < 1u) {
            box->textLen = 0;
        } else {
            const char* src = "$CreateAcct_BNET_CANNOT_CONNECT";
            // Overlap check: use the move-safe copy when the destination lies inside the source.
            if (curData > src && curData <= src + copyLen) {
                crt_memmove_s_0c1d0(curData, cap, src, copyLen);
            } else if (curData != src) {
                crt_memcpy_s_0c240(curData, cap, src, copyLen);
            }
            box->textData[copyLen] = 0;
            unsigned short newLen = 0xFFFF;
            if (copyLen <= 0xFFFFu)
                newLen = copyLen;
            box->textLen = newLen;
            finalData = box->textData;
        }
        if (oldData != finalData && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
        }
    }

    box->unk38 = 0x19;
    BSTArray_AppendStringSlot(box->buttons, "$CONTINUE");

    ErrorCallback* cb = new ErrorCallback();
    ErrorCallback* oldCb = (ErrorCallback*)box->callback;
    if (cb != oldCb) {
        if (cb)
            _InterlockedIncrement(&cb->refCount);
        box->callback = cb;
        if (oldCb && _InterlockedExchangeAdd(&oldCb->refCount, -1) == 1) {
            ((PolymorphicObject*)oldCb)->DeletingDtor(1);
        }
    }

    box->unk48 = 0xA;
    MessageBoxMenu_QueueMessage(box);

    IMenu* mgr = (IMenu*)pMainMenu_G;
    if (mgr)
        MainMenu_SendMenuProperties((MainMenu*)mgr);
}
