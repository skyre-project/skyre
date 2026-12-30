// name: BNetAccountMenu_OnLoginError  // src: GUESS (confidence: medium) (takes the text for an error code and shows the login screen again or the error page)
// LoginMenu: report a create-account/login failure. When the network error code maps to a handled
// failure, shows the login screen again with the failure text (ShowLoginScreen_AfterFailure);
// otherwise hides the spinner and pops up a MessageBoxData ("$CreateAcct_BNET_CANNOT_CONNECT" with a
// "$CONTINUE" button and an errorCallback).
#include "types/MessageBoxData.h"
#include "types/LoginMenu__errorCallback.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_14057bcb0_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057bcb0_old {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14057bcb0_old) == 0xC, "Struct_14057bcb0_old layout");
}

namespace {
// Struct_14057bcb0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057bcb0_elem {
    void* tbuf;                        // 00  src: GUESS (low)
    unsigned short buttonLength;               // 08  src: GUESS (low)
    unsigned short capb;               // 0A  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14057bcb0_elem) == 0x10, "Struct_14057bcb0_elem layout");
}

extern "C" unsigned DAT_143204d28;
extern "C" void* DAT_143204d20;
extern "C" void* DAT_143204d30;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141b58020[];  // default empty string
extern "C" char DAT_1418eed98[];  // "HideSpinner"
extern "C" char DAT_1418eede8[];  // "ShowLoginScreen_AfterFailure"
extern "C" char DAT_1418eedf8[];  // "$CreateAcct_BNET_CANNOT_CONNECT"
extern "C" char str_1418eee18[];  // "$CONTINUE"
extern "C" char DAT_1418eec40[];  // MessageBoxData::vftable
extern "C" char DAT_1418efa28[];  // LoginMenu::errorCallback::vftable
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable

extern "C" const char* BSPlatform_BSBethesdaPlatform_GetBNetResultString(unsigned code);  // 1412580f0
extern "C" void BSString_Set_0d710(void* str, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned GetShownMenuErrorCode(unsigned a);  // 140992350
extern "C" bool IsLoginError(unsigned code);  // 140992430
extern "C" void GFxValue_ObjectInterface_Invoke(void* a, void* b, long long, const char* name, void* args, int nargs, bool flag);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(long long obj, void* val, const char* ctx);  // 140cf6890
extern "C" void BNetLogin_LogOut();  // 14060f790
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, int align, int aligned);  // 140cde250
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned count, unsigned elemSize);  // 140ce0a20
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(char* dst, unsigned long long dstSize, const char* src, unsigned long long n);  // 14010c240
extern "C" void MessageBoxMenu_QueueMessage(void* box);  // 140962a90

namespace {
__forceinline void* MMAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, n, 0, 0);
}
__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
}
// Bounded copy of a literal that tolerates overlap (memmove-style when the buffers alias).
__forceinline void CopyLit(char* dst, unsigned long long dstSize, const char* lit, unsigned n) {
    bool same = dst == lit;
    if (dst > lit) {
        if (dst <= lit + n) {
            crt_memmove_s_0c1d0(dst, dstSize, lit, n);
            return;
        }
        same = dst == lit;
    }
    if (!same)
        crt_memcpy_s_0c240(dst, dstSize, lit, n);
}

