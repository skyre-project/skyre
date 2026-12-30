// name: bnet::Mods::SearchDefaultContent  // src: GUESS (confidence: high) (Passes the literal "bnet::Mods::SearchDefaultContent" as the trace name; builds a request, dispatche)
// sub_14127c200: dispatches bnet::Mods::SearchDefaultContent and wraps the response in BSAsyncRequest
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14127c200_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127c200_g {
    unsigned char _pad_0[0xA];
    unsigned char isEnabled;  // 0A  src: GUESS (low)
};
static_assert(sizeof(Struct_14127c200_g) == 0xB, "Struct_14127c200_g layout");
}

namespace {
// Struct_14127c200_req_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127c200_req_base_2 {
    unsigned char _pad_0[0x359];
    unsigned char hasValue;  // 359  src: GUESS (low)
};
static_assert(sizeof(Struct_14127c200_req_base_2) == 0x35A, "Struct_14127c200_req_base_2 layout");
}

namespace {
// Struct_14127c200_cb_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127c200_cb_buf {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* callbackContext;                        // 08  src: GUESS (low)
    void* destroyContext;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
    unsigned char _pad_20[0x58];
    unsigned long long unk78;           // 78
    unsigned long long extraContext;           // 80  src: GUESS (low)
    unsigned long long destroyExtra;           // 88  src: GUESS (low)
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned char _pad_A0[0x8];
    unsigned long long unkA8;           // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x207];
    unsigned long long unk2B8;          // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x1FF];
    unsigned long long unk4C0;          // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14127c200_cb_buf) == 0x4D0, "Struct_14127c200_cb_buf layout");
}

namespace {
// Struct_14127c200_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127c200_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (low)
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14127c200_v10) == 0x18, "Struct_14127c200_v10 layout");
}

namespace {
// Struct_14127c200_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14127c200_a2 {
    void* items;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14127c200_a2) == 0x18, "Struct_14127c200_a2 layout");
}

namespace {
// Struct_14127c200_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14127c200_a3 {
    unsigned char _pad_0[0x38];
    unsigned long long implementation;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14127c200_a3) == 0x40, "Struct_14127c200_a3 layout");
}

namespace {
// Struct_14127c200_req_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14127c200_req_base {
    unsigned int unk00;                 // 00
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];
    unsigned int unk08;                 // 08
    unsigned char unk0C;                // 0C
    unsigned char _pad_D[0x13];
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    unsigned long long count;           // 30  src: GUESS (low)
    unsigned char unk38;                // 38
    unsigned char _pad_39[0x7];
    unsigned char name[0x8];           // 40  src: GUESS (medium)
    unsigned long long unk48;           // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0xFF];
    unsigned char hasName;  // 150  src: GUESS (medium)
    unsigned char _pad_151[0x15F];
    long long unk2B0;  // 2B0
    unsigned char _pad_2B8[0xA0];
    unsigned short unk358;  // 358
    unsigned char _pad_35A[0x6];
    unsigned char _pad_360[0x40];
    unsigned char itemIds[0x1];  // 3A0 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_14127c200_req_base) == 0x3A8, "Struct_14127c200_req_base layout");
}

namespace {
struct Vec64 {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
    uint64_t count;
    uint64_t inline_buf[4];
};
}

