// name: BSPlatform::Mods_SearchDefaultContent_14127be20  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::SearchDefaultContent" to the log for the service call it makes)
// sub_14127be20: initiates a bnet::Mods::SearchDefaultContent async request from a BSUserContent array
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14127be20_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14127be20_cur {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    char* unk08;                        // 08
    unsigned char _pad_10[0x8];
    char* unk18;  // 18
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_14127be20_cur) == 0x28, "Struct_14127be20_cur layout");
}

namespace {
// Struct_14127be20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127be20_a2 {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14127be20_a2) == 0x18, "Struct_14127be20_a2 layout");
}

namespace {
// Struct_14127be20_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127be20_v9 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char inlineText;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14127be20_v9) == 0x18, "Struct_14127be20_v9 layout");
}

struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(int* rec);  // 14125b1d0
extern "C" void FixedString_Assign_OrWarn_70690(char* a1, char* text);  // 141270690
extern "C" long long bnet_FixedVector_push_back_74a60(long long* self, long long* item);  // 141274a60
extern "C" void bnet_Mods_SearchParams_ctor(void* object);  // 141281300
extern "C" void bnet_SearchParams_dtor(void* self);  // 141282420
extern "C" char* bnet_Optional_value_84170(char* self);  // 141284170
extern "C" void DestroyObject_84e20(void*** a);  // 141284e20
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" long long bnet_FixedVector_push_back_85c00(long long* self, long long* item);  // 141285c00
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long sub_1412b4b20();
extern "C" unsigned int sub_1412e28b0();
extern "C" void* bnet_Mods_StartContentSearchRequest(void* ret_storage, void* req_data, void* cb);  // 1412e5dd0

extern "C" char* DAT_1431e0138;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141ad1848[];
extern "C" void* vtbl_141ad18c8[];
extern "C" void* vtbl_141ad1c38[];

namespace {

struct StdFunc {
    char storage[0x38];
    void* impl;

    __forceinline ~StdFunc() {
        void* p = impl;
        if (p) {
            bool not_self = (p != (void*)this);
            (*(void (**)(void*, bool))(*(uintptr_t*)p + 0x20))(p, not_self);
            impl = nullptr;
        }
    }
};

struct ReqData {
    int f0;
    char f4;
    char pad5[3];
    int f8;
    char fc;
    char padd[19];
    uint64_t f20;
    char f28;
    char pad29[7];
    uint64_t f30;
    char f38;
    char pad39[7];
    char f40[8];
    uint64_t f48;
    char f50;
    char pad51[0xFF];
    char f150;
    char pad151[0x15F];
    long long f2b0[22];
    long long f360[109];

    __forceinline ReqData() {
        bnet_Mods_SearchParams_ctor(this);
    }
    __forceinline ~ReqData() {
        bnet_SearchParams_dtor(this);
    }
};

struct TempItem {
    int a;
    int b;
    BSStr s1;
    BSStr s2;
};

struct CallbackObj {
    void* vtbl;
    void* callable_ptr;
    void (*deleter)(void***);
    void* callable_vtbl;
    char pad_callable[0x58];
    uint64_t f78;
    uint64_t f80;
    void (*f88)(uint64_t);
    uint64_t f90;
    uint64_t f98;
    uint64_t fa0;
    uint64_t fa8;
    char fb0;
    char pad_b1[0x207];
    uint64_t f2b8;
    char f2c0;
    char pad_2c1[0x1FF];
    uint64_t f4c0;
    char f4c8;
    char pad_4c9[7];

    __forceinline ~CallbackObj() {
        if (f88) {
            f88(f80);
        }
        f80 = 0;
        if (deleter) {
            deleter((void***)callable_ptr);
        }
        callable_ptr = nullptr;
    }
};

struct SearchResult {
    uint64_t pad0;
    uint64_t handle;
    void* cleanup_data[3];

    __forceinline ~SearchResult() {
        std_shared_ptr_dtor_84e80(cleanup_data);
    }
};

struct AsyncReqBase {
    void* vtbl;
    char pad[0x40];

