// BSPlatform__BSUserContentSearcherAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUserContentSearcherAgent.h
#include "types/_nested.h"
#include "public_slots.h"
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSUserContentSearcherAgent.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14132dae0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132dae0_data_el {
    unsigned char contentId[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_14132dae0_data_el) == 0x28, "Struct_14132dae0_data_el layout");
}

namespace {
// Struct_14132bcb0_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132bcb0_holder {
    unsigned char _pad_0[0x38];
    char* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132bcb0_holder) == 0x40, "Struct_14132bcb0_holder layout");
}

namespace {
// Struct_14132be60_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132be60_unk08 {
    unsigned char _pad_0[0xB];
    unsigned char unk0B;  // 0B
};
static_assert(sizeof(Struct_14132be60_unk08) == 0xC, "Struct_14132be60_unk08 layout");
}

namespace {
// Struct_14132be60_query: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132be60_query {
    unsigned char _pad_0[0x8];
    unsigned long long requestedCount;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x18];
    char* searchText;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132be60_query) == 0x30, "Struct_14132be60_query layout");
}

namespace {
// Struct_14132be60_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132be60_owner {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132be60_owner) == 0x40, "Struct_14132be60_owner layout");
}

namespace {
// Struct_14132be60_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132be60_block {
    unsigned char _pad_0[0x10];
    unsigned char pagedSearch[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14132be60_block) == 0x18, "Struct_14132be60_block layout");
}

namespace {
// Struct_14132be60_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132be60_objPtr {
    unsigned char _pad_0[0x6E0];
    long long requestHandle;  // 6E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132be60_objPtr) == 0x6E8, "Struct_14132be60_objPtr layout");
}

namespace {
// Struct_14132b310_ctxHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132b310_ctxHolder {
    void* manager;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14132b310_ctxHolder) == 0x8, "Struct_14132b310_ctxHolder layout");
}

// Opaque_14132be60_taskMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14132be60_taskMem;

// Opaque_14132be60_taskObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14132be60_taskObj;

// Opaque_14132d640_reqObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14132d640_reqObj;

// Opaque_14132d840_pending: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14132d840_pending;

// Opaque_14132da40_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14132da40_result;

namespace {
// Struct_14132dae0_fnStorage: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132dae0_fnStorage {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14132dae0_fnStorage) == 0x40, "Struct_14132dae0_fnStorage layout");
}

namespace {
// Struct_14132d640_cbBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132d640_cbBase {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* callable;                        // 08  src: GUESS (medium)
    void* destroyCallable;                        // 10  src: GUESS (medium)
    void* callableStorage;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x58];
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;                    // A8
    char unkB0;                         // B0
    unsigned char _pad_B1[0x207];
    long long unk2B8;                   // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x1FF];
    long long unk4C0;                   // 4C0
    char unk4C8;                        // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14132d640_cbBase) == 0x4D0, "Struct_14132d640_cbBase layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void* bnet_Buffer_Close_6ded0(void** self);  // 14126ded0
