// name: bnet::Mods::SearchPlayerContent request builder  // src: GUESS (confidence: medium) (async call and handler name string at dispatch)
// sub_14132e580: builds and dispatches a bnet::Mods::SearchPlayerContent async request from an array of content IDs
#include "types/BSPlatform__BSAsyncRequestBase.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14132e580_fn_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132e580_fn_dst {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132e580_fn_dst) == 0x40, "Struct_14132e580_fn_dst layout");
}

namespace {
// Struct_14132e580_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132e580_owner {
    unsigned char _pad_0[0x38];
    long long callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14132e580_owner) == 0x40, "Struct_14132e580_owner layout");
}

namespace {
// Struct_14132e580_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14132e580_query {
    void* contentIDs;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14132e580_query) == 0x18, "Struct_14132e580_query layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void sub_14125b1b0(char* a, char* b);
extern "C" unsigned long long std_vector_Emplace_reallocate_80b30(unsigned long long* self, unsigned long long place, unsigned long long* item);  // 141280b30
extern "C" void bnet_Mods_SearchParams_ctor(void* object);  // 141281300
extern "C" void bnet_SearchParams_dtor(void* self);  // 141282420
extern "C" void* bnet_Optional_value_841e0(char* a1);  // 1412841e0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" long long std_vector_Reallocate_85760(long long* self, long long capacity);  // 141285760
extern "C" __declspec(noreturn) void std_vector_Xlen_85a20();
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
struct BSPlatform__BSAsyncRequestBase;
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void sub_1412b71c0();
extern "C" long long bnet_Mods_SearchPlayerContent(long long self, long long key, long long filter, char** factory);  // 1412e6950
extern "C" void std_vector_unsigned_long_long_assign_37440(void* self, void* right);  // 141337440
extern "C" void DestroyObject_3b830(void*** a);  // 14133b830
extern "C" long long bnet_Mods_SearchParams_SetDefaults(char* self);  // 14133d920

extern "C" char vtbl_141ad1848[];
extern "C" char vtbl_141ad18c8[];
extern "C" char vtbl_141af0000[];
extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_1420d5024;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct GuardFrame {
    ~GuardFrame() {}
};

struct ReqBuffer {
    int f0;
    char f4;
    char pad5[3];
    int f8;
    char fc;
    char padD[0x2a8 - 0xd];
    unsigned char f2a8;
    unsigned char f2a9;
    char pad2aa[0x358 - 0x2aa];
    unsigned char f358;
    unsigned char f359;
    char pad35a[0x360 - 0x35a];
    unsigned long long f360;
    unsigned long long f368;
    unsigned long long f370;
    unsigned long long f378;
    char f380[0x6c8 - 0x380];
};

struct FixedVec4 {
    unsigned long long begin;
    unsigned long long end;
    unsigned long long cap;
    unsigned long long size;
    const char* inline_buf[4];
};

struct TempStr {
    char* data;
    int len;
    int pad;
};

struct AsyncResult {
    long long f0;
    long long handle;
    void* cleanup[3];
};

struct CallbackObj {
    void* vtbl;
    void* callable_ptr;
    void (*dtor_fn)(void***);
    void* callable_vtbl;
    char pad20[0x58];
    unsigned long long f78;
    unsigned long long f80;
    void (*f88)(unsigned long long);
    unsigned long long f90;
    unsigned long long f98;
    unsigned long long fa0;
    unsigned long long fa8;
    char fb0;
    char padb1[0x207];
    unsigned long long f2b8;
    char f2c0;
    char pad2c1[0x1ff];
    unsigned long long f4c0;
    char f4c8;
    char pad4c9[7];
};

}  // namespace