    __forceinline AsyncReqBase(SearchResult* r) {
        ((void* (*)(void*, void*))BSAsyncRequestBase_ctor)(this, r);
    }
};

struct AsyncReq : AsyncReqBase {
    char func_storage[0x38];
    void* func_impl;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AsyncReq(SearchResult* r, StdFunc* a3) : AsyncReqBase(r) {
        vtbl = vtbl_141ad1848;
        void* dst_func = func_storage;
        func_impl = nullptr;
        void* p = a3->impl;
        if (p) {
            if (p != (void*)a3) {
                func_impl = p;
                a3->impl = nullptr;
            } else {
                func_impl = (*(void* (**)(void*, void*))(*(uintptr_t*)p + 0x8))(p, dst_func);
                void* p2 = a3->impl;
                if (p2) {
                    bool not_self = (p2 != (void*)a3);
                    (*(void (**)(void*, bool))(*(uintptr_t*)p2 + 0x20))(p2, not_self);
                    a3->impl = nullptr;
                }
            }
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_14127be20(void* a1, Struct_14127be20_a2* searchInput /* src: GUESS (low) */, StdFunc* callbackHolder /* src: GUESS (low) */) {
    (void)a1;
    StdFunc& func_guard = *callbackHolder;
    uint64_t res = 0xFFFFFFFFFFFFFFFFULL;

    char* g = g_pBSPlatform_BSBethesdaPlatform;
    if (g && g[0xA] != 0 && searchInput->count > 0) {
        ReqData req;

        uint64_t text = sub_1412b4b20();
        if (req.f150) {
            Struct_14127be20_v9* optionalSlot = (Struct_14127be20_v9*)bnet_Optional_value_84170(req.f40);
            optionalSlot->length = 0;
            optionalSlot->inlineText = 0;
            FixedString_Assign_OrWarn_70690((char*)optionalSlot, (char*)text);
        } else {
            req.f48 = 0;
            req.f50 = 0;
            FixedString_Assign_OrWarn_70690(req.f40, (char*)text);
            req.f150 = 1;
        }

        long long tmp = sub_1412e28b0();
        bnet_FixedVector_push_back_74a60(req.f2b0, &tmp);

        req.f0 = 1;
        if (!req.f4) req.f4 = 1;
        req.f8 = 1;
        if (!req.fc) req.fc = 1;
        req.f20 = 1;
        if (!req.f28) req.f28 = 1;

        uint32_t count = searchInput->count;
        req.f30 = count;
        if (!req.f38) req.f38 = 1;

        Struct_14127be20_cur* cur = (Struct_14127be20_cur*)(count ? searchInput->entries : nullptr);
        while (true) {
            uint32_t c = searchInput->count;
            char* end = c ? (searchInput->entries + 0x28ULL * c) : nullptr;
            if ((char*)cur == end)
                break;

            TempItem item;
            tmp = (long long)&item;
            item.a = *(int*)cur;
            item.b = cur->unk04;
            item.s1.data = nullptr;
            item.s1.size = 0;
            const char* s1_src = cur->unk08;
            if (!s1_src) s1_src = str_Empty_19;
            BSString_Set_0d710(&item.s1, s1_src, 0);

            item.s2.data = nullptr;
            item.s2.size = 0;
            const char* s2_src = cur->unk18;
            if (!s2_src) s2_src = str_Empty_19;
            BSString_Set_0d710(&item.s2, s2_src, 0);

            if (BSPlatform_ContentId_IsSet_AndRelease(&item.a)) {
                tmp = (long long)BSPlatform_ContentId_GetText((char*)cur);
                bnet_FixedVector_push_back_85c00(req.f360, &tmp);
            }
            ++cur;
        }

        SearchResult sres;
        {
            CallbackObj cb;
            cb.callable_vtbl = vtbl_141ad1c38;
            cb.callable_ptr = &cb.callable_vtbl;
            cb.deleter = DestroyObject_84e20;
            cb.f78 = 0xFFFFFFFFFFFFFFFFULL;
            cb.f80 = 0;
            cb.f88 = nullptr;
            cb.f90 = 0;
            cb.f98 = 0xFFFFFFFFFFFFFFFFULL;
            cb.fa8 = 0;
            cb.fb0 = 0;
            cb.f2b8 = 0;
            cb.f2c0 = 0;
            cb.f4c0 = 0;
            cb.f4c8 = 0;
            cb.vtbl = vtbl_141ad18c8;

            bnet_Mods_StartContentSearchRequest(&sres, &req, &cb);
        }

        res = sres.handle;
        if (res != 0xFFFFFFFFFFFFFFFFULL) {
            AsyncReq* areq = new AsyncReq(&sres, &func_guard);
            BSPlatform_BSAsyncRequestMap_Add(res, (unsigned long long)areq);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)res, "bnet::Mods::SearchDefaultContent", 0, 0);
        }
    }

    return res;
}
