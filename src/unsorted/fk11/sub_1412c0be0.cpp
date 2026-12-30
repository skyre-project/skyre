// name: UserContentManager::StartSearch  // src: GUESS (confidence: medium) (loops over registered providers, runs each provider's search callbacks, stores results into a2 array)
// sub_1412c0be0: initiates platform user-content search requests across registered providers
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c0be0_arr1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412c0be0_arr1_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0be0_arr1_2) == 0x14, "Struct_1412c0be0_arr1_2 layout");
}

namespace {
// Struct_1412c0be0_arr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0be0_arr1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0be0_arr1) == 0xC, "Struct_1412c0be0_arr1 layout");
}

namespace {
// Struct_1412c0be0_arr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0be0_arr2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0be0_arr2) == 0xC, "Struct_1412c0be0_arr2 layout");
}

namespace {
// Struct_1412c0be0_ptr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0be0_ptr1 {
    unsigned char _pad_0[0x58];
    unsigned long long lastHandle;           // 58  src: GUESS (medium)
    unsigned char handles[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0be0_ptr1) == 0x68, "Struct_1412c0be0_ptr1 layout");
}

namespace {
// Struct_1412c0be0_ptr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0be0_ptr2 {
    unsigned char _pad_0[0x58];
    unsigned long long lastHandle;           // 58  src: GUESS (medium)
    unsigned char handles[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0be0_ptr2) == 0x68, "Struct_1412c0be0_ptr2 layout");
}

namespace {
// Struct_1412c0be0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0be0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long providers;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int providerCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412c0be0_a1) == 0x20, "Struct_1412c0be0_a1 layout");
}

namespace {
// Struct_1412c0be0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0be0_a3 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int searchType;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412c0be0_a3) == 0x18, "Struct_1412c0be0_a3 layout");
}

namespace {
// Struct_1412c0be0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412c0be0_a2 {
    unsigned long long query;           // 00  src: GUESS (medium)
    unsigned long long control;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0be0_a2) == 0x10, "Struct_1412c0be0_a2 layout");
}

struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArray_BSString_dtor(char* self);  // 140144690
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned char BSPlatform_BNet_FillCategorySearch(char* owner, char* a2, char* a3);  // 1412c00e0
extern "C" uint64_t* BSPlatform_BNet_ContentQuery_Make(uint64_t* a1, long long a2, int a3, ...);  // 1412c0f10

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" int DAT_141acdecc;
extern "C" char vtbl_141adeb00[];
extern "C" char vtbl_141adeb38[];

namespace {

struct BSStringPart {
    void* data;
    uint32_t len;
    uint32_t pad;
    __forceinline BSStringPart() : data(nullptr), len(0) {}
    __forceinline ~BSStringPart() { FreeBlockAndNull(&data); }
};

struct Sub58Part {
    char buf[16];
    __forceinline Sub58Part() { BSTArrayHeapAllocator_ctor(buf); }
    __forceinline ~Sub58Part() { BSTArray_BSString_dtor(buf); }
};

struct Sub48Part {
    char buf[8];
    __forceinline Sub48Part() { BSTArrayBase_ctor(buf); }
};

struct SearchQuery {
    uint64_t f0;
    uint64_t f8;
    uint64_t f10;
    uint32_t f18;
    uint32_t pad1C;
    uint64_t pad20;
    BSStringPart s28;
    BSStringPart s38;
    Sub58Part p48;
    Sub48Part p58;