extern "C" void bnet_SearchParams_Clear(char* self);  // 141281fb0
extern "C" void* bnet_Optional_value_841e0(char* a1);  // 1412841e0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" void sub_1412e3b10(void* out, void* ctx, void* req, void* cb);
extern "C" void** BSPlatform_BSAsyncRequest_ctor_34960(void** self, void* a2, char* src);  // 141334960
extern "C" void DestroyObject_3b770(void*** a);  // 14133b770
extern "C" long long bnet_Mods_SearchParams_SetDefaults(char* self);  // 14133d920
extern "C" char vtbl_141ad18c8[];
extern "C" char vtbl_141aefc90[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct ArgCleanup {
    char* p;
    __forceinline ArgCleanup(char* a) : p(a) {}
    __forceinline ~ArgCleanup() {
        char* v9 = *(char**)(p + 0x38);
        if (v9) {
            bool ne = (v9 != p);
            ((void (*)(char*, bool))(*(const StdFunctionImpl_vtbl**)v9)->DeleteThis)(v9, ne);  // class: GUESS (confidence: medium) (read, not recorded)
            *(uint64_t*)(p + 0x38) = 0;
        }
    }
};

struct ReqBase {
    char raw[0x360];
    __forceinline ReqBase() {
        raw[0x004] = 0;
        raw[0x00C] = 0;
        raw[0x018] = 0;
        raw[0x028] = 0;
        raw[0x038] = 0;
        raw[0x150] = 0;
        raw[0x158] = 1;
        raw[0x1C0] = 0;
        raw[0x2A0] = 0;
        raw[0x2A9] = 0;
        *(__m128i*)(raw + 0x2B0) = _mm_setzero_si128();
        *(__m128i*)(raw + 0x2C0) = _mm_setzero_si128();
        *(uint64_t*)(raw + 0x318) = 0;
        *(__m128i*)(raw + 0x320) = _mm_setzero_si128();
        *(uint64_t*)(raw + 0x330) = 0;
    }
    __forceinline ~ReqBase() {
        bnet_SearchParams_Clear(raw);
    }
};

struct ReqOpt {
    uint16_t val;
    char pad[6];
    __forceinline ReqOpt() {
        *((uint8_t*)&val + 1) = 0;
    }
    __forceinline ~ReqOpt() {
        *((uint8_t*)&val + 1) = 0;
    }
};

struct ReqSub {
    void* ptrs[52];
    __forceinline ReqSub() {
        *(__m128i*)&ptrs[0] = _mm_setzero_si128();
        *(__m128i*)&ptrs[2] = _mm_setzero_si128();
    }
    __forceinline ~ReqSub() {
        bnet_Buffer_Close_6ded0(ptrs);
    }
};

struct FullReq {
    ReqBase base;
    ReqOpt opt;
    ReqSub sub;
    __forceinline FullReq() {
        bnet_Mods_SearchParams_SetDefaults(base.raw);
        if (*((uint8_t*)&opt.val + 1)) {
            *(uint8_t*)bnet_Optional_value_841e0((char*)&opt.val) = 1;
        } else {
            opt.val = 0x101;
        }
    }
};

struct CbFn1 {
    void*** ptr;
    void(__fastcall* dtor)(void***);
    void* storage[12];
    uint64_t minus1;
    __forceinline CbFn1(char* a1) {
        storage[1] = a1;
        storage[0] = vtbl_141aefc90;
        ptr = (void***)storage;
        dtor = &DestroyObject_3b770;
        minus1 = ~0ULL;
    }
    __forceinline ~CbFn1() {
        if (dtor) {
            dtor(ptr);
        }
        ptr = nullptr;
    }
};

struct CbFn2 {
    void* ptr;
    void(__fastcall* dtor)(void*);
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    char f30;
    char pad1[0x207];
    uint64_t f238;
    char f240;
    char pad2[0x1FF];
    uint64_t f440;
    char f448;
    char pad3[7];
    __forceinline CbFn2() {
        _mm_storeu_si128((__m128i*)&ptr, _mm_setzero_si128());
        f10 = 0;
        f18 = ~0ULL;
        f28 = 0;
        f30 = 0;
        f238 = 0;
        f240 = 0;
        f440 = 0;
        f448 = 0;
    }
    __forceinline ~CbFn2() {
        if (dtor) {
            dtor(ptr);
        }
        ptr = nullptr;
    }
};

struct CallbackObj {
    void* vptr;
    CbFn1 fn1;
    CbFn2 fn2;
    __forceinline CallbackObj(char* a1) : fn1(a1), fn2() {
        vptr = vtbl_141ad18c8;
    }
};

struct ResultSub {
    void* data[3];
    __forceinline ~ResultSub() {
        std_shared_ptr_dtor_84e80(data);
    }
};

struct ResultObj {
    uint64_t f0;
    int64_t f8;
    ResultSub sub;
};

struct HeapTask {
    char pad[0x88];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HeapTask(void* res, char* a2) {
        BSPlatform_BSAsyncRequest_ctor_34960((void**)this, res, a2);
    }
};

}
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned char sub_1412566d0(char* a);
extern "C" unsigned char sub_1412566d0_2(char* a, void* b);
#pragma comment(linker, "/alternatename:sub_1412566d0_2=sub_1412566d0")
extern "C" void sub_140eb1100_1(void* p);
#pragma comment(linker, "/alternatename:sub_140eb1100_1=sub_140eb1100")
extern "C" long long BSPlatform_BSBethesdaPlatform_RequestCuratedList(char* a, long long b, char* c);  // 141256530
namespace {
struct Guard {
    long long v;
    ~Guard() { sub_140eb1100_1(this); }
};
}
namespace {
struct BSStr {
    char* data;
    uint32_t len;
    uint32_t cap;
};

struct SearchArray {
    BSStr* data;
    uint64_t unk08;
    uint32_t count;
    uint32_t pad14;
};

struct SearchHolder {
    uint64_t unk0;
    int64_t handle;
    void* cleanup[3];
};

struct FuncBuf {
    uint8_t buf[56];
    uint64_t vtable_ptr;
};

struct SharedPtrPair {
    void* ptr;
    volatile long* ref;
};

struct CallbackObj_14132be60 {
    void* vftable;
    void* callable_ptr;
    void (*destroy_fn)(void***);
    void* callable_storage[2];
    BSStr str;
    uint8_t pad50[0x40];
    uint64_t f90;
    void* f98;
    void (*fa0)(void*);
    uint64_t fa8;
    uint64_t fb0;
    uint64_t fb8;
    uint64_t fc0;
    uint8_t fc8[0x208];
    uint64_t f2d0;
    uint8_t f2d8[0x200];
    uint64_t f4d8;
    uint8_t f4e0[0x10];
};

struct EHGuard {
    ~EHGuard() {}
};
}
extern "C" void* vtbl_141ad18a8[];
extern "C" void* vtbl_141aef9e0[];
extern "C" void* vtbl_141aefe98[];
extern "C" void* vtbl_141aefec0[];
extern "C" char DAT_141b58020[];
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSTArray_CopyTo_AtOffset_0x48(char* a, void* outArr);  // 1412610e0
extern "C" void sub_141261200(char* a, unsigned char b, void* req);
extern "C" void bnet_Mods_SearchParams_ctor(void* req);  // 141281300
extern "C" void bnet_SearchParams_dtor(void* self);  // 141282420
extern "C" long long bnet_Mods_SearchPlayerContent(long long self, long long key, long long filter, char** factory);  // 1412e6950
extern "C" void BSPlatform_pagedPlayerContentSearch_ctor(void* self, void* funcBuf, void* req, unsigned int doubleCount, unsigned int count, const char* str);  // 141335e10
extern "C" void DestroyObject_3b7d0(void*** a);  // 14133b7d0
extern "C" void sub_14133bde0(void*** a);
extern "C" void std_Ref_count_obj_Destroy_3bf30(void* p);  // 14133bf30
extern "C" int64_t BSPlatform_pagedPlayerContentSearch_Start(void* sharedPair);  // 14133ca10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void DestroyObject_3b800(void*** a);  // 14133b800
extern "C" void* bnet_Mods_UploadContent(void* out, long long a, void* args, void* cb);  // 1412e1dd0
extern "C" long long BSAsyncRequest_std_function_ctor(void* self, void* res, void* source);  // 141334a00
extern "C" char DAT_141af0050[];
extern "C" char DAT_141adfcd8[];
namespace {
struct Args {
    char* url;
    char flag;
    char has;
    long long z;
    char b;
};

struct CbGuard {
    unsigned long long* cb;
    explicit CbGuard(unsigned long long* p) : cb(p) {}
    ~CbGuard() {
        char* c = (char*)cb;
        void (*f1)(void*) = *(void (**)(void*))(c + 0x88);
        if (f1) {
            f1(*(void**)(c + 0x80));
        }
        *(void**)(c + 0x80) = 0;
        void (*f2)(void*) = *(void (**)(void*))(c + 0x10);
        if (f2) {
            f2(*(void**)(c + 8));
        }
        *(void**)(c + 8) = 0;
    }
};

struct ResGuard {
    void** slot;
    explicit ResGuard(void** p) : slot(p) {}
    ~ResGuard() { std_shared_ptr_dtor_84e80(slot); }
};
}
extern "C" void DestroyObject_3b820(void*** a);  // 14133b820
extern "C" void* sub_1412e1440(void* out, long long a, void* args, void* cb);
extern "C" char DAT_141af0140[];
extern "C" char DAT_141aef878[];
extern "C" void* sub_14132eea0(BSPlatform__BSUserContentSearcherAgent* a, void* b, void* c);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned long long std_vector_Emplace_reallocate_80b30(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 141280b30
extern "C" long long std_vector_Reallocate_85760(long long* self, long long capacity);  // 141285760
extern "C" __declspec(noreturn) void std_vector_Xlen_85a20();
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void** BSAsyncRequestBase_ctor(void** self);  // 1412b1fc0
extern "C" void* bnet_Mods_SearchPlayerBundles(void* ret, void* mgr, void* req, void* cb);  // 1412e6530
extern "C" void* bnet_Mods_SearchBundlesParams_ctor(char* a1);  // 1413356d0
extern "C" void bnet_Mods_SearchBundlesParams_dtor(char* self);  // 141336f00
extern "C" void DestroyObject_3b860(void*** a);  // 14133b860
extern "C" char vtbl_141ad1848[];
extern "C" char vtbl_141aef698[];
extern "C" char vtbl_141af00f0[];
extern "C" int DAT_1420d5024;
namespace {

struct EhGuard {
    int dummy;
    ~EhGuard() {}
};

struct RequestLocal {
    char pad[0x358];
    unsigned long long begin;
    unsigned long long end;
    unsigned long long cap;
    unsigned long long count;
    unsigned long long fixed[4];
    char tail[0x2A8];
};

struct SearchResult {
    unsigned long long unk0;
    long long handle;
    void* cleanup[3];
};

struct CallbackStorage {
    void* vtbl;
    void* callable_ptr;
    void (*destroy_fn)(void***);
    void* callable_vtbl;
    unsigned long long pad[11];
    unsigned long long f608;
    unsigned long long f610;
    void (*f618)(unsigned long long);
    unsigned long long f620;
    unsigned long long f628;
    unsigned long long f630;
    unsigned long long f638;
    char f640[0x208];
    unsigned long long f848;
    char f850[0x200];
    unsigned long long fa50;
    char fa58[8];
};

}
extern "C" char DAT_141aef540[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
namespace {
}
namespace {
// Struct_14132d250_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132d250_a3 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132d250_a3) == 0x40, "Struct_14132d250_a3 layout");
}
namespace {
struct Buf {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    char f20;
};
}
extern "C" const char* sub_1412b4f30();
extern "C" void* bnet_Mods_StartContentSearchRequest(void* a1, void* filter, void* factory);  // 1412e5dd0
extern "C" void FixedString_Assign_OrWarn_f5c70(void* self, const char* s);  // 1412f5c70
extern "C" void DestroyObject_3b7e0(void*** a);  // 14133b7e0
extern "C" char vtbl_141af0190[];
namespace {

struct ReqObj {
    int32_t f0;
    char f4;
    char pad5[3];
    int32_t f8;
    char fC;
    char padD[0x30 - 0xD];
    int64_t f30;
    char f38;
    char pad39[0x358 - 0x39];
    uint16_t f358;
    char pad35A[0x448 - 0x35A];
    Buf f448;  // 0x28 bytes (8-aligned): ends at +0x470
    char pad470[0x490 - 0x470];  // was pad469[0x27]: f490 sat at +0x497; retail (base rbp+0x430) cmp byte [rbp+0x8c0]
    char f490;
    char pad491[0x680 - 0x491];

    __forceinline ReqObj() {
        static_assert(__builtin_offsetof(ReqObj, f490) == 0x490 && sizeof(ReqObj) == 0x680, "ReqObj layout (retail)");
        ((void* (*)(void* a1))bnet_Mods_SearchParams_ctor)(this);
    }
    __forceinline ~ReqObj() {
        bnet_SearchParams_dtor(this);
    }
};

struct RespObj {
    uint64_t f0;
    int64_t f8;
    void* f10[3];

    __forceinline ~RespObj() {
        ((void (*)(void* self))std_shared_ptr_dtor_84e80)(f10);
    }
};

struct CallbackObj_14132d250 {
    void* vtbl;
    void* callable_ptr;
    void (*callable_dtor)(void***);
    void* callable_vtbl;
    __m128i capture;
    char pad30[0x78 - 0x30];
    uint64_t f78;
    void* f80;
    void (*f88)(void*);
    uint64_t f90;
    uint64_t f98;
    uint64_t fA0;
    uint64_t fA8;
    char fB0;
    char padB1[0x2B8 - 0xB1];
    uint64_t f2B8;
    char f2C0;
    char pad2C1[0x4C0 - 0x2C1];
    uint64_t f4C0;
    char f4C8;
    char pad4C9[7];

    __forceinline ~CallbackObj_14132d250() {
        if (f88) {
            f88(f80);
        }
        f80 = nullptr;
        if (callable_dtor) {
            callable_dtor((void***)callable_ptr);
        }
        callable_ptr = nullptr;
    }
};

struct AllocHolder {
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    char data[0x88];
    __forceinline AllocHolder(void* a2, char* a3) {
        ((void* (*)(void* self, void* a2, void* src))BSPlatform_BSAsyncRequest_ctor_34960)(this, a2, a3);
    }
};

}
namespace {
// Struct_14132e070_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132e070_req {
    unsigned char _pad_0[0x318];
    unsigned long long unk318;  // 318
    unsigned char _pad_320[0x10];
    unsigned long long unk330;  // 330
};
static_assert(sizeof(Struct_14132e070_req) == 0x338, "Struct_14132e070_req layout");
}
namespace {
// Struct_14132e070_cb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132e070_cb {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* callable;                        // 08  src: GUESS (medium)
    void* destroyCallable;                        // 10  src: GUESS (medium)
    void* callableStorage;                        // 18  src: GUESS (medium)
    unsigned long long owner;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x50];
    unsigned long long unk78;           // 78
    unsigned long long cleanupContext;           // 80  src: GUESS (low)
    unsigned char _pad_88[0x8];
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned char _pad_A0[0x8];
    unsigned long long unkA8;  // A8
    unsigned char _pad_B0[0x208];
    unsigned long long unk2B8;  // 2B8
    unsigned char _pad_2C0[0x200];
    unsigned long long unk4C0;  // 4C0
};
static_assert(sizeof(Struct_14132e070_cb) == 0x4C8, "Struct_14132e070_cb layout");
}
namespace {
// Struct_14132e070_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14132e070_res {
    unsigned char _pad_0[0x8];
    unsigned long long requestHandle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132e070_res) == 0x10, "Struct_14132e070_res layout");
}
namespace {
// Struct_14132e070_owner: a record only this function uses, as far as it is known; src: SHAPE (used as BSPlatform::BSUserContentSearcherAgent by the code it comes from or goes to, field names from there)
struct Struct_14132e070_owner {
    unsigned char _pad_0[0x8];
    char* bethesdaPlatform;  // 08
};
static_assert(sizeof(Struct_14132e070_owner) == 0x10, "Struct_14132e070_owner layout");
}
namespace {
// Struct_14132e070_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132e070_mgr {
    void* instance;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132e070_mgr) == 0x8, "Struct_14132e070_mgr layout");
}
extern "C" void DestroyObject_3b810(void*** a);  // 14133b810
extern "C" void* sub_1412e3170(void* out, void* mgr, void* req, void* cb);
extern "C" void* vtbl_141aef8c0[];
extern "C" void* vtbl_141aef940[];
extern "C" void* vtbl_141af01e0[];
namespace {

struct StdFuncGuard {
    uint64_t a2;
    ~StdFuncGuard() {
        uint64_t cbObj = *(uint64_t*)(a2 + 0x38);  // src: GUESS (low)
        if (cbObj) {
            bool ne = (cbObj != a2);
            ((void (*)(unsigned long long, bool))(*(const StdFunctionImpl_vtbl**)cbObj)->DeleteThis)(cbObj, ne);  // class: GUESS (confidence: medium) (read, not recorded)
            *(uint64_t*)(a2 + 0x38) = 0;
        }
    }
};

struct alignas(16) StackBlock {
    uint8_t res[0x28];
    uint8_t req[0x360];
    uint8_t cb[0x4D0];
};

struct AsyncReqAlloc {
    uint64_t data[17];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AsyncReqAlloc(void* res, uint64_t a2) {
        auto f = reinterpret_cast<void** (*)(void**, void*)>(&BSAsyncRequestBase_ctor);
        f((void**)this, res);
        *(void***)this = vtbl_141aef8c0;
        uint64_t* r14 = (uint64_t*)((char*)this + 0x48);
        r14[7] = 0;
        uint64_t v9 = *(uint64_t*)(a2 + 0x38);
        if (v9) {
            if (v9 != a2) {
                r14[7] = v9;
                *(uint64_t*)(a2 + 0x38) = 0;
            } else {
                r14[7] = ((unsigned long long (*)(unsigned long long, unsigned long long*))(*(const StdFunctionImpl_vtbl**)v9)->Move)(v9, r14);  // class: GUESS (confidence: medium) (read, not recorded)
                uint64_t v11 = *(uint64_t*)(a2 + 0x38);
                if (v11) {
                    bool ne = (v11 != a2);
                    ((void (*)(unsigned long long, bool))(*(const StdFunctionImpl_vtbl**)v11)->DeleteThis)(v11, ne);  // class: GUESS (confidence: medium) (read, not recorded)
                    *(uint64_t*)(a2 + 0x38) = 0;
                }
            }
        }
    }
};

}

