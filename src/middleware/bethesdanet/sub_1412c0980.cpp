// name: BNetContentSearch::Start  // src: GUESS (confidence: low) (bethesda.net middleware; starts a search on every provider with a lambda taking BNetResult, uint64 and BSTArray<BSPlatform::BSUserContent>)
// sub_1412c0980: sets up the search result object in `out` with a copy of the callback, then has every provider start a
// search; each returned request is appended to the result's request list. Destroys the by-value callback, returns out.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// std::function-like object: inline storage, impl pointer at +0x38; src: SHAPE (MSVC std::function layout)
struct Struct_1412c0980_function {
    void* storage[7];                   // 00
    void* impl;                         // 38  // src: GUESS (confidence: high) (copied via impl vtbl[0], deleted via vtbl[4](impl != this))
};
static_assert(sizeof(Struct_1412c0980_function) == 0x40, "Struct_1412c0980_function layout");
static_assert(offsetof(Struct_1412c0980_function, impl) == 0x38, "impl offset");

// the lambda std::function handed to each provider; src: SHAPE
struct Struct_1412c0980_lambdaFunction {
    void* vtbl;                         // 00  _Func_impl_no_alloc<lambda,...>
    void* target;                       // 08  // src: GUESS (confidence: medium) (shared_ptr pointer captured from out)
    void* refCount;                     // 10  // src: GUESS (confidence: medium) (shared_ptr control block captured from out)
    void* _pad_18[4];                   // 18
    void* impl;                         // 38
};
static_assert(sizeof(Struct_1412c0980_lambdaFunction) == 0x40, "Struct_1412c0980_lambdaFunction layout");

// the search result object; src: SHAPE (unk<offset>)
struct Struct_1412c0980_target {
    unsigned char _pad_0[0x58];
    uint64_t request;                     // 58  // src: GUESS (confidence: low) (last request started); name src: GUESS (low)
    uint64_t* requests;                 // 60  // src: GUESS (confidence: medium) (BSTArray data)
    uint32_t requestCapacity;           // 68
    uint32_t _pad_6c;
    uint32_t requestCount;  // 70
};
static_assert(offsetof(Struct_1412c0980_target, requests) == 0x60, "requests offset");
static_assert(offsetof(Struct_1412c0980_target, requestCount) == 0x70, "requestCount offset");

// shared_ptr-like result handle; src: SHAPE
struct Struct_1412c0980_shared {
    Struct_1412c0980_target* ptr;       // 00
    char* refCount;                     // 08  uses counter at +8
};
static_assert(sizeof(Struct_1412c0980_shared) == 0x10, "Struct_1412c0980_shared layout");

// the search service; src: SHAPE (unk<offset>)
struct Struct_1412c0980_service {
    unsigned char _pad_0[0x8];
    void** providers;  // 08  // src: GUESS (confidence: medium)
    unsigned char _pad_10[0x8];
    uint32_t providerCount;  // 18
};
static_assert(offsetof(Struct_1412c0980_service, providerCount) == 0x18, "providerCount offset");

// the query; src: SHAPE (unk<offset>)
struct Struct_1412c0980_query {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int32_t kind;                       // 10  // src: GUESS (confidence: medium) (switched on to pick the category)
};
static_assert(offsetof(Struct_1412c0980_query, kind) == 0x10, "kind offset");