extern "C" long long sub_14132e580(s64 a1, Struct_14132e580_query* query /* src: GUESS (medium) */, Struct_14132e580_owner* owner /* src: GUESS (low) */) {
    GuardFrame eh_guard;
    (void)a1;

    long long result = -1;
    if (query->count != 0) {
        ReqBuffer req_buf;  // src: GUESS (medium)
        bnet_Mods_SearchParams_ctor(&req_buf);
        bnet_Mods_SearchParams_SetDefaults((char*)&req_buf);

        if (req_buf.f359) {
            *(unsigned char*)bnet_Optional_value_841e0((char*)&req_buf.f358) = 1;
        } else {
            *(unsigned short*)&req_buf.f358 = 0x101;
        }

        req_buf.f0 = 1;
        if (!req_buf.f4)
            req_buf.f4 = 1;
        req_buf.f8 = 1;
        if (!req_buf.fc)
            req_buf.fc = 1;

        if (req_buf.f2a9) {
            *(unsigned char*)bnet_Optional_value_841e0((char*)&req_buf.f2a8) = 1;
        } else {
            *(unsigned short*)&req_buf.f2a8 = 0x101;
        }

        FixedVec4 content_vec;  // src: GUESS (medium) (vector of content ID strings)
        content_vec.begin = 0;
        content_vec.end = 0;
        content_vec.cap = 0;
        content_vec.size = 0;

        unsigned int count = query->count;
        if (count != 0) {
            char** it = (char**)query->contentIDs;
            char** end = it + count;
            while (it != end) {
                TempStr tmp_str;  // src: GUESS (medium)
                tmp_str.data = nullptr;
                tmp_str.len = 0;
                sub_14125b1b0(*it, (char*)&tmp_str);

                const char* s = str_Empty_19;
                char* d = tmp_str.data;
                if (d)
                    s = d;
                const char* s_push_val = s;

                if (content_vec.begin != content_vec.end) {
                    if (content_vec.cap == content_vec.end) {
                        std_vector_Emplace_reallocate_80b30(&content_vec.begin, content_vec.end, (unsigned long long*)&s_push_val);
                    } else {
                        *(const char**)content_vec.end = s;
                        content_vec.end += 8;
                    }
                    content_vec.size = (long long)(content_vec.end - content_vec.begin) >> 3;
                    d = tmp_str.data;
                } else {
                    unsigned long long new_size = content_vec.size + 1;
                    if (new_size <= 4) {
                        content_vec.inline_buf[new_size - 1] = s;
                        content_vec.size++;
                    } else {
                        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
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
                        if (new_size > (unsigned long long)((long long)(content_vec.cap - content_vec.begin) >> 3)) {
                            if (new_size > 0x1fffffffffffffffULL)
                                std_vector_Xlen_85a20();
                            std_vector_Reallocate_85760((long long*)&content_vec.begin, new_size);
                        }
                        u64 i = 0;
                        unsigned long long cur_end = content_vec.end;
                        if (content_vec.size != 0) {
                            const char** src_ptr = content_vec.inline_buf;
                            do {
                                if (content_vec.cap == cur_end) {
                                    std_vector_Emplace_reallocate_80b30(&content_vec.begin, cur_end, (unsigned long long*)src_ptr);
                                    cur_end = content_vec.end;
                                } else {
                                    *(const char**)cur_end = *src_ptr;
                                    cur_end = content_vec.end + 8;
                                    content_vec.end = cur_end;
                                }
                                ++i;
                                ++src_ptr;
                            } while (i < content_vec.size);
                        }
                        if (content_vec.cap == cur_end) {
                            std_vector_Emplace_reallocate_80b30(&content_vec.begin, cur_end, (unsigned long long*)&s_push_val);
                        } else {
                            *(const char**)cur_end = s;
                            content_vec.end += 8;
                        }
                        content_vec.size = (long long)(content_vec.end - content_vec.begin) >> 3;
                        d = tmp_str.data;
                    }
                }

                if (d) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(d, false);
                    tmp_str.data = nullptr;
                }
                ++it;
            }
        }

        unsigned long long r_end = req_buf.f368;
        if (req_buf.f360 != r_end)
            r_end = req_buf.f360;
        req_buf.f368 = r_end;
        req_buf.f378 = 0;
        std_vector_unsigned_long_long_assign_37440(&req_buf.f360, &content_vec.begin);
        u64 final_sz = content_vec.size;
        if (content_vec.begin == content_vec.end && final_sz != 0) {
            memcpy(req_buf.f380, content_vec.inline_buf, final_sz * 8);
        }
        req_buf.f378 = final_sz;

        CallbackObj callback;  // src: GUESS (medium) (completion callback wrapper)
        callback.callable_vtbl = vtbl_141af0000;
        callback.callable_ptr = &callback.callable_vtbl;
        callback.dtor_fn = &DestroyObject_3b830;
        callback.f78 = ~0ULL;
        callback.f80 = 0;
        callback.f88 = nullptr;
        callback.f90 = 0;
        callback.f98 = ~0ULL;
        callback.fa8 = 0;
        callback.fb0 = 0;
        callback.f2b8 = 0;
        callback.f2c0 = 0;
        callback.f4c0 = 0;
        callback.f4c8 = 0;
        callback.vtbl = vtbl_141ad18c8;

        s64* bnet_ctx = ((long long* (*)())sub_1412b71c0)();
        AsyncResult async_res;
        bnet_Mods_SearchPlayerContent((long long)&async_res, *bnet_ctx, (long long)&req_buf, (char**)&callback.vtbl);

        if (callback.f88)
            callback.f88(callback.f80);
        callback.f80 = 0;
        if (callback.dtor_fn)
            callback.dtor_fn((void***)callback.callable_ptr);
        callback.callable_ptr = nullptr;

        result = async_res.handle;
        if (result != -1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void** mem = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium) (result handler object)
            if (mem) {
                ((BSPlatform__BSAsyncRequestBase*)mem)->BSAsyncRequestBase((void**)&async_res);
                *mem = vtbl_141ad1848;
                Struct_14132e580_fn_dst* fn_dst = (Struct_14132e580_fn_dst*)(mem + 9);
                fn_dst->callback = nullptr;
                long long fn_impl = owner->callback;
                if (fn_impl) {
                    if (fn_impl == (long long)owner) {
                        fn_dst->callback = (*(void* (**)(long long, void**))(*(long long*)fn_impl + 8))(fn_impl, (void**)fn_dst);
                        long long fn_impl2 = owner->callback;
                        if (fn_impl2) {
                            (*(void (**)(long long, bool))(*(long long*)fn_impl2 + 0x20))(fn_impl2, fn_impl2 != (long long)owner);
                            owner->callback = 0;
                        }
                    } else {
                        fn_dst->callback = (void*)fn_impl;
                        owner->callback = 0;
                    }
                }
            } else {
                mem = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)mem);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::SearchPlayerContent", 0, 0);
        }

        std_shared_ptr_dtor_84e80(async_res.cleanup);

        unsigned long long v_end = content_vec.end;
        unsigned long long v_begin = content_vec.begin;
        if (v_begin != v_end)
            v_end = v_begin;
        content_vec.end = v_end;
        content_vec.size = 0;
        if (v_begin) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)v_begin);
            content_vec.begin = 0;
            content_vec.end = 0;
            content_vec.cap = 0;
        }

        bnet_SearchParams_dtor(&req_buf);
    }

    long long fn_rem = owner->callback;
    if (fn_rem) {
        (*(void (**)(long long, bool))(*(long long*)fn_rem + 0x20))(fn_rem, fn_rem != (long long)owner);
        owner->callback = 0;
    }

    return result;
}