    __forceinline SearchQuery()
        : f0(1), f8((int64_t)kInt32_100_copy2), f10(~0ULL), f18(0xFFFFFFFFu), s28(), s38(), p48(), p58() {}
};

struct AllocFunctorScope : IAllocatorFunctor {
    __forceinline AllocFunctorScope(void* arr) {
        vtbl = vtbl_1417e16e8;
        data = arr;
    }
    __forceinline ~AllocFunctorScope() {
        vtbl = vtbl_1417e1408;
    }
};

struct FuncStorage {
    char storage[0x38];
    void* impl;
};

struct CallbackArg {
    void* vtbl;
    uint64_t p0;
    uint64_t p1;
    uint64_t pad[4];
    void* self;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t* sub_1412c0be0(Struct_1412c0be0_a1* providers /* src: GUESS (low) */, Struct_1412c0be0_a2* queryOut /* src: GUESS (low) */, Struct_1412c0be0_a3* filter /* src: GUESS (low) */, FuncStorage* callback /* src: GUESS (low) */) {
    int mode = 0;
    switch (filter->searchType) {
    case 2:
    case 3:
        mode = 1;
        break;
    case 12:
        mode = 3;
        break;
    case 13:
        mode = 4;
        break;
    }

    FuncStorage cbCopy;
    cbCopy.impl = nullptr;
    if (callback->impl) {
        cbCopy.impl = (*(void* (**)(void*, void*))(*(uint64_t*)callback->impl))(callback->impl, &cbCopy);
    }

    BSPlatform_BNet_ContentQuery_Make((uint64_t*)queryOut, (long long)&cbCopy, mode, filter->unk08, "Search");

    uint32_t i = 0;
    if (providers->providerCount > 0) {
        do {
            void* provider = *(void**)(providers->providers + 8ULL * i);
            SearchQuery query;
            if (BSPlatform_BNet_FillCategorySearch((char*)providers, (char*)filter, (char*)&query)) {
                uint64_t ref1 = queryOut->control;
                if (ref1) {
                    _InterlockedIncrement((volatile long*)(ref1 + 8));
                    ref1 = queryOut->control;
                }
                Struct_1412c0be0_ptr1* ptr1 = (Struct_1412c0be0_ptr1*)queryOut->query;
                CallbackArg firstCallback;
                firstCallback.vtbl = vtbl_141adeb00;
                firstCallback.p0 = (uint64_t)ptr1;
                firstCallback.p1 = ref1;
                firstCallback.self = &firstCallback;
                uint64_t res1 = (*(uint64_t (**)(void*, SearchQuery*, CallbackArg*))(*(uint64_t*)provider + 0x30))(provider, &query, &firstCallback);
                {
                    Struct_1412c0be0_arr1* arr1 = (Struct_1412c0be0_arr1*)&ptr1->handles;
                    AllocFunctorScope firstAllocator(((char*)arr1));
                    unsigned idx1 = BSTArrayBase_AddUninitialized(&((Struct_1412c0be0_arr1_2*)arr1)->count, &firstAllocator, arr1->capacity, 8u);
                    if (idx1 != 0xFFFFFFFFu) {
                        *(uint64_t*)(*(uint64_t*)arr1 + 8ULL * idx1) = res1;
                    }
                }
                ptr1->lastHandle = res1;

                uint64_t ref2 = queryOut->control;
                if (ref2) {
                    _InterlockedIncrement((volatile long*)(ref2 + 8));
                    ref2 = queryOut->control;
                }
                Struct_1412c0be0_ptr2* ptr2 = (Struct_1412c0be0_ptr2*)queryOut->query;
                CallbackArg secondCallback;
                secondCallback.vtbl = vtbl_141adeb38;
                secondCallback.p0 = (uint64_t)ptr2;
                secondCallback.p1 = ref2;
                secondCallback.self = &secondCallback;
                uint64_t res2 = (*(uint64_t (**)(void*, SearchQuery*, CallbackArg*))(*(uint64_t*)provider + 0x28))(provider, &query, &secondCallback);
                {
                    Struct_1412c0be0_arr2* arr2 = (Struct_1412c0be0_arr2*)&ptr2->handles;
                    AllocFunctorScope secondAllocator(((char*)arr2));
                    unsigned idx2 = BSTArrayBase_AddUninitialized(&((Struct_1412c0be0_arr1_2*)arr2)->count, &secondAllocator, arr2->capacity, 8u);
                    if (idx2 != 0xFFFFFFFFu) {
                        *(uint64_t*)(*(uint64_t*)arr2 + 8ULL * idx2) = res2;
                    }
                }
                ptr2->lastHandle = res2;
            }
            ++i;
        } while (i < providers->providerCount);
    }

    if (callback->impl) {
        (*(void (**)(void*, bool))(*(uint64_t*)callback->impl + 0x20))(callback->impl, callback->impl != (void*)callback);
        callback->impl = nullptr;
    }

    return (uint64_t*)queryOut;
}