extern "C" char* DAT_1431e0138;
extern "C" int DAT_1420d5024;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" char vtbl_141ad1c88[];
extern "C" char vtbl_141ad18c8[];
extern "C" char vtbl_141ad1920[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_Assign_OrWarn_70690(char* a1, char* text);  // 141270690
extern "C" long long bnet_FixedVector_push_back_74a60(long long* self, long long* item);  // 141274a60
extern "C" void std_vector_unsigned_int64_assign(Vec64* self, const uint64_t* r_first, const uint64_t* r_last);  // 1412807c0
extern "C" void std_vector_uint64_t_Emplace_reallocate_80980(void* self, void* pos, void* val);  // 141280980
extern "C" void std_vector_Emplace_reallocate_80ce0(void* self, void* pos, void* val);  // 141280ce0
extern "C" void bnet_Mods_SearchParams_ctor(void* object);  // 141281300
extern "C" void bnet_SearchParams_dtor(void* self);  // 141282420
extern "C" char* bnet_Optional_value_84170(char* self);  // 141284170
extern "C" void* bnet_Optional_value_841e0(char* a1);  // 1412841e0
extern "C" void DestroyObject_84e70(void*** a);  // 141284e70
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" __int64 std_vector_Reallocate_85830(__int64* self, __int64 capacity);  // 141285830
extern "C" __declspec(noreturn) void std_vector_Xlen_85a40();
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(void** self, void** a2);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long sub_1412b4b20();
extern "C" void sub_1412b71c0();
extern "C" unsigned int sub_1412e28b0();
extern "C" long long bnet_Mods_SearchPlayerContent(long long self, long long key, long long filter, char** factory);  // 1412e6950
extern "C" void* crt_memcpy(void* dst, const void* src, size_t size);  // 1415a97ec

namespace {
struct StdFuncGuard {
    uint64_t a3;
    __forceinline ~StdFuncGuard() {
        uint64_t v35 = *(uint64_t*)(a3 + 0x38);
        if (v35) {
            bool ne = (v35 != a3);
            (*(void (**)(uint64_t, bool))(*(uint64_t*)v35 + 0x20))(v35, ne);
            *(uint64_t*)(a3 + 0x38) = 0;
        }
    }
};

struct ReqObj {
    char data[0x680];
    __forceinline ReqObj() { bnet_Mods_SearchParams_ctor(data); }
    __forceinline ~ReqObj() { bnet_SearchParams_dtor(data); }
};

struct FixedVecGuard {
    Vec64 v;
    __forceinline ~FixedVecGuard() {
        uint64_t* last = v.last;
        uint64_t* first = v.first;
        if (first != last)
            last = first;
        v.last = last;
        v.count = 0;
        if (first) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(first);
            v.first = nullptr;
            v.last = nullptr;
            v.end = nullptr;
        }
    }
};

struct ResultObj {
    uint64_t pad0;
    uint64_t handle;
    void* ptr[4];
    __forceinline ~ResultObj() { std_shared_ptr_dtor_84e80(ptr); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t sub_14127c200(u64 a1, Struct_14127c200_a2* request /* src: GUESS (low) */, Struct_14127c200_a3* callback /* src: GUESS (low) */) {
    (void)a1;
    StdFuncGuard func_guard{(uint64_t)callback};
    uint64_t resultHandle = ~0ULL;

    Struct_14127c200_g* g = (Struct_14127c200_g*)g_pBSPlatform_BSBethesdaPlatform;
    if (!g || !g->isEnabled || request->count == 0)
        return resultHandle;

    ReqObj req;
    Struct_14127c200_req_base* req_base = (Struct_14127c200_req_base*)req.data;

    uint64_t nameText = sub_1412b4b20();
    if (req_base->hasName) {
        Struct_14127c200_v10* optionalName = (Struct_14127c200_v10*)bnet_Optional_value_84170((char*)&req_base->name);
        optionalName->length = 0;
        optionalName->unk10 = 0;
        FixedString_Assign_OrWarn_70690((char*)optionalName, (char*)nameText);
    } else {
        req_base->unk48 = 0;
        req_base->unk50 = 0;
        FixedString_Assign_OrWarn_70690((char*)&req_base->name, (char*)nameText);
        req_base->hasName = 1;
    }

    long long temp_val = (long long)(uint64_t)sub_1412e28b0();
    bnet_FixedVector_push_back_74a60(&req_base->unk2B0, &temp_val);

    req_base->unk00 = 1;
    if (!req_base->unk04)
        req_base->unk04 = 1;

    req_base->unk08 = 1;
    if (!req_base->unk0C)
        req_base->unk0C = 1;

    req_base->unk20 = 1;
    if (!req_base->unk28)
        req_base->unk28 = 1;

    uint32_t count = request->count;
    req_base->count = count;
    if (!req_base->unk38)
        req_base->unk38 = 1;

    FixedVecGuard fv;
    fv.v.first = nullptr;
    fv.v.last = nullptr;
    fv.v.end = nullptr;
    fv.v.count = 0;

    uint64_t* cur = count ? (uint64_t*)request->items : nullptr;
    while (true) {
        uint32_t cur_cnt = request->count;
        uint64_t* end_ptr = cur_cnt ? ((uint64_t*)request->items + cur_cnt) : nullptr;
        if (cur == end_ptr)
            break;

        uint64_t item = *cur;
        temp_val = item;

        if (fv.v.first == fv.v.last) {
            size_t new_cnt = fv.v.count + 1;
            if (new_cnt <= 4) {
                fv.v.inline_buf[new_cnt - 1] = item;
                fv.v.count = new_cnt;
                ++cur;
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(uint32_t)g_bnet_LogCategory_BdkMemory) <= 3) {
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
                if (new_cnt > (uint64_t)(fv.v.end - fv.v.first)) {
                    if (new_cnt > 0x1FFFFFFFFFFFFFFFULL)
                        std_vector_Xlen_85a40();
                    std_vector_Reallocate_85830((__int64*)&fv.v.first, new_cnt);
                }
                uint64_t* dst = fv.v.last;
                if (fv.v.count) {
                    size_t idx = 0;
                    uint64_t* src = fv.v.inline_buf;
                    do {
                        if (fv.v.end == dst) {
                            std_vector_Emplace_reallocate_80ce0(&fv.v.first, dst, src);
                            dst = fv.v.last;
                        } else {
                            *dst = *src;
                            dst = ++fv.v.last;
                        }
                        ++idx;
                        ++src;
                    } while (idx < fv.v.count);
                }
                if (fv.v.end == dst) {
                    std_vector_uint64_t_Emplace_reallocate_80980(&fv.v.first, dst, &temp_val);
                } else {
                    *dst = item;
                    ++fv.v.last;
                }
                fv.v.count = fv.v.last - fv.v.first;
                ++cur;
            }
        } else {
            if (fv.v.end == fv.v.last) {
                std_vector_uint64_t_Emplace_reallocate_80980(&fv.v.first, fv.v.last, &temp_val);
            } else {
                *fv.v.last = item;
                ++fv.v.last;
            }
            fv.v.count = fv.v.last - fv.v.first;
            ++cur;
        }
    }

    Vec64* dst_vec = (Vec64*)&req_base->itemIds;
    uint64_t* d_last = dst_vec->last;
    if (dst_vec->first != d_last)
        d_last = dst_vec->first;
    dst_vec->last = d_last;
    dst_vec->count = 0;

    std_vector_unsigned_int64_assign(dst_vec, fv.v.first, fv.v.last);

    size_t copied_cnt = fv.v.count;
    if (fv.v.first == fv.v.last && copied_cnt) {
        crt_memcpy(dst_vec->inline_buf, fv.v.inline_buf, copied_cnt * 8);
    }
    dst_vec->count = copied_cnt;

    if (((Struct_14127c200_req_base_2*)req_base)->hasValue) {
        *(uint8_t*)bnet_Optional_value_841e0((char*)&req_base->unk358) = 1;
    } else {
        req_base->unk358 = 0x101;
    }

    char cb_buf[0x4D0];
    ((Struct_14127c200_cb_buf*)cb_buf)->unk18 = vtbl_141ad1c88;
    ((Struct_14127c200_cb_buf*)cb_buf)->callbackContext = cb_buf + 0x18;
    ((Struct_14127c200_cb_buf*)cb_buf)->destroyContext = (void*)&DestroyObject_84e70;
    ((Struct_14127c200_cb_buf*)cb_buf)->unk78 = ~0ULL;
    ((Struct_14127c200_cb_buf*)cb_buf)->extraContext = 0;
    ((Struct_14127c200_cb_buf*)cb_buf)->destroyExtra = 0;
    ((Struct_14127c200_cb_buf*)cb_buf)->unk90 = 0;
    ((Struct_14127c200_cb_buf*)cb_buf)->unk98 = ~0ULL;
    ((Struct_14127c200_cb_buf*)cb_buf)->unkA8 = 0;
    ((Struct_14127c200_cb_buf*)cb_buf)->unkB0 = 0;
    ((Struct_14127c200_cb_buf*)cb_buf)->unk2B8 = 0;
    ((Struct_14127c200_cb_buf*)cb_buf)->unk2C0 = 0;
    ((Struct_14127c200_cb_buf*)cb_buf)->unk4C0 = 0;
    ((Struct_14127c200_cb_buf*)cb_buf)->unk4C8 = 0;
    ((Struct_14127c200_cb_buf*)cb_buf)->vtbl = vtbl_141ad18c8;

    u64* ctx_ptr = ((uint64_t* (*)())sub_1412b71c0)();
    ResultObj res;
    bnet_Mods_SearchPlayerContent((long long)&res, *ctx_ptr, (long long)req_base, (char**)cb_buf);

    void (*fn1)(uint64_t) = *(void (**)(uint64_t))(cb_buf + 0x88);
    if (fn1)
        fn1(((Struct_14127c200_cb_buf*)cb_buf)->extraContext);
    ((Struct_14127c200_cb_buf*)cb_buf)->extraContext = 0;

    void (*fn2)(void*) = *(void (**)(void*))(cb_buf + 0x10);
    if (fn2)
        fn2(((Struct_14127c200_cb_buf*)cb_buf)->callbackContext);
    ((Struct_14127c200_cb_buf*)cb_buf)->callbackContext = nullptr;

    resultHandle = res.handle;
    if (resultHandle != ~0ULL) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        uint64_t* mem = (uint64_t*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);
        temp_val = (long long)mem;
        if (mem) {
            BSAsyncRequestBase_ctor((void**)mem, (void**)&res);
            *mem = (uint64_t)vtbl_141ad1920;
            Struct_14127c200_a3* dst_fn = (Struct_14127c200_a3*)(mem + 9);
            dst_fn->implementation = 0;
            uint64_t src_fn = callback->implementation;
            if (src_fn) {
                if (src_fn != (uint64_t)callback) {
                    dst_fn->implementation = src_fn;
                    callback->implementation = 0;
                } else {
                    dst_fn->implementation = (*(uint64_t (**)(uint64_t, uint64_t*))(*(uint64_t*)src_fn + 8))(src_fn, (uint64_t*)dst_fn);
                    uint64_t src_fn2 = callback->implementation;
                    if (src_fn2) {
                        bool ne = (src_fn2 != (uint64_t)callback);
                        (*(void (**)(uint64_t, bool))(*(uint64_t*)src_fn2 + 0x20))(src_fn2, ne);
                        callback->implementation = 0;
                    }
                }
            }
        } else {
            mem = nullptr;
        }
        BSPlatform_BSAsyncRequestMap_Add(resultHandle, (unsigned long long)mem);
        BSPlatform_BSAsyncRequestMap_SetRequestName((void*)resultHandle, "bnet::Mods::SearchDefaultContent", 0, 0);
    }

    return resultHandle;
}
