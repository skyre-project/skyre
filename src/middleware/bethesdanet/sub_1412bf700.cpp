// name: BSPlatform::BNet::UserContentManager::SearchBundleList  // src: GUESS (confidence: medium) (BNet bundle-list search: allocate request object, dispatch via vtable, return result field)
// locals: src: GUESS (confidence: medium) (named from their use)
// BNet bundle-list search: allocate request object, dispatch via vtable, return result field.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412bf700_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bf700_v9 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    unsigned char contentQuery[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bf700_v9) == 0x18, "Struct_1412bf700_v9 layout");
}

namespace {
// Struct_1412bf700_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bf700_a1 {
    char* service;                        // 00  src: GUESS (medium)
    void* providers;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int providerCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bf700_a1) == 0x20, "Struct_1412bf700_a1 layout");
}

namespace {
// Struct_1412bf700_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bf700_a2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1412bf700_a2) == 0x14, "Struct_1412bf700_a2 layout");
}

namespace {
// Struct_1412bf700_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bf700_a3 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412bf700_a3) == 0x40, "Struct_1412bf700_a3 layout");
}

namespace {
// Struct_1412bf700_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bf700_v10 {
    unsigned char _pad_0[0x58];
    unsigned long long lastRequestId;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bf700_v10) == 0x60, "Struct_1412bf700_v10 layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141adec50[];
extern "C" char DAT_141ade7f0[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* std_Ref_count_obj_BSPlatform_BNet_ContentQuery_ctor(void* mem, void* a, void* b, void* c, void* d);  // 1412c1750
extern "C" void BSPlatform_BNet_ContentQuery_AddRequest(void* obj, unsigned long long v);  // 1412c1180

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1412bf700(Struct_1412bf700_a1* self /* src: GUESS (medium) */, Struct_1412bf700_a2* searchText /* src: GUESS (medium) */, Struct_1412bf700_a3* callback /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x58..0x98 {v19 +0x0, v20 +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v19[0x8 + 0x40];
    using slf_v19_t0 = char[56];
    slf_v19_t0& buffer = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);
    static_assert(sizeof(slf_v19_t0) <= 0x38, "splitlocal_fix: v19 overruns its retail slot");
    using slf_v19_t1 = char*;
    slf_v19_t1& copy = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x38);
    static_assert(sizeof(slf_v19_t1) <= 0x8, "splitlocal_fix: v20 overruns its retail slot");
    copy = 0;
    char* functionRef = 0;
    // splitlocal_fix: retail stack record rsp+0x30..0x50 {v15 +0x0, v18 +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x0 + 0x20];
    using slf_v15_t0 = unsigned long long;
    slf_v15_t0& unk10 = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);
    static_assert(sizeof(slf_v15_t0) <= 0x18, "splitlocal_fix: v15 overruns its retail slot");
    using slf_v15_t1 = void*;
    slf_v15_t1& queryBlock = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x18);
    static_assert(sizeof(slf_v15_t1) <= 0x8, "splitlocal_fix: v18 overruns its retail slot");
    unk10 = 0;
    const char* queryName = 0;
    Struct_1412bf700_v9* refCountObj = 0;
    Struct_1412bf700_v10* queryState = 0;
    queryBlock = 0;
    unsigned long long unk58 = 0xFFFFFFFFFFFFFFFFull;
    unsigned long long paramsStorage[14];

    if (self->service && *(self->service + 0xA) && self->providerCount) {
        char* platform = *(char**)self->providers;
        if (platform) {
            functionRef = buffer;
            copy = 0;
            char* unk38 = callback->function;
            if (unk38)
                copy = (char*)(*(void* (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
            *(unsigned*)&functionRef = 0;
            queryName = str_BundleListSearch;
            unk10 = searchText->unk10;
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            queryBlock = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0xB0, 0, 0);
            if (queryBlock)
                refCountObj = (Struct_1412bf700_v9*)std_Ref_count_obj_BSPlatform_BNet_ContentQuery_ctor(queryBlock, buffer, &functionRef, &unk10, &queryName);
            else
                refCountObj = 0;
            queryState = (Struct_1412bf700_v10*)&refCountObj->contentQuery;
            if (copy) {
                (*(void (**)(void*, bool))(*(char**)copy + 0x20))(copy, copy != buffer);
                copy = 0;
            }
            if (refCountObj)
                _InterlockedIncrement((volatile long*)&refCountObj->refCount);
            paramsStorage[0] = (unsigned long long)std_Func_impl_no_alloc_lambda_0c648407e70a9229a1b3ce9d97bcca04_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
            paramsStorage[1] = (unsigned long long)queryState;
            paramsStorage[2] = (unsigned long long)refCountObj;
            paramsStorage[7] = (unsigned long long)paramsStorage;
            unsigned long long requestId =
                (*(unsigned long long (**)(void*, void*, void*))(*(char**)platform + 0x60))(platform, searchText, paramsStorage);
            BSPlatform_BNet_ContentQuery_AddRequest(queryState, requestId);
            unk58 = queryState->lastRequestId;
            if (refCountObj) {
                if (_InterlockedExchangeAdd((volatile long*)&refCountObj->refCount, -1) == 1) {
                    (*(void (**)(void*))(refCountObj->vtbl))(refCountObj);
                    if (_InterlockedExchangeAdd((volatile long*)&refCountObj->weakCount, -1) == 1)
                        (*(void (**)(void*))(refCountObj->vtbl + 8))(refCountObj);
                }
            }
        }
    }
    char* function = callback->function;
    if (function) {
        (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, function != (char*)callback);
        callback->function = 0;
    }
    return unk58;
}
