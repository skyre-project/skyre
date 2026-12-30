// name: BSPlatform::Mods_Telemetry_SendBundleViewEvent  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::Telemetry::SendBundleViewEvent" to the log for the service call it makes)
// sub_1412b9cb0: sends a Battle.net Mods bundle or content view telemetry event and cleans up the passed callback.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412b9cb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b9cb0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    char* unk10;                        // 10
    unsigned char isBundle;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1412b9cb0_a1) == 0x20, "Struct_1412b9cb0_a1 layout");
}

extern "C" char* DAT_1431e0138;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void* vtbl_141ad4928;
extern "C" void* vtbl_141addd18;
extern "C" void* vtbl_141addd68;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void DestroyObject_bd560(void*** a);  // 1412bd560
extern "C" void DestroyObject_bd580(void*** a);  // 1412bd580
extern "C" void* sub_1413295b0(void* out, void* ctx, void* req, void* cb);
extern "C" void* bnet_Mods_StartStatsRequest_2a3d0(void* out, void* ctx, void* req, void* cb);  // 14132a3d0

namespace {

struct RequestData {
    uint64_t f0;
    uint64_t f8;
    const char* f10;
    uint64_t f18;
    uint64_t f20;
};

struct ResultHolder {
    uint64_t f0;
    int64_t handle;
    void* cleanupPart[3];

    ~ResultHolder() {
        std_shared_ptr_dtor_84e80(cleanupPart);
    }
};

struct CallbackStorage {
    void* vtbl;
    void*** callablePtr;
    void (*destroyFn)(void***);
    void* storage[12];
    uint64_t f78;
    uint64_t f80;
    uint64_t f88;
    uint64_t f90;
    uint64_t f98;
    uint64_t fa0;
    char fa8[0x208];
    uint64_t f2b0;
    char f2b8[0x200];
    uint64_t f4b8;
    char f4c0[0x8];
};

struct PassedFuncGuard {
    void** fn;
    ~PassedFuncGuard() {
        void* p = fn[7];
        if (p) {
            (*(void (**)(void*, bool))(*(uint64_t*)p + 0x20))(p, p != (void*)fn);
            fn[7] = nullptr;
        }
    }
};

}  // namespace

extern "C" int64_t sub_1412b9cb0(Struct_1412b9cb0_a1* self /* src: GUESS (medium) */, void** src /* src: GUESS (medium) */) {
    PassedFuncGuard fnGuard{src};
    int64_t result = -1;

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform)) {
        RequestData req;
        req.f0 = 0;
        req.f8 = self->unk00;

        ResultHolder res;
        CallbackStorage cb;

        if (self->isBundle) {
            req.f10 = self->unk10;
            cb.storage[0] = &vtbl_141addd18;
            cb.callablePtr = (void***)(&cb.storage[0]);
            cb.destroyFn = DestroyObject_bd560;
            cb.f78 = ~0ULL;
            cb.f88 = 0;
            cb.f90 = ~0ULL;
            cb.fa0 = 0;
            cb.fa8[0] = 0;
            cb.f2b0 = 0;
            cb.f2b8[0] = 0;
            cb.f4b8 = 0;
            cb.f4c0[0] = 0;
            cb.vtbl = &vtbl_141ad4928;

            void** ctx = ((void** (*)())sub_1412b71c0)();
            sub_1413295b0(&res, *ctx, &req, &cb);

            if (cb.destroyFn) {
                cb.destroyFn(cb.callablePtr);
            }
            cb.callablePtr = nullptr;

            result = res.handle;
            if (result != -1) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                void** mem = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
                void** obj = mem ? BSPlatform_BSAsyncRequest_ctor_99a70(mem, &res, src) : nullptr;
                BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)obj);
                BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::Telemetry::SendBundleViewEvent", 0, 0);
            }
        } else {
            req.f10 = "STANDARD";
            req.f18 = self->unk08;
            req.f20 = (uint64_t)self->unk10;
            cb.storage[0] = &vtbl_141addd68;
            cb.callablePtr = (void***)(&cb.storage[0]);
            cb.destroyFn = DestroyObject_bd580;
            cb.f78 = ~0ULL;
            cb.f88 = 0;
            cb.f90 = ~0ULL;
            cb.fa0 = 0;
            cb.fa8[0] = 0;
            cb.f2b0 = 0;
            cb.f2b8[0] = 0;
            cb.f4b8 = 0;
            cb.f4c0[0] = 0;
            cb.vtbl = &vtbl_141ad4928;

            void** ctx = ((void** (*)())sub_1412b71c0)();
            bnet_Mods_StartStatsRequest_2a3d0(&res, *ctx, &req, &cb);

            if (cb.destroyFn) {
                cb.destroyFn(cb.callablePtr);
            }
            cb.callablePtr = nullptr;

            result = res.handle;
            if (result != -1) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                void** mem = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
                void** obj = mem ? BSPlatform_BSAsyncRequest_ctor_99a70(mem, &res, src) : nullptr;
                BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)obj);
                BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::Telemetry::SendContentViewEvent", 0, 0);
            }
        }
    }

    return result;
}