struct AllocFunctor {
    void* vt;
    void* arr;
};
struct FStr {
    const char* p;
    int n;
};
struct GfxVal {
    long long data;
    unsigned type;
    const char* str;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14057bcb0(unsigned error /* src: GUESS (medium) */) {
    unsigned level = (unsigned char)g_LoginMenu_ResetGlobals_int & 0x8F;
    if (level < 2)
        return;
    FStr s = {0, 0};
    BSString_Set_0d710(&s, BSPlatform_BSBethesdaPlatform_GetBNetResultString(error), 0);
    unsigned code = GetShownMenuErrorCode(error);
    BSString_Set_0d710(&s, BSPlatform_BSBethesdaPlatform_GetBNetResultString(code), 0);
    if (IsLoginError(code)) {
        const char* msg = str_Empty_19;
        if (s.p)
            msg = s.p;
        GfxVal v = {0, 4, msg};
        GFxValue_ObjectInterface_Invoke(g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj, 0, str_HideSpinner, &v, 1, (g_LoginMenu_ResetGlobals_int & 0x8F) == 8);
        if (v.type & 0x40)
            GFxValue_ObjectInterface_ObjectRelease(v.data, &v, v.str);
    } else {
        GFxValue_ObjectInterface_Invoke(g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj, 0, str_ShowLoginScreenAfterFailure, 0, 0, (g_LoginMenu_ResetGlobals_int & 0x8F) == 8);
        BNetLogin_LogOut();
        MessageBoxData* box = (MessageBoxData*)MMAlloc(0x50);
        if (box) {
            box->unk08 = 0;
            *(void**)box = MessageBoxData_vftable;
            box->bodyText.data = nullptr;
            *(unsigned int*)&box->bodyText.size = 0;
            BSTArrayHeapAllocator_ctor(&box->buttonText);
            BSTArrayBase_ctor(&box->buttonText.size);
            box->warningType = 0;
            *(unsigned int*)&box->cancelButtonIndex = 0xFFFFFFFF;
            box->callback = nullptr;
            *(unsigned long long*)&box->menuDepth = 10;
        }
        // Message text: "$CreateAcct_BNET_CANNOT_CONNECT" into the 0x20-byte string buffer.
        unsigned copyLength = 0x1F;
        char* oldBuf = box->bodyText.data;
        unsigned short cap = box->bodyText.capacity;
        char* buf = oldBuf;
        char* cur = oldBuf;
        unsigned v15 = 0x20;
        if (cap < 0x20) {
            void* nb = MMAlloc(0x20);
            *(void**)&box->bodyText.data = nb;
            unsigned short c = nb ? 0x20 : 0;
            box->bodyText.capacity = c;
            cap = c;
            if (c < 0x20)
                v15 = c;
            buf = box->bodyText.data;
            cur = buf;
            if (v15 <= 0x1F)
                copyLength = v15 - 1;
        }
        unsigned short buttonLength = 0xFFFF;
        if (buf) {
            if (!cap) {
                box->bodyText.size = 0;
            } else {
                CopyLit(buf, cap, str_CreateAcctBNETCANNOTCONNECT, copyLength);
                *(char*)(box->bodyText.data + copyLength) = 0;
                unsigned short l = 0xFFFF;
                if (copyLength <= 0xFFFF)
                    l = copyLength;
                box->bodyText.size = l;
                cur = box->bodyText.data;
            }
            if (oldBuf != cur && oldBuf)
                MMFree(oldBuf);
        }
        // Button entry: push a {text,len,cap} element onto the box's button array.
        box->warningType = 0x19;
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = &box->buttonText;
        unsigned idx = BSTArrayBase_AddUninitialized(&box->buttonText.size, &f, box->buttonText.capacity, 0x10);
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (idx != 0xFFFFFFFF) {
            Struct_14057bcb0_elem* elem = (Struct_14057bcb0_elem*)&((clib::BSString*)box->buttonText.data)[idx];
            elem->tbuf = 0;
            *(unsigned*)&elem->buttonLength = 0;
            void* tb = MMAlloc(0xA);
            elem->tbuf = tb;
            unsigned long long capb = tb ? 0xA : 0;
            elem->capb = capb;
            unsigned buttonCapacity = 0xA;
            if ((unsigned)capb < 0xA)
                buttonCapacity = capb;
            char* tbuf = (char*)elem->tbuf;
            unsigned buttonCopyLength = 9;
            if (buttonCapacity <= 9)
                buttonCopyLength = buttonCapacity - 1;
            if (tbuf) {
                if (!(unsigned)capb) {
                    elem->buttonLength = 0;
                } else {
                    CopyLit(tbuf, capb, str_CONTINUE, buttonCopyLength);
                    *(char*)(buttonCopyLength + (char*)elem->tbuf) = 0;
                    if (buttonCopyLength <= 0xFFFF)
                        buttonLength = buttonCopyLength;
                    elem->buttonLength = buttonLength;
                }
            }
        }
        // Error callback (ref-counted functor carrying the error code).
        LoginMenu__errorCallback* cb = (LoginMenu__errorCallback*)MMAlloc(0x18);
        if (cb) {
            cb->_refCount = 0;
            *(void**)cb = LoginMenu_errorCallback_vftable;
            cb->unk10 = code;
        }
        Struct_14057bcb0_old* old = (Struct_14057bcb0_old*)*(char**)&box->callback;
        if ((char*)cb != (char*)old) {
            if (cb)
                _InterlockedIncrement((volatile long*)&cb->_refCount);
            box->callback = cb;
            if (old && _InterlockedExchangeAdd((volatile long*)&old->refCount, -1) == 1)
                (**(void (***)(char*, int))old)((char*)old, 1);
        }
        *(unsigned long long*)&box->menuDepth = 10;
        MessageBoxMenu_QueueMessage(box);
    }
    if (s.p)
        MMFree((void*)s.p);
}