// sub_14132b310  name: bnet::Mods::ListSubscribedContent  // src: GUESS (confidence: high) (the dispatch call passes the literal "bnet::Mods::ListSubscribedContent" as its name string)
// sub_14132b310: bnet::Mods::ListSubscribedContent request builder and dispatcher
long long BSPlatform__BSUserContentSearcherAgent::ListSubscribedContent(char* src /* src: GUESS (low) */) {
    SKD_FN(14132b310);
    ArgCleanup cleanA2(src);
    long long result = -1;  // src: GUESS (medium) (returned, -1 on failure)
    if (BSPlatform_BSBethesdaPlatform_IsAvailable((char*)this->bethesdaPlatform)) {
        FullReq req;  // src: GUESS (medium) (request block)
        ResultObj res;  // src: GUESS (medium) (filled by dispatcher)
        {
            CallbackObj cb((char*)this);  // src: GUESS (medium) (callback wrapping self)
            Struct_14132b310_ctxHolder* ctxHolder = (Struct_14132b310_ctxHolder*)(((void*** (*)())sub_1412b71c0)());  // src: GUESS (low) (dispatch context)
            sub_1412e3b10(&res, ctxHolder->manager, &req, &cb);
        }
        result = res.f8;
        if (res.f8 != -1) {
            // Heap task owns the callback chain; handed to the dispatcher below.
            HeapTask* task = new HeapTask(&res, src);  // src: GUESS (medium) (heap task)
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)task);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::ListSubscribedContent", 0, 0);
        }
    }
    return result;
}

