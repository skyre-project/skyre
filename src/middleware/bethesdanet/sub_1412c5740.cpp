// name: BSPlatform::Mods_UpdateCollection  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::UpdateCollection" to the log for the service call it makes)
// sub_1412c5740: bnet::Mods::UpdateCollection wrapper
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412c5740_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c5740_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c5740_a1) == 0x10, "Struct_1412c5740_a1 layout");
}

namespace {
// Struct_1412c5740_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c5740_a2 {
    unsigned char _pad_0[0xB0];
    unsigned int unkB0;                 // B0
    unsigned int unkB4;                 // B4
    char* unkB8;                        // B8
    unsigned char _pad_C0[0x8];
    char* unkC8;  // C8
};
static_assert(sizeof(Struct_1412c5740_a2) == 0xD0, "Struct_1412c5740_a2 layout");
}

struct BSStr {
    const char* data;
    unsigned int len;
    unsigned int cap;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void sub_1412770e0(void* src, void* dst);
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long* sub_1412b71c0();
extern "C" void** BSPlatform_BSAsyncRequest_ctor_c8280(void** self, void* unused, void** src);  // 1412c8280
extern "C" void bnet_Mods_UpdateCollectionParameters_dtor(char* self);  // 1412c8b90
extern "C" void DestroyObject_cbb60(void*** a);  // 1412cbb60
extern "C" char* bnet_Mods_StartUpdateCollection(char* a1, unsigned long long key, const char* pathSuffix, void* metadata, void* factory);  // 1412e7fd0

extern "C" void* vtbl_141adfda8[];
extern "C" void* vtbl_141ae03e0[];
extern "C" char DAT_141b58020;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct ReqId {
    unsigned int f0;
    unsigned int f4;
    BSStr s1;
    BSStr s2;
};

struct ResultBuf {
    unsigned long long f0;
    long long handle;
    void* inner[3];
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

struct CollectionData {
    char raw[0x720];
    __m128i x0;
    __m128i x1;

    __forceinline CollectionData() {
        raw[0x110] = 0;
        raw[0x178] = 0;
        raw[0x2A0] = 0;
        raw[0x3C8] = 0;
        raw[0x4F0] = 0;
        raw[0x4FC] = 0;
        raw[0x501] = 0;
        raw[0x503] = 0;
        raw[0x6A8] = 0;
        raw[0x718] = 0;
        x0 = _mm_setzero_si128();
        x1 = _mm_setzero_si128();
    }
    __forceinline ~CollectionData() {
        bnet_Mods_UpdateCollectionParameters_dtor(raw);
    }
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

extern "C" long long sub_1412c5740(Struct_1412c5740_a1* owner /* src: GUESS (medium) */, Struct_1412c5740_a2* source /* src: GUESS (medium) */, void** src /* src: GUESS (medium) */) {
    long long result = -1;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(owner->platform)) {
        CollectionData col;
        sub_1412770e0(source, col.raw);

        CallbackBuf cb;
        cb.callable_vptr = vtbl_141ae03e0;
        cb.callable_ptr = &cb.callable_vptr;
        cb.deleter = &DestroyObject_cbb60;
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
        cb.vptr = vtbl_141adfda8;

        ReqId req;
        req.f0 = source->unkB0;
        req.f4 = source->unkB4;
        req.s1.data = nullptr;
        req.s1.len = 0;
        const char* defStr = &str_Empty_19;
        const char* s1Src = source->unkB8;
        if (!s1Src) s1Src = defStr;
        BSString_Set_0d710(&req.s1, s1Src, 0);

        req.s2.data = nullptr;
        req.s2.len = 0;
        const char* s2Src = source->unkC8;
        if (s2Src) defStr = s2Src;
        BSString_Set_0d710(&req.s2, defStr, 0);

        unsigned long long* ctx = sub_1412b71c0();
        const char* idStr = BSPlatform_ContentId_GetText((char*)&req);
        ResultBuf res;
        bnet_Mods_StartUpdateCollection((char*)&res, *ctx, idStr, col.raw, &cb);
        BSPlatform_ContentId_dtor((char*)&req);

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
                task = BSPlatform_BSAsyncRequest_ctor_c8280((void**)mem, &res, src);
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)task);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::UpdateCollection", 0, 0);
        }
        std_shared_ptr_dtor_84e80(res.inner);
    }
    void** fn = (void**)src[7];
    if (fn) {
        bool not_local = (fn != src);
        (*(void (**)(void**, bool))(*(char**)fn + 0x20))(fn, not_local);
        src[7] = nullptr;
    }
    return result;
}