// search parameters built per provider; src: SHAPE (unk<offset>)
struct Struct_1412c0980_params {
    uint64_t unk00;                     // 00
    int64_t pageSize;                      // 08  src: GUESS (low)
    int64_t unk10;                      // 10
    uint32_t unk18;                     // 18
    uint32_t _pad_1c;
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    uint32_t unk30;                     // 30
    uint32_t _pad_34;
    void* unk38;                        // 38
    uint32_t unk40;                     // 40
    uint32_t _pad_44;
    unsigned char categories[0x10];          // 48  BSTArrayHeapAllocator  src: GUESS (medium)
    unsigned char categoryCount[0x8];           // 58  BSTArrayBase  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0980_params) == 0x60, "Struct_1412c0980_params layout");

struct Struct_1412c0980_functor {
    void* vtbl;                         // 00
    void* array;                        // 08
};
static_assert(sizeof(Struct_1412c0980_functor) == 0x10, "Struct_1412c0980_functor layout");

__forceinline void** VTable(void* object) { return *(void***)object; }
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSString_dtor(void* self);  // 140144690
extern "C" void BSTArrayBase_ctor(void* self);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_ctor(void* self);  // 140ce0cb0
extern "C" unsigned char BSPlatform_BNet_FillCategorySearch(void* self, void* query, void* params);  // 1412c00e0
extern "C" uint64_t* BSPlatform_BNet_ContentQuery_Make(uint64_t* out, void* callback, int category, ...);  // 1412c0f10

extern "C" int DAT_141acdecc;
extern "C" char DAT_141b59d38[];  // "Search"
extern "C" void* vtbl_141adeac8[];  // _Func_impl_no_alloc<lambda,void,BNetResult,uint64,BSTArray<BSUserContent> const&>
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

extern "C" void* sub_1412c0980(Struct_1412c0980_service* self /* src: GUESS (medium) */,
                               Struct_1412c0980_shared* out /* src: GUESS (high) */,
                               Struct_1412c0980_query* query /* src: GUESS (medium) */,
                               Struct_1412c0980_function* callback /* src: GUESS (high) */) {
    int category = 0;  // src: GUESS (confidence: low)
    switch (query->kind) {
    case 2:
    case 3:
        category = 1;
        break;
    case 0xC:
        category = 3;
        break;
    case 0xD:
        category = 4;
        break;
    }

    Struct_1412c0980_function copy;
    copy.impl = nullptr;
    if (callback->impl)
        copy.impl = ((void* (*)(void*, void*))VTable(callback->impl)[0])(callback->impl, &copy);
    BSPlatform_BNet_ContentQuery_Make((uint64_t*)out, &copy, category, query->unk08, (const char*)str_Search);

    for (unsigned i = 0; i < self->providerCount; ++i) {
        void* provider = self->providers[i];
        Struct_1412c0980_params params;
        params.unk00 = 1;
        params.pageSize = kInt32_100_copy2;
        params.unk10 = -1;
        params.unk18 = 0xFFFFFFFFu;
        params.unk28 = nullptr;
        params.unk30 = 0;
        params.unk38 = nullptr;
        params.unk40 = 0;
        BSTArrayHeapAllocator_ctor(params.categories);
        BSTArrayBase_ctor(params.categoryCount);
        if (BSPlatform_BNet_FillCategorySearch(self, query, &params)) {
            char* refCount = out->refCount;
            if (refCount) {
                _InterlockedIncrement((volatile long*)(refCount + 8));
                refCount = out->refCount;
            }
            Struct_1412c0980_target* target = out->ptr;
            Struct_1412c0980_lambdaFunction done;
            done.vtbl = vtbl_141adeac8;
            done.target = target;
            done.refCount = refCount;
            done.impl = &done;
            uint64_t request = ((uint64_t (*)(void*, void*, void*))VTable(provider)[0x28 / 8])(provider, &params, &done);

            Struct_1412c0980_functor functor;
            functor.vtbl = vtbl_1417e16e8;
            functor.array = &target->requests;
            unsigned index = BSTArrayBase_AddUninitialized(&target->requestCount, &functor, target->requestCapacity, 8);
            functor.vtbl = vtbl_1417e1408;
            if (index != 0xFFFFFFFFu)
                target->requests[index] = request;
            target->request = request;
        }
        BSTArray_BSString_dtor(params.categories);
        FreeBlockAndNull(&params.unk38);
        FreeBlockAndNull(&params.unk28);
    }

    void* impl = callback->impl;
    if (impl) {
        ((void (*)(void*, bool))VTable(impl)[0x20 / 8])(impl, impl != (void*)callback);
        callback->impl = nullptr;
    }
    return out;
}