// sub_14132bcb0  name: BSPlatform_InvokeHolderCallbackAndRelease  // src: GUESS (confidence: low) (guarded lookup via sub_141256530, calls holder+0x38 callback, then releases it via vtable+0x20)
// sub_14132bcb0: guarded lookup via sub_141256530, vtable callback on holder+0x38, release of holder+0x38.
long long BSPlatform__BSUserContentSearcherAgent::sub_14132bcb0(char* holder /* src: GUESS (low) */) {
    SKD_FN(14132bcb0);
    long long result = -1;  // src: GUESS (medium)
    {
        Guard g;  // src: GUESS (low)
        g.v = 0;
        if (sub_1412566d0_2((char*)this->bethesdaPlatform, &g.v)) {
            alignas(8) unsigned char frameBuf[0x40];  // frame_fix: retail frame object v9 (v9,v10), class 25
            typedef char outBuf_t[56];
            outBuf_t& outBuf = *reinterpret_cast<outBuf_t*>(frameBuf + 0x0);  // src: GUESS (low)
            typedef volatile long long cbResult_t;
            cbResult_t& cbResult = *reinterpret_cast<cbResult_t*>(frameBuf + 0x38);  // src: GUESS (low)
            volatile char* frameAlias = outBuf;  // src: GUESS (low)
            cbResult = 0;
            char* cb = ((Struct_14132bcb0_holder*)holder)->impl;  // src: GUESS (medium)
            if (cb)
                cbResult = (*(long long (**)(char*, char*))(*(char**)cb))(cb, outBuf);
            result = BSPlatform_BSBethesdaPlatform_RequestCuratedList((char*)this->bethesdaPlatform, g.v, outBuf);
        }
    }
    char* cbOuter = ((Struct_14132bcb0_holder*)holder)->impl;  // src: GUESS (medium)
    if (cbOuter) {
        (*(void (**)(char*, bool))(*(char**)cbOuter + 0x20))(cbOuter, cbOuter != holder);
        ((Struct_14132bcb0_holder*)holder)->impl = nullptr;
    }
    return result;
}

