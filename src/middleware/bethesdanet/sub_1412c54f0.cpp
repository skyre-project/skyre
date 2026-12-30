// name: BSPlatform::Mods_UpdateContent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::UpdateContent" to the log for the service call it makes)
// sub_1412c54f0: issues a bnet::Mods::UpdateContent request if logged in, registers the response callback, and cleans up arguments
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c54f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c54f0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c54f0_a1) == 0x10, "Struct_1412c54f0_a1 layout");
}

struct ObjA4;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_BNet_FillContentUpdate(char* content, char* update);  // 141260240
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" long long* sub_1412b71c0();
extern "C" void bnet_Mods_UpdateContentParameters_dtor(char* self);  // 1412c8d60
extern "C" void DestroyObject_cbb40(void*** a);  // 1412cbb40
extern "C" void* bnet_Mods_StartUpdateContentRequest(void* a1, unsigned long long key, const char** change, ObjA4* factory);  // 1412e85b0

extern "C" void* vtbl_141adfcd8[];
extern "C" void* vtbl_141ae0390[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

struct ObjA4 {
    void** vptr;
    void*** callablePtr;
    void (*dtor)(void***);
    union {
        void** callableVptr;
        char storage[0x4B8];
    };

    __forceinline ObjA4() {
        callableVptr = vtbl_141ae0390;
        callablePtr = &callableVptr;
        dtor = &DestroyObject_cbb40;
        *(uint64_t*)(storage + 0x60) = 0xFFFFFFFFFFFFFFFFULL;
        _mm_storeu_si128((__m128i*)(storage + 0x68), _mm_setzero_si128());
        *(uint64_t*)(storage + 0x78) = 0;
        *(uint64_t*)(storage + 0x80) = 0xFFFFFFFFFFFFFFFFULL;
        *(uint64_t*)(storage + 0x90) = 0;
        *(char*)(storage + 0x98) = 0;
        *(uint64_t*)(storage + 0x2A0) = 0;
        *(char*)(storage + 0x2A8) = 0;
        *(uint64_t*)(storage + 0x4A8) = 0;
        *(char*)(storage + 0x4B0) = 0;
        vptr = vtbl_141adfcd8;
    }

    __forceinline ~ObjA4() {
        void (*fn)(void*) = *(void (**)(void*))(storage + 0x70);
        if (fn)
            fn(*(void**)(storage + 0x68));
        *(void**)(storage + 0x68) = nullptr;
        if (dtor)
            dtor(callablePtr);
        callablePtr = nullptr;
    }
};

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

struct ContentData {
    char buf[0xAE8];
    __forceinline ContentData(char* src) {
        *(uint64_t*)(buf + 0x000) = 0;
        *(char*)(buf + 0x068) = 0;
        *(char*)(buf + 0x190) = 0;
        *(char*)(buf + 0x2B8) = 0;
        *(char*)(buf + 0x320) = 0;
        *(char*)(buf + 0x448) = 0;
        *(char*)(buf + 0x454) = 0;
        *(char*)(buf + 0x4C0) = 0;
        *(char*)(buf + 0x768) = 0;
        *(char*)(buf + 0x8B0) = 0;
        *(char*)(buf + 0xA58) = 0;
        *(char*)(buf + 0xAC8) = 0;
        *(char*)(buf + 0xAD1) = 0;
        *(char*)(buf + 0xAD3) = 0;
        *(char*)(buf + 0xAE0) = 0;
        BSPlatform_BNet_FillContentUpdate(src, buf);
    }
    __forceinline ~ContentData() {
        bnet_Mods_UpdateContentParameters_dtor(buf);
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
}  // namespace

extern "C" long long sub_1412c54f0(Struct_1412c54f0_a1* owner /* src: GUESS (medium) */, char* update /* src: GUESS (low) */, char* src /* src: GUESS (medium) */) {
    FuncArgGuard g3{src};
    long long res = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(owner->platform)) {
        ContentData content(update);
        ReqResult req;
        {
            ObjA4 cb;
            long long* ctx = sub_1412b71c0();
            bnet_Mods_StartUpdateContentRequest(&req, *ctx, (const char**)content.buf, &cb);
        }

        res = req.handle;
        if (res != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* mem = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
            void** node = nullptr;
            if (mem)
                node = BSPlatform_BSAsyncRequest_ctor_99a70((void**)mem, &req, (void**)src);
            BSPlatform_BSAsyncRequestMap_Add(res, (unsigned long long)node);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)res, "bnet::Mods::UpdateContent", 0, 0);
        }
    }
    return res;
}
