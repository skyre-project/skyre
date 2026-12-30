// name: BSPlatform::Mods_ReportContent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::ReportContent" to the log for the service call it makes)
// sub_1412c4c60: issues a bnet::Mods::ReportContent request if logged in, registers the response callback, and cleans up arguments
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412c4c60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c4c60_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c4c60_a1) == 0x10, "Struct_1412c4c60_a1 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" const char* sub_1412b43b0(int a);
extern "C" long long* sub_1412b71c0();
extern "C" void DestroyObject_cbb30(void*** a);  // 1412cbb30
extern "C" char* bnet_StartRequest_0x23040_e5210(char* self, unsigned long long key, const char** reportInfo, void* factory);  // 1412e5210

extern "C" void* vtbl_141ad4928[];
extern "C" void* vtbl_141ae01b0[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct FuncArgGuard {
    char* p;
    __forceinline ~FuncArgGuard() {
        char* c = *(char**)(p + 0x38);
        if (c) {
            (*(void (**)(char*, bool))(*(void***)c + 4))(c, c != p);
            *(char**)(p + 0x38) = nullptr;
        }
    }
};

struct StrArgGuard {
    char* p;
    __forceinline ~StrArgGuard() {
        BSPlatform_ContentId_dtor(p);
    }
};

struct ReqResult {
    long long f0;
    long long handle;
    void* tail[3];
    __forceinline ~ReqResult() {
        std_shared_ptr_dtor_84e80(tail);
    }
};

struct CallbackObj {
    void** vptr;
    void*** callablePtr;
    void (*dtor)(void***);
    union {
        void** callableVptr;
        char storage[0x4B0];
    };

    __forceinline CallbackObj() {
        callableVptr = vtbl_141ae01b0;
        callablePtr = &callableVptr;
        dtor = &DestroyObject_cbb30;
        *(uint64_t*)(storage + 0x60) = 0xFFFFFFFFFFFFFFFFULL;
        *(uint64_t*)(storage + 0x70) = 0;
        *(uint64_t*)(storage + 0x78) = 0xFFFFFFFFFFFFFFFFULL;
        *(uint64_t*)(storage + 0x88) = 0;
        *(char*)(storage + 0x90) = 0;
        *(uint64_t*)(storage + 0x298) = 0;
        *(char*)(storage + 0x2A0) = 0;
        *(uint64_t*)(storage + 0x4A0) = 0;
        *(char*)(storage + 0x4A8) = 0;
        vptr = vtbl_141ad4928;
    }

    __forceinline ~CallbackObj() {
        if (dtor)
            dtor(callablePtr);
        callablePtr = nullptr;
    }
};

struct HeapNode {
    char data[0x88];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}  // namespace

extern "C" long long sub_1412c4c60(Struct_1412c4c60_a1* owner /* src: GUESS (medium) */, char* rec /* src: GUESS (low) */, int kind /* src: GUESS (medium) */, const char* reason /* src: GUESS (medium) */, char* src /* src: GUESS (medium) */) {
    FuncArgGuard g5{src};
    StrArgGuard g2{rec};
    long long res = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(owner->platform)) {
        const char* params[5];
        params[0] = nullptr;
        params[1] = nullptr;
        params[2] = nullptr;
        params[3] = nullptr;
        params[4] = nullptr;
        params[0] = BSPlatform_ContentId_GetText(rec);
        params[2] = sub_1412b43b0(kind);
        params[3] = reason;

        ReqResult req;
        {
            CallbackObj cb;
            long long* ctx = sub_1412b71c0();
            bnet_StartRequest_0x23040_e5210((char*)&req, *ctx, params, &cb);
        }

        res = req.handle;
        if (res != -1) {
            void** node = nullptr;
            void* mem = HeapNode::operator new(0x88);
            if (mem)
                node = BSPlatform_BSAsyncRequest_ctor_99a70((void**)mem, &req, (void**)src);
            BSPlatform_BSAsyncRequestMap_Add(res, (unsigned long long)node);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)res, "bnet::Mods::ReportContent", 0, 0);
        }
    }
    return res;
}