// sub_14132be60  name: BSPlatform::SearchPlayerContent  // src: GUESS (confidence: medium) (Dispatches paged search when count<=12, else queues bnet::Mods::SearchPlayerContent; folder is BSPla)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14132be60: dispatches player content search (paged <= 12 or direct bnet::Mods::SearchPlayerContent)
int64_t BSPlatform__BSUserContentSearcherAgent::SearchPlayerContent(char* query /* src: GUESS (low) */, char* owner /* src: GUESS (low) */) {
    SKD_FN(14132be60);
    EHGuard eh;
    int64_t result = -1;

    if (BSPlatform_BSBethesdaPlatform_IsAvailable((char*)this->bethesdaPlatform)) {
        uint8_t searchReq[1712];  // src: GUESS (medium) request block passed to the search helpers
        bnet_Mods_SearchParams_ctor(searchReq);
        sub_141261200(query, ((Struct_14132be60_unk08*)this->bethesdaPlatform)->unk0B, searchReq);

        BSStr searchStr;
        searchStr.data = nullptr;
        searchStr.len = 0;

        SearchArray arr;
        BSTArrayHeapAllocator_ctor((char*)&arr);
        BSTArrayBase_ctor((char*)&arr.count);
        BSTArray_CopyTo_AtOffset_0x48(query, &arr);

        const char* defStr = str_Empty_19;
        const char* src = defStr;
        if (arr.count != 0) {
            if (arr.data->data)
                src = arr.data->data;
        } else {
            if (((Struct_14132be60_query*)query)->searchText)
                src = ((Struct_14132be60_query*)query)->searchText;
        }
        BSString_Set_0d710(&searchStr, src, 0);

        uint64_t count = ((Struct_14132be60_query*)query)->requestedCount;
        char* strData = searchStr.data;

        if (count <= 0xC) {
            // paged path: small result set, one task block handles the whole search
            if (strData)
                defStr = strData;
            uint32_t doubleCount = count * 2;

            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            volatile long* block = (volatile long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x708, 0, false);
            if (block) {
                block[2] = 1;
                block[3] = 1;
                *(void**)block = vtbl_141aef9e0;

                FuncBuf funcBuf;  // src: GUESS (medium) output buffer for the owner callback
                funcBuf.vtable_ptr = 0;
                void*** fnObj = (void***)((Struct_14132be60_owner*)owner)->callback;
                if (fnObj) {
                    funcBuf.vtable_ptr = ((uint64_t (*)(void***, void*))(*fnObj)[0])(fnObj, funcBuf.buf);
                }
                BSPlatform_pagedPlayerContentSearch_ctor(((Struct_14132be60_block*)block)->pagedSearch, funcBuf.buf, searchReq, doubleCount, count, defStr);
            } else {
                block = nullptr;
            }

            Struct_14132be60_objPtr* objPtr = (Struct_14132be60_objPtr*)((Struct_14132be60_block*)block)->pagedSearch;
            SharedPtrPair sp = {nullptr, nullptr};
            if (block) {
                _InterlockedIncrement(block + 2);
                strData = searchStr.data;
            }
            sp.ptr = objPtr;
            sp.ref = block;
            result = BSPlatform_pagedPlayerContentSearch_Start(&sp);
            objPtr->requestHandle = result;

            if (block) {
                if (_InterlockedExchangeAdd(block + 2, -1) == 1) {
                    ((void (*)(volatile long*))(*(void***)block)[0])(block);
                    if (_InterlockedExchangeAdd(block + 3, -1) == 1) {
                        ((void (*)(volatile long*))(*(void***)block)[1])(block);
                    }
                }
                strData = searchStr.data;
            }
        } else {
            // direct path: large result set, queued as bnet::Mods::SearchPlayerContent
            BSStr lambdaStr1;
            lambdaStr1.data = nullptr;
            lambdaStr1.len = 0;
            const char* searchText = defStr;
            if (strData)
                searchText = strData;
            BSString_Set_0d710(&lambdaStr1, searchText, 0);

            CallbackObj_14132be60 cb;
            cb.vftable = vtbl_141ad18a8;

            BSStr lambdaStr2;
            lambdaStr2.data = nullptr;
            lambdaStr2.len = 0;
            const char* copiedText = defStr;
            if (lambdaStr1.data)
                copiedText = lambdaStr1.data;
            BSString_Set_0d710(&lambdaStr2, copiedText, 0);

            cb.callable_storage[0] = vtbl_141aefe98;
            cb.callable_storage[1] = this;
            cb.str.data = nullptr;
            cb.str.len = 0;
            if (lambdaStr2.data)
                defStr = lambdaStr2.data;
            BSString_Set_0d710(&cb.str, defStr, 0);

            cb.callable_storage[0] = vtbl_141aefec0;
            cb.callable_ptr = cb.callable_storage;
            cb.destroy_fn = &DestroyObject_3b7d0;

            FreeBlockAndNull((void**)&lambdaStr2.data);

            cb.f90 = -1;
            cb.f98 = nullptr;
            cb.fa0 = nullptr;
            cb.fa8 = 0;
            cb.fb0 = -1;
            cb.fc0 = 0;
            cb.fc8[0] = 0;
            cb.f2d0 = 0;
            cb.f2d8[0] = 0;
            cb.f4d8 = 0;
            cb.f4e0[0] = 0;
            cb.vftable = vtbl_141ad18c8;

            s64* svc = ((long long* (*)())sub_1412b71c0)();
            SearchHolder holder;
            bnet_Mods_SearchPlayerContent((long long)&holder, *svc, (long long)searchReq, (char**)&cb.vftable);

            if (cb.fa0)
                cb.fa0(cb.f98);
            cb.f98 = nullptr;

            if (cb.destroy_fn)
                cb.destroy_fn((void***)cb.callable_ptr);
            cb.callable_ptr = nullptr;

            FreeBlockAndNull((void**)&lambdaStr1.data);

            result = holder.handle;
            if (result != -1) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                Opaque_14132be60_taskMem* taskMem = (Opaque_14132be60_taskMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);
                Opaque_14132be60_taskObj* taskObj = nullptr;
                if (taskMem)
                    taskObj = (Opaque_14132be60_taskObj*)BSPlatform_BSAsyncRequest_ctor_34960((void**)taskMem, &holder, owner);
                BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)taskObj);
                ((void (*)(void* a, const char* name))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)result, "bnet::Mods::SearchPlayerContent");
            }
            std_shared_ptr_dtor_84e80(holder.cleanup);
        }

        BSStr* elem = arr.data;
        if (elem) {
            uint32_t cnt = arr.count;
            if (cnt) {
                u64 rem = cnt;
                do {
                    FreeBlockAndNull((void**)&elem->data);
                    elem = (BSStr*)((Struct_14132be60_block*)elem)->pagedSearch;
                    --rem;
                } while (rem);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&arr);
            arr.count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.count);
        BSTArrayHeapAllocator_dtor(&arr);

        if (strData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(strData, false);
        }
        bnet_SearchParams_dtor(searchReq);
    }

    void*** fn = (void***)((Struct_14132be60_owner*)owner)->callback;
    if (fn) {
        ((void (*)(void***, bool))(*fn)[4])(fn, (char*)fn != owner);
        ((Struct_14132be60_owner*)owner)->callback = nullptr;
    }

    return result;
}

// sub_14132d640  name: bnet::Mods::GetContent  // src: GUESS (confidence: medium) (dispatch string "bnet::Mods::GetContent")
// builds an HTTP "GetContent" request, dispatches it, stores a pending-request object, releases callbacks
long long BSPlatform__BSUserContentSearcherAgent::GetContent(char* urlSrc /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */, bool forceFlag /* src: GUESS (medium) */) {
    SKD_FN(14132d640);
    long long pending = -1;  // src: GUESS (medium) (pending-request object id, -1 = none)
    if (BSPlatform_BSBethesdaPlatform_IsAvailable((char*)this->bethesdaPlatform)) {
        Args args;
        args.url = 0;
        args.has = 0;
        args.z = 0;
        args.b = 1;
        args.url = BSPlatform_ContentId_GetText(urlSrc);
        if (forceFlag) {
            args.flag = forceFlag;
            if (!args.has) args.has = 1;
        }
        void* result[5];  // src: GUESS (high) (0x28 result: sub_1412e1dd0 / sub_141334a00 write to +0x28; result[2] is its 0x18 sub-object)
        {
            unsigned long long callbacks[0x4d0 / 8];  // src: GUESS (medium) (callback block passed to sub_1412e1dd0)
            Struct_14132d640_cbBase* cbBase = (Struct_14132d640_cbBase*)callbacks;  // src: GUESS (low)
            cbBase->callableStorage = bnet_CopyableCallable_lambda_ba75da216330e677d7d9aaf12f4e48d7_vftable;
            cbBase->callable = &cbBase->callableStorage;
            cbBase->destroyCallable = (void*)DestroyObject_3b800;
            cbBase->unk78 = -1;
            cbBase->unk80 = 0;
            cbBase->unk88 = 0;
            cbBase->unk90 = 0;
            cbBase->unk98 = -1;
            cbBase->unkA8 = 0;
            cbBase->unkB0 = 0;
            cbBase->unk2B8 = 0;
            cbBase->unk2C0 = 0;
            cbBase->unk4C0 = 0;
            cbBase->unk4C8 = 0;
            cbBase->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_Content_bnet_HttpResponseInfo_vftable;
            CbGuard guard(callbacks);  // src: GUESS (low)
            s64* instance = ((long long* (*)())sub_1412b71c0)();  // src: GUESS (medium) (service singleton)
            bnet_Mods_UploadContent(&result[0], *instance, &args, callbacks);
        }
        ResGuard resGuard(&result[2]);  // src: GUESS (low)
        pending = (long long)result[1];
        if (pending != -1) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_14132d640_reqObj* reqObj = (Opaque_14132d640_reqObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium) (0x88-byte request object)
            long long reqResult;  // src: GUESS (medium)
            if (reqObj)
                reqResult = BSAsyncRequest_std_function_ctor(reqObj, &result[0], ctx);  // src: GUESS (low)
            else
                reqResult = 0;  // src: GUESS (low)
            BSPlatform_BSAsyncRequestMap_Add(pending, reqResult);  // src: GUESS (low)
            ((void (*)(void*, const char*))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)pending, "bnet::Mods::GetContent");
        }
    }
    BSPlatform_ContentId_dtor(urlSrc);
    char* holder = ((Struct_14132bcb0_holder*)ctx)->impl;  // src: GUESS (medium) (callback holder at ctx+0x38)
    if (holder) {
        void (*f)(char*, bool) = *(void (**)(char*, bool))(*(char**)holder + 0x20);
        f(holder, holder != ctx);
        ((Struct_14132bcb0_holder*)ctx)->impl = 0;
    }
    return pending;  // src: GUESS (low)
}

