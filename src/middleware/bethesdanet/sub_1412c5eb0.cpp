// name: BSPlatform::Mods_Purchase  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::Purchase" to the log for the service call it makes)
// sub_1412c5eb0: bnet::Mods::Purchase wrapper
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412c5eb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c5eb0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c5eb0_a1) == 0x10, "Struct_1412c5eb0_a1 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long* sub_1412b71c0();
extern "C" void DestroyObject_cbbd0(void*** a);  // 1412cbbd0
extern "C" void* sub_1412e4b70(void* result, unsigned long long account, void* a3, void* source);

extern "C" void* vtbl_141ad61e8[];
extern "C" void* vtbl_141ae0570[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct ResultBuf {
    unsigned long long f0;
    long long handle;
    void* inner[3];

    __forceinline ~ResultBuf() {
        std_shared_ptr_dtor_84e80(inner);
    }
};

struct CallbackBuf {
    void* vptr;
    void* callable_ptr;
    void (*deleter)(void***);
    void* callable_vptr;
    char pad0[0x58];
    unsigned long long f0;
    void* fn_data;
    void (*fn_del)(void*);
    unsigned long long f18;
    unsigned long long f20;
    unsigned long long f28;
    unsigned long long f30;
    char f38;
    char pad1[0x207];
    unsigned long long f240;
    char f248;
    char pad2[0x1ff];
    unsigned long long f448;
    char f450;
    char pad3[0x87];
};

struct AllocTask {
    char data[0x88];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

}  // namespace

extern "C" long long sub_1412c5eb0(Struct_1412c5eb0_a1* a1, void* a2, void** src /* src: GUESS (medium) */) {
    long long result = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(a1->platform)) {
        CallbackBuf cb;
        cb.callable_vptr = vtbl_141ae0570;
        cb.callable_ptr = &cb.callable_vptr;
        cb.deleter = &DestroyObject_cbbd0;
        cb.f0 = ~0ULL;
        cb.fn_data = nullptr;
        cb.fn_del = nullptr;
        cb.f18 = 0;
        cb.f20 = ~0ULL;
        cb.f30 = 0;
        cb.f38 = 0;
        cb.f240 = 0;
        cb.f248 = 0;
        cb.f448 = 0;
        cb.f450 = 0;
        cb.vptr = vtbl_141ad61e8;

        unsigned long long* ctx = sub_1412b71c0();
        ResultBuf res;
        sub_1412e4b70(&res, *ctx, a2, &cb);

        if (cb.fn_del) {
            cb.fn_del(cb.fn_data);
        }
        cb.fn_data = nullptr;
        if (cb.deleter) {
            cb.deleter((void***)cb.callable_ptr);
        }
        cb.callable_ptr = nullptr;

        result = res.handle;
        if (result != -1) {
            void* mem = AllocTask::operator new(0x88);
            void** task = nullptr;
            if (mem) {
                task = BSPlatform_BSAsyncRequest_ctor_99a70((void**)mem, &res, src);
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)task);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::Purchase", 0, 0);
        }
    }
    void** fn = (void**)src[7];
    if (fn) {
        bool not_local = (fn != src);
        (*(void (**)(void**, bool))(*(char**)fn + 0x20))(fn, not_local);
        src[7] = nullptr;
    }
    return result;
}
