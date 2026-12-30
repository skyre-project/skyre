// name: BSPlatform::Mods_UpdateFirstPartyEntitlements  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::UpdateFirstPartyEntitlements" to the log for the service call it makes)
#include <intrin.h>
// sub_1412a60a0: bnet::Mods first-party entitlements request; builds lambda callback, dispatches, releases refs.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" {
void BSPlatform_MakeSteamAuthInfo(char* self, void** out);
void sub_1412e9170(void* rcx, void* rdx, void* r8, void* r9);
void MemoryManager_OneTimeInit(char* mm, volatile int* once);
void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);
void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);
void BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);
void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);
void std_shared_ptr_dtor_84e80(void** self);
void DestroyObject_b1150(void*** a);

extern char DAT_141ad8bd0[];
extern char DAT_141ad4928[];
extern char DAT_141ad8358[];
extern void* DAT_1433516e0;
extern int DAT_14369ac98;
extern char DAT_14369a810[];
}

namespace {

struct Out2 {
    void* v11;
    volatile long* v12;
};

struct Blk {
    unsigned long long buf[2];
    void* v16[3];
};

struct CbObj {
    void* vptr;
    void** obj;
    void (*fn)(void***);
};

struct Epilogue {
    char* a2;
    volatile long** pctl;
    ~Epilogue() {
        volatile long* v8 = *pctl;
        if (v8) {
            if (_InterlockedExchangeAdd(v8 + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)v8))(v8);
                if (_InterlockedExchangeAdd(v8 + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)v8 + 8))(v8);
            }
        }
        char* v9 = *(char**)(a2 + 0x38);
        if (v9) {
            bool dl = (v9 != a2);
            (*(void (**)(char*, bool))(*(char**)v9 + 0x20))(v9, dl);
            *(char**)(a2 + 0x38) = nullptr;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412a60a0(char* credentials /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */) {
    unsigned long long handle = 0xFFFFFFFFFFFFFFFFull;
    Out2 out;
    out.v11 = nullptr;
    out.v12 = nullptr;
    Epilogue ep = {src, &out.v12};

    BSPlatform_MakeSteamAuthInfo(credentials, (void**)&out);
    if (out.v11) {
        // splitlocal_fix: retail stack record rsp+0x78..0x109 {callbackSlots +0x0, callbackFlag +0x90} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v20[0x8 + 0xa0];
        using slf_v20_t0 = void* [18];
        slf_v20_t0& callbackSlots = *reinterpret_cast<slf_v20_t0*>(slf_v20 + 0x8 + 0x0);
        static_assert(sizeof(slf_v20_t0) <= 0x90, "splitlocal_fix: callbackSlots overruns its retail slot");
        using slf_v20_t1 = bool;
        slf_v20_t1& callbackFlag = *reinterpret_cast<slf_v20_t1*>(slf_v20 + 0x8 + 0x90);
        static_assert(sizeof(slf_v20_t1) <= 0x1, "splitlocal_fix: callbackFlag overruns its retail slot");
        callbackSlots[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_3;
        callbackSlots[1] = credentials;
        callbackSlots[0xC] = (void*)0xFFFFFFFFFFFFFFFFull;
        callbackSlots[0xE] = nullptr;
        callbackSlots[0xF] = (void*)0xFFFFFFFFFFFFFFFFull;
        callbackSlots[0x11] = nullptr;
        callbackFlag = false;
        unsigned long long v22 = 0;
        bool v23 = false;
        unsigned long long v24 = 0;
        bool v25 = false;

        CbObj cb;
        cb.obj = callbackSlots;
        cb.fn = DestroyObject_b1150;
        cb.vptr = bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;

        Blk blk;
        sub_1412e9170(blk.buf, g_BSPlatform_BNetUser, out.v11, &cb);
        if (cb.fn)
            cb.fn((void***)cb.obj);
        cb.obj = nullptr;
        handle = blk.buf[1];
        if (handle != 0xFFFFFFFFFFFFFFFFull) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            void* p = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, 0);
            void** r;
            if (p)
                r = BSPlatform_BSAsyncRequest_ctor_99a70((void**)p, blk.buf, (void**)src);
            else
                r = nullptr;
            BSPlatform_BSAsyncRequestMap_Add(handle, (unsigned long long)r);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, "bnet::Mods::UpdateFirstPartyEntitlements", 0, 0);
        }
        std_shared_ptr_dtor_84e80(blk.v16);
    }
    return handle;
}