// sub_14132d840  name: bnet::Mods::GetContent  // src: GUESS (confidence: medium) (debug string "bnet::Mods::GetContent" at the dispatch site)
// sub_14132d840: cloned from sub_14132d640 (same instruction shape; address references re-pointed by shapeclone.py)
// builds an HTTP "GetContent" request, dispatches it, stores a pending-request object, releases callbacks
long long BSPlatform__BSUserContentSearcherAgent::GetContent_14132d840(char* req /* src: GUESS (low) */, char* owner /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */) {
    SKD_FN(14132d840);
    long long ret = -1;  // src: GUESS (medium) (returned handle, -1 = no request)
    if (BSPlatform_BSBethesdaPlatform_IsAvailable((char*)this->bethesdaPlatform)) {
        Args args;
        args.url = 0;
        args.has = 0;
        args.z = 0;
        args.b = 1;
        args.url = BSPlatform_ContentId_GetText(req);
        if (flag) {
            args.flag = flag;
            if (!args.has) args.has = 1;
        }
        void* resp[5];  // 0x28 result: sub_1412e1440 / sub_141334a00 write to +0x28 (resp[2] is its 0x18 sub-object) (src: GUESS (low))
        {
            unsigned long long cbBlob[0x4d0 / 8];  // src: GUESS (medium) (callback/request blob, 0x4d0 bytes)
            Struct_14132d640_cbBase* cbBase = (Struct_14132d640_cbBase*)cbBlob;  // src: GUESS (medium) (byte view of cbBlob)
            cbBase->callableStorage = bnet_CopyableCallable_lambda_d8d7aa5ad5983741e244fe5362712ecd_vftable;
            cbBase->callable = &cbBase->callableStorage;
            cbBase->destroyCallable = (void*)DestroyObject_3b820;
            cbBase->unk78 = -1;
            cbBase->unk80 = 0;
            cbBase->unk88 = 0;
            cbBase->unk90 = 0;
            cbBase->unk98 = -1;
            cbBase->unkA8 = 0;
            cbBase->unkB0 = 0;
            cbBase->unk2B8 = 0;
            cbBase->unk2C0 = 0;
            cbBase->unk4C0 = 0;
            cbBase->unk4C8 = 0;
            cbBase->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_Bundle_bnet_HttpResponseInfo_vftable;
            CbGuard g(cbBlob);
            s64* inst = ((long long* (*)())sub_1412b71c0)();
            sub_1412e1440(&resp[0], *inst, &args, cbBlob);  // src: GUESS (low)
        }
        ResGuard rg(&resp[2]);  // src: GUESS (low)
        ret = (long long)resp[1];
        if (ret != -1) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_14132d840_pending* pending = (Opaque_14132d840_pending*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium) (pending-request object, 0x88 bytes)
            long long handle;  // src: GUESS (low)
            if (pending)
                handle = BSAsyncRequest_std_function_ctor(pending, &resp[0], owner);  // src: GUESS (low)
            else
                handle = 0;  // src: GUESS (low)
            BSPlatform_BSAsyncRequestMap_Add(ret, handle);  // src: GUESS (low)
            ((void (*)(void*, const char*))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)ret, "bnet::Mods::GetContent");
        }
    }
    BSPlatform_ContentId_dtor(req);
    char* pendingObj = ((Struct_14132bcb0_holder*)owner)->impl;  // src: GUESS (medium) (owner's pending slot)
    if (pendingObj) {
        void (*releaseFn)(char*, bool) = *(void (**)(char*, bool))(*(char**)pendingObj + 0x20);  // src: GUESS (low) (vtbl slot 4)
        releaseFn(pendingObj, pendingObj != owner);
        ((Struct_14132bcb0_holder*)owner)->impl = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_14132da40  name: BSPlatform_InvokeWithHeldObject  // src: GUESS (confidence: low) (optional vcall into stack temp, forwards temp to helper, then releases owner+0x38 via vfunc +0x20)
// sub_14132da40: optional vcall into stack temp, call sub_14132eea0, release owner->+0x38 via vfunc +0x20
void* BSPlatform__BSUserContentSearcherAgent::sub_14132da40(void* src /* src: GUESS (low) */, char* owner /* src: GUESS (medium) (+0x38 slot is released here) */) {
    SKD_FN(14132da40);
    // splitlocal_fix: retail stack record rsp+0x28..0x68 {local (retail v11) +0x0, v12 +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_local[0x8 + 0x40];  // src: GUESS (low) (backing storage for the split stack record)
    using slf_local_t0 = char[0x38];
    slf_local_t0& local = *reinterpret_cast<slf_local_t0*>(slf_local + 0x8 + 0x0);  // src: GUESS (medium) (stack temp passed to vcall and helper)
    static_assert(sizeof(slf_local_t0) <= 0x38, "splitlocal_fix: local overruns its retail slot");
    using slf_local_t1 = volatile long long;
    slf_local_t1& call_result /* src: GUESS (low) */ = *reinterpret_cast<slf_local_t1*>(slf_local + 0x8 + 0x38);
    static_assert(sizeof(slf_local_t1) <= 0x8, "splitlocal_fix: call_result overruns its retail slot");
    call_result = 0;
    try {
        void* obj = ((Struct_14132be60_owner*)owner)->callback;  // src: GUESS (medium) (held object at owner+0x38)
        if (obj) {
            // optional vcall (slot 0) whose result lands in the stack temp
            call_result = (*(long long (**)(void*, void*))(*(char**)obj))(obj, local);
        }
        Opaque_14132da40_result* result /* src: GUESS (medium) */ = (Opaque_14132da40_result*)sub_14132eea0(this, src, local);
        void* obj2 = ((Struct_14132be60_owner*)owner)->callback;  // src: GUESS (low) (re-read of held object before release)
        if (obj2) {
            bool nz /* src: GUESS (medium) */ = obj2 != (void*)owner;
            // release the held object via vfunc +0x20
            (*(void (**)(void*, bool))(*(char**)obj2 + 0x20))(obj2, nz);
            ((Struct_14132be60_owner*)owner)->callback = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_14132dae0  name: bnet::Mods::SearchPlayerBundles  // src: GUESS (confidence: high) (the function name string is passed to the async-request registration call; builds bundle-ID list the)
// sub_14132dae0: dispatches bnet::Mods::SearchPlayerBundles for an array of bundle IDs and registers a BSAsyncRequest callback
long long BSPlatform__BSUserContentSearcherAgent::SearchPlayerBundles(char* bundleList__p /* src: GUESS (medium) */, char* owner /* src: GUESS (low) */) {
    clib::BSTArray<void>* bundleList = (clib::BSTArray<void>*)bundleList__p;
    SKD_FN(14132dae0);
    EhGuard eh;
    long long result = -1;

    if (BSPlatform_BSBethesdaPlatform_IsAvailable((char*)this->bethesdaPlatform)) {
        RequestLocal req;
        bnet_Mods_SearchBundlesParams_ctor((char*)&req);
        bnet_Mods_SearchParams_SetDefaults((char*)&req);

        char* cur = 0;
        if (bundleList->size != 0) {
            cur = (char*)bundleList->data;
        }

        while (true) {
            unsigned int len = bundleList->size;
            char* endPtr = len ? ((char*)((Struct_14132dae0_data_el*)bundleList->data)[len].contentId) : 0;
            if (cur == endPtr) {
                break;
            }

            const char* str = BSPlatform_ContentId_GetText(cur);
            unsigned long long tempStr = (unsigned long long)str;

            if (req.begin == req.end) {
                unsigned long long newCount = req.count + 1;
                if (newCount <= 4) {
                    *(&req.count + newCount) = (unsigned long long)str;
                    req.count++;
                    cur += 0x28;
                } else {
                    // Fixed-capacity overflow: warn once, then grow to heap storage
                    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 3) {
                            bnet_Logger_Log_bnet_BdkMemoryLogT(
                                (void*)3,
                                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                "FixedVector size exceeded original capacity, memory will be allocated");
                        }
                        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                            bnet_ReportLog_bdk_memory(
                                (void*)3,
                                "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                                "FixedVector size exceeded original capacity, memory will be allocated");
                        }
                    }

                    if (newCount > (unsigned long long)((long long)(req.cap - req.begin) >> 3)) {
                        if (newCount > 0x1FFFFFFFFFFFFFFFULL) {
                            std_vector_Xlen_85a20();
                        }
                        std_vector_Reallocate_85760((long long*)&req.begin, newCount);
                    }

                    unsigned long long endVal = req.end;
                    if (req.count != 0) {
                        unsigned long long* src = req.fixed;
                        u64 i = 0;
                        do {
                            if (req.cap == endVal) {
                                std_vector_Emplace_reallocate_80b30(&req.begin, endVal, src);
                                endVal = req.end;
                            } else {
                                *(unsigned long long*)endVal = *src;
                                endVal = req.end + 8;
                                req.end = endVal;
                            }
                            ++i;
                            ++src;
                        } while (i < req.count);
                    }

                    if (req.cap == endVal) {
                        std_vector_Emplace_reallocate_80b30(&req.begin, endVal, &tempStr);
                        endVal = req.end;
                    } else {
                        *(unsigned long long*)endVal = (unsigned long long)str;
                        endVal = req.end + 8;
                        req.end = endVal;
                    }
                    req.count = (long long)(endVal - req.begin) >> 3;
                    cur += 0x28;
                }
            } else {
                unsigned long long endVal = req.end;
                if (req.cap == endVal) {
                    std_vector_Emplace_reallocate_80b30(&req.begin, endVal, &tempStr);
                    endVal = req.end;
                } else {
                    *(unsigned long long*)endVal = (unsigned long long)str;
                    endVal = req.end + 8;
                    req.end = endVal;
                }
                req.count = (long long)(endVal - req.begin) >> 3;
                cur += 0x28;
            }
        }

        CallbackStorage cb;
        cb.callable_vtbl = vtbl_141af00f0;
        cb.callable_ptr = &cb.callable_vtbl;
        cb.destroy_fn = &DestroyObject_3b860;
        cb.f608 = ~0ULL;
        cb.f610 = 0;
        cb.f618 = 0;
        cb.f620 = 0;
        cb.f628 = ~0ULL;
        cb.f638 = 0;
        cb.f640[0] = 0;
        cb.f848 = 0;
        cb.f850[0] = 0;
        cb.fa50 = 0;
        cb.fa58[0] = 0;
        cb.vtbl = vtbl_141aef698;

        void** (*getMgr)() = (void** (*)()) & sub_1412b71c0;
        Struct_14132b310_ctxHolder* mgrPtr = (Struct_14132b310_ctxHolder*)getMgr();

        SearchResult res;
        bnet_Mods_SearchPlayerBundles(&res, mgrPtr->manager, &req, &cb);

        if (cb.f618) {
            cb.f618(cb.f610);
        }
        cb.f610 = 0;

        if (cb.destroy_fn) {
            cb.destroy_fn((void***)cb.callable_ptr);
        }
        cb.callable_ptr = 0;

        result = res.handle;
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void** asyncReq = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);
            if (asyncReq) {
                void* (*initAsync)(void**, void*) = (void* (*)(void**, void*)) & BSAsyncRequestBase_ctor;
                initAsync(asyncReq, &res);
                *asyncReq = vtbl_141ad1848;
                Struct_14132dae0_fnStorage* fnStorage = (Struct_14132dae0_fnStorage*)(asyncReq + 9);
                fnStorage->impl = 0;
                void* impl = ((Struct_14132be60_owner*)owner)->callback;
                if (impl) {
                    if (impl != (void*)owner) {
                        fnStorage->impl = impl;
                        ((Struct_14132be60_owner*)owner)->callback = 0;
                    } else {
                        fnStorage->impl = (*(void* (**)(void*, void**))(*(unsigned long long*)impl + 8))(impl, (void**)fnStorage);
                        void* impl2 = ((Struct_14132be60_owner*)owner)->callback;
                        if (impl2) {
                            (*(void (**)(void*, bool))(*(unsigned long long*)impl2 + 0x20))(impl2, impl2 != (void*)owner);
                            ((Struct_14132be60_owner*)owner)->callback = 0;
                        }
                    }
                }
            } else {
                asyncReq = 0;
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)asyncReq);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::SearchPlayerBundles", 0, 0);
        }

        std_shared_ptr_dtor_84e80(res.cleanup);
        bnet_Mods_SearchBundlesParams_dtor((char*)&req);
    }

    void* impl = ((Struct_14132be60_owner*)owner)->callback;
    if (impl) {
        (*(void (**)(void*, bool))(*(unsigned long long*)impl + 0x20))(impl, impl != (void*)owner);
        ((Struct_14132be60_owner*)owner)->callback = 0;
    }

    return result;
}

