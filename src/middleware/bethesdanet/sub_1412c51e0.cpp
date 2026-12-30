// name: BSPlatform::Mods_CreateCollection  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::CreateCollection" to the log for the service call it makes)
// sub_1412c51e0: bnet::Mods::CreateCollection
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412c51e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c51e0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c51e0_a1) == 0x10, "Struct_1412c51e0_a1 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_BSUserCollection_SetFromMods(void* src, void* dst);  // 141277a60
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void* BSPlatform_BSAsyncRequest_ctor_c8280(void* self, void* res, void* cb);  // 1412c8280
extern "C" void bnet_Mods_CreateCollectionParameters_dtor(void* self);  // 1412c8820
extern "C" void DestroyObject_cbb70(void*** a);  // 1412cbb70
extern "C" void* sub_1412dfc70(void* out, void* ctx, void* req, void* cb);

extern "C" void* vtbl_141adfda8[];
extern "C" void* vtbl_141ae0340[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct ReqData {
    unsigned char buf[0x7D0];
    __forceinline ReqData(void* a2) {
        *(uint64_t*)(buf + 0x008) = 0;
        *(uint8_t*)(buf + 0x010) = 0;
        *(uint64_t*)(buf + 0x110) = 0;
        _mm_storeu_si128((__m128i*)(buf + 0x120), _mm_setzero_si128());
        *(uint8_t*)(buf + 0x130) = 0;
        *(uint64_t*)(buf + 0x118) = 0;
        *(uint64_t*)(buf + 0x170) = 0;
        _mm_storeu_si128((__m128i*)(buf + 0x180), _mm_setzero_si128());
        *(uint8_t*)(buf + 0x190) = 0;
        *(uint64_t*)(buf + 0x178) = 0;
        *(uint64_t*)(buf + 0x290) = 0;
        _mm_storeu_si128((__m128i*)(buf + 0x2A0), _mm_setzero_si128());
        *(uint8_t*)(buf + 0x2B0) = 0;
        *(uint64_t*)(buf + 0x298) = 0;
        _mm_storeu_si128((__m128i*)(buf + 0x3B0), _mm_setzero_si128());
        _mm_storeu_si128((__m128i*)(buf + 0x3C0), _mm_setzero_si128());
        *(uint64_t*)(buf + 0x418) = 0;
        _mm_storeu_si128((__m128i*)(buf + 0x420), _mm_setzero_si128());
        *(uint64_t*)(buf + 0x430) = 0;
        *(uint8_t*)(buf + 0x618) = 0;
        *(uint8_t*)(buf + 0x624) = 0;
        *(uint8_t*)(buf + 0x7C8) = 0;
        BSPlatform_BSUserCollection_SetFromMods(a2, buf);
    }
    __forceinline ~ReqData() {
        bnet_Mods_CreateCollectionParameters_dtor(buf);
    }
};

struct ResultObj {
    uint64_t f0;
    uint64_t handle;
    void* tail[3];
    __forceinline ~ResultObj() {
        std_shared_ptr_dtor_84e80(tail);
    }
};

struct CallbackObj {
    unsigned char buf[0x4D0];
    __forceinline CallbackObj() {
        *(void***)(buf + 0x18) = vtbl_141ae0340;
        *(void**)(buf + 0x08) = buf + 0x18;
        *(void (**)(void***))(buf + 0x10) = &DestroyObject_cbb70;
        *(uint64_t*)(buf + 0x78) = 0xFFFFFFFFFFFFFFFFULL;
        _mm_storeu_si128((__m128i*)(buf + 0x80), _mm_setzero_si128());
        *(uint64_t*)(buf + 0x90) = 0;
        *(uint64_t*)(buf + 0x98) = 0xFFFFFFFFFFFFFFFFULL;
        *(uint64_t*)(buf + 0xA8) = 0;
        *(uint8_t*)(buf + 0xB0) = 0;
        *(uint64_t*)(buf + 0x2B8) = 0;
        *(uint8_t*)(buf + 0x2C0) = 0;
        *(uint64_t*)(buf + 0x4C0) = 0;
        *(uint8_t*)(buf + 0x4C8) = 0;
        *(void***)(buf + 0x00) = vtbl_141adfda8;
    }
    __forceinline ~CallbackObj() {
        void (*fn1)(void*) = *(void (**)(void*))(buf + 0x88);
        if (fn1) {
            fn1(*(void**)(buf + 0x80));
        }
        *(void**)(buf + 0x80) = nullptr;
        void (*fn2)(void***) = *(void (**)(void***))(buf + 0x10);
        if (fn2) {
            fn2(*(void****)(buf + 0x08));
        }
        *(void**)(buf + 0x08) = nullptr;
    }
};

struct AllocTask {
    unsigned char pad[0x88];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocTask(void* res, void* a3) {
        BSPlatform_BSAsyncRequest_ctor_c8280(this, res, a3);
    }
};

struct Arg3Guard {
    char* p;
    __forceinline ~Arg3Guard() {
        void* v10 = *(void**)(p + 0x38);
        if (v10) {
            (*(void (**)(void*, bool))(*(char**)v10 + 0x20))(v10, v10 != (void*)p);
            *(void**)(p + 0x38) = nullptr;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_1412c51e0(Struct_1412c51e0_a1* owner /* src: GUESS (medium) */, void* collection /* src: GUESS (low) */, char* onResult /* src: GUESS (low) */) {
    Arg3Guard g3{onResult};
    uint64_t result = 0xFFFFFFFFFFFFFFFFULL;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(owner->platform)) {
        ReqData req(collection);
        ResultObj res;
        {
            CallbackObj cb;
            void** context = ((void** (*)())sub_1412b71c0)();
            sub_1412dfc70(&res, *context, req.buf, cb.buf);
        }
        result = res.handle;
        if (result != 0xFFFFFFFFFFFFFFFFULL) {
            AllocTask* t = new AllocTask(&res, onResult);
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)t);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::CreateCollection", 0, 0);
        }
    }
    return result;
}
