// name: BSPlatform::Mods_VerifiedCreatorCheckRequest  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::VerifiedCreatorCheckRequest" to the log for the service call it makes)
// sub_1412b95c0: dispatches a bnet::Mods::VerifiedCreatorCheckRequest and registers its BSAsyncRequest callback
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void* std_function_function_Move(void* dest, void* source);  // 1412bbe10
extern "C" void DestroyObject_bd5a0(void*** a);  // 1412bd5a0
extern "C" void* bnet_Mods_CheckVerifiedCreator(void* req, uint64_t ctx, void* selfPtr, void* cb);  // 1412e9f50

extern "C" char* DAT_1431e0138;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void* vtbl_141ad47d8;
extern "C" void* vtbl_141add9a8;
extern "C" void* vtbl_141add9c8;
extern "C" void* vtbl_141addc50;
extern "C" void* vtbl_141addc78;

namespace {

struct StdFunc {
    unsigned char storage[0x38];
    void* impl;

    __forceinline static void Reset(StdFunc* f) {
        void* p = f->impl;
        if (p) {
            bool notLocal = (p != (void*)f);
            (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, notLocal);
            f->impl = nullptr;
        }
    }
};

struct FuncArgGuard {
    StdFunc* f;
    __forceinline FuncArgGuard(StdFunc* p) : f(p) {}
    __forceinline ~FuncArgGuard() {
        StdFunc::Reset(f);
    }
};

struct CallbackFrame {
    void* vftable;
    void*** callablePtr;
    void (*destroyFn)(void***);
    void** callableVftable;
    StdFunc capturedFunc;
};

struct RequestFrame {
    uint64_t f0;
    uint64_t handle;
    void* cleanupPart[3];
    StdFunc f_68;
    CallbackFrame cb;
    unsigned char pad_48[0x8];
    uint64_t f_50;
    unsigned char f_58;
    unsigned char pad_59[7];
    uint64_t f_60;
    uint64_t f_68_val;
    uint64_t f_70;
    uint64_t f_78;
    unsigned char f_80;
    unsigned char pad_81[0x207];
    uint64_t f_288;
    unsigned char f_290;
    unsigned char pad_291[0x1ff];
    uint64_t f_490;
    unsigned char f_498;
    unsigned char pad_499[0x57];
};

}  // namespace

extern "C" uint64_t sub_1412b95c0(void* owner /* src: GUESS (medium) */, StdFunc* source /* src: GUESS (medium) */) {
    FuncArgGuard argGuard(source);
    uint64_t result = 0xFFFFFFFFFFFFFFFFULL;

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform)) {
        void* selfSlot = owner;
        StdFunc tempFunc;
        RequestFrame req;

        std_function_function_Move(&req.f_68, source);
        req.cb.vftable = &vtbl_141add9a8;
        std_function_function_Move(&tempFunc, &req.f_68);

        req.cb.callableVftable = &vtbl_141addc50;
        std_function_function_Move(&req.cb.capturedFunc, &tempFunc);
        req.cb.callableVftable = &vtbl_141addc78;

        unsigned int stateFlags = 6;
        req.cb.callablePtr = &req.cb.callableVftable;
        req.cb.destroyFn = &DestroyObject_bd5a0;

        StdFunc::Reset(&tempFunc);

        req.f_50 = 0xFFFFFFFFFFFFFFFFULL;
        req.f_58 = 0;
        req.f_60 = 0;
        req.f_68_val = 0xFFFFFFFFFFFFFFFFULL;
        req.f_78 = 0;
        req.f_80 = 0;
        req.f_288 = 0;
        req.f_290 = 0;
        req.f_490 = 0;
        req.f_498 = 0;
        req.cb.vftable = &vtbl_141add9c8;

        uint64_t* ctxPtr = ((uint64_t* (*)())(&sub_1412b71c0))();
        bnet_Mods_CheckVerifiedCreator(&req, *ctxPtr, &selfSlot, &req.cb);

        if (req.cb.destroyFn) {
            req.cb.destroyFn(req.cb.callablePtr);
        }
        req.cb.callablePtr = nullptr;

        StdFunc::Reset(&req.f_68);

        result = req.handle;
        if (result != 0xFFFFFFFFFFFFFFFFULL) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void** asyncReq = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void* leftoverImpl = nullptr;
            if (asyncReq) {
                tempFunc.impl = nullptr;
                stateFlags = 7;
                ((void** (*)(void**, void*))(&BSAsyncRequestBase_ctor))(asyncReq, &req);
                *asyncReq = &vtbl_141ad47d8;
                asyncReq[16] = nullptr;
            } else {
                leftoverImpl = tempFunc.impl;
            }

            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncReq);

            if ((stateFlags & 1) != 0 && leftoverImpl != nullptr) {
                bool notLocal = (leftoverImpl != (void*)&tempFunc);
                (*(void (**)(void*, bool))(*(char**)leftoverImpl + 0x20))(leftoverImpl, notLocal);
            }

            ((void (*)(void*, const char*))(&BSPlatform_BSAsyncRequestMap_SetRequestName))(
                (void*)result, "bnet::Mods::VerifiedCreatorCheckRequest");
        }

        std_shared_ptr_dtor_84e80(req.cleanupPart);
    }

    return result;
}