// sub_141338c70  name: BSPlatform::~BSPlatform  // src: GUESS (confidence: medium) (sets vtable, then conditionally frees 16-byte block on flags bit 0; deleting-destructor pattern)
BSPlatform__BSUserContentSearcherAgent* BSPlatform__BSUserContentSearcherAgent::Destruct_141338c70(char flags /* src: GUESS (medium) */) {
    SKD_FN(141338c70);
    BSPlatform__BSUserContentSearcherAgent* self /* src: GUESS (high) */ = this;
    *(void**)self = BSPlatform_BSUserContentSearcherAgent_vftable;  // BSPlatform vtable
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}

// sub_14132d250  name: BSPlatform__BSUserContentSearcherAgent::SearchPlayerContent  // src: GUESS (confidence: high) (debug string "bnet::Mods::SearchPlayerContent" passed to sub_1412b1d50; builds request with page siz)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14132d250: bnet::Mods::SearchPlayerContent
int64_t BSPlatform__BSUserContentSearcherAgent::SearchPlayerContent_14132d250(int pageCount /* src: GUESS (medium) */, void* a3__p) {
    SKD_FN(14132d250);
    BSPlatform__BSUserContentSearcherAgent* agent = this;
    Struct_14132d250_a3* owner = (Struct_14132d250_a3*)a3__p;
    int64_t result = -1;
    if (((bool (*)(void* self))BSPlatform_BSBethesdaPlatform_IsAvailable)(agent->bethesdaPlatform)) {
        ReqObj req;
        ((long long (*)(void* agent))bnet_Mods_SearchParams_SetDefaults)(&req);
        if (*((uint8_t*)&req.f358 + 1)) {
            *(char*)((void* (*)(void* agent))bnet_Optional_value_841e0)(&req.f358) = 1;
        } else {
            req.f358 = 0x101;
        }
        req.f0 = 1;
        if (!req.f4) {
            req.f4 = 1;
        }
        req.f8 = 1;
        if (!req.fC) {
            req.fC = 1;
        }
        req.f30 = pageCount * 4;
        if (!req.f38) {
            req.f38 = 1;
        }
        const char* s = sub_1412b4f30();
        if (req.f490) {
            req.f448.f18 = 0;
            req.f448.f20 = 0;
            req.f448.f8 = req.f448.f0;
            FixedString_Assign_OrWarn_f5c70(&req.f448, s);
        } else {
            req.f448.f0 = 0;
            req.f448.f10 = 0;
            req.f448.f18 = 0;
            req.f448.f20 = 0;
            req.f448.f8 = 0;
            FixedString_Assign_OrWarn_f5c70(&req.f448, s);
            req.f490 = 1;
        }

        RespObj resp;
        {
            CallbackObj_14132d250 cb;
            struct {
                char* p;
                int x;
                int pad;
            } tmp;
            tmp.p = (char*)agent;
            tmp.x = pageCount;
            cb.capture = _mm_loadu_si128((const __m128i*)&tmp);
            cb.callable_vtbl = vtbl_141af0190;
            cb.callable_ptr = &cb.callable_vtbl;
            cb.callable_dtor = DestroyObject_3b7e0;
            cb.f78 = -1;
            cb.f80 = nullptr;
            cb.f88 = nullptr;
            cb.f90 = 0;
            cb.f98 = -1;
            cb.fA8 = 0;
            cb.fB0 = 0;
            cb.f2B8 = 0;
            cb.f2C0 = 0;
            cb.f4C0 = 0;
            cb.f4C8 = 0;
            cb.vtbl = vtbl_141ad18c8;
            bnet_Mods_StartContentSearchRequest(&resp, &req, &cb);
        }

        result = resp.f8;
        if (result != -1) {
            AllocHolder* h = new AllocHolder(&resp, (char*)owner);
            ((unsigned char (*)(long long a, void* b))BSPlatform_BSAsyncRequestMap_Add)(result, h);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::SearchPlayerContent", 0, 0);
        }
    }

    char* p = (char*)owner->callbackImpl;
    if (p) {
        (*(void (**)(char*, bool))(*(uint64_t*)p + 0x20))(p, p != (char*)owner);
        owner->callbackImpl = nullptr;
    }
    return result;
}

// sub_14132e070  name: BSPlatform__BSUserContentSearcherAgent::ListAuthoredCollection  // src: GUESS (confidence: medium) (builds a stack async request, dispatches it via sub_1412e3170, and names the result with that string)
// sub_14132e070: dispatches bnet::Mods::ListAuthoredCollection async request
uint64_t BSPlatform__BSUserContentSearcherAgent::ListAuthoredCollection(u64 doneCallback /* src: GUESS (medium) */) {
    SKD_FN(14132e070);
    Struct_14132e070_owner* owner /* src: GUESS (low) */ = (Struct_14132e070_owner*)this;
    StdFuncGuard guard{doneCallback};
    uint64_t result = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(owner->bethesdaPlatform)) {
        StackBlock blk;
        blk.req[0x04] = 0;
        blk.req[0x0C] = 0;
        blk.req[0x18] = 0;
        blk.req[0x28] = 0;
        blk.req[0x38] = 0;
        blk.req[0x150] = 0;
        blk.req[0x158] = 1;
        blk.req[0x1C0] = 0;
        blk.req[0x2A0] = 0;
        blk.req[0x2A9] = 0;
        _mm_store_si128((__m128i*)(blk.req + 0x2B0), _mm_setzero_si128());
        _mm_store_si128((__m128i*)(blk.req + 0x2C0), _mm_setzero_si128());
        ((Struct_14132e070_req*)blk.req)->unk318 = 0;
        _mm_store_si128((__m128i*)(blk.req + 0x320), _mm_setzero_si128());
        ((Struct_14132e070_req*)blk.req)->unk330 = 0;
        blk.req[0x359] = 0;

        ((Struct_14132e070_cb*)blk.cb)->owner = (uint64_t)owner;
        ((Struct_14132e070_cb*)blk.cb)->callableStorage = vtbl_141af01e0;
        ((Struct_14132e070_cb*)blk.cb)->callable = blk.cb + 0x18;
        ((Struct_14132e070_cb*)blk.cb)->destroyCallable = (void*)&DestroyObject_3b810;
        ((Struct_14132e070_cb*)blk.cb)->unk78 = 0xFFFFFFFFFFFFFFFFULL;
        _mm_storeu_si128((__m128i*)(blk.cb + 0x80), _mm_setzero_si128());
        ((Struct_14132e070_cb*)blk.cb)->unk90 = 0;
        ((Struct_14132e070_cb*)blk.cb)->unk98 = 0xFFFFFFFFFFFFFFFFULL;
        ((Struct_14132e070_cb*)blk.cb)->unkA8 = 0;
        blk.cb[0xB0] = 0;
        ((Struct_14132e070_cb*)blk.cb)->unk2B8 = 0;
        blk.cb[0x2C0] = 0;
        ((Struct_14132e070_cb*)blk.cb)->unk4C0 = 0;
        blk.cb[0x4C8] = 0;
        ((Struct_14132e070_cb*)blk.cb)->vtbl = vtbl_141aef940;

        auto get_mgr = reinterpret_cast<void** (*)()>(&sub_1412b71c0);
        Struct_14132e070_mgr* mgr = (Struct_14132e070_mgr*)get_mgr();
        sub_1412e3170(blk.res, mgr->instance, blk.req, blk.cb);

        void (*fn1)(uint64_t) = *(void (**)(uint64_t))(blk.cb + 0x88);
        if (fn1)
            fn1(((Struct_14132e070_cb*)blk.cb)->cleanupContext);
        ((Struct_14132e070_cb*)blk.cb)->cleanupContext = 0;

        void (*fn2)(void*) = *(void (**)(void*))(blk.cb + 0x10);
        if (fn2)
            fn2(((Struct_14132e070_cb*)blk.cb)->callable);
        ((Struct_14132e070_cb*)blk.cb)->callable = nullptr;

        result = ((Struct_14132e070_res*)blk.res)->requestHandle;
        if (result != 0xFFFFFFFFFFFFFFFFULL) {
            AsyncReqAlloc* reqAlloc = new AsyncReqAlloc(blk.res, doneCallback);  // src: GUESS (medium)
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)reqAlloc);
            auto set_name = reinterpret_cast<void (*)(void*, const char*)>(&BSPlatform_BSAsyncRequestMap_SetRequestName);
            set_name((void*)result, "bnet::Mods::ListAuthoredCollection");
        }

        std_shared_ptr_dtor_84e80((void**)(blk.res + 0x10));
        blk.req[0x359] = 0;
        bnet_SearchParams_Clear((char*)blk.req);
    }
    return result;
}
