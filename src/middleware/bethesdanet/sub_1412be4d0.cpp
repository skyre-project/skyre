// name: BSPlatform::BNet::UserContentManager::QueryAllProviders  // src: GUESS (confidence: medium) (dispatches user-content queries across providers and collects handles into a shared state)
// sub_1412be4d0: dispatches user-content queries across providers and collects handles into a shared state
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412be4d0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be4d0_c {
    unsigned char _pad_0[0xC];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412be4d0_c) == 0x10, "Struct_1412be4d0_c layout");
}

namespace {
// Struct_1412be4d0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be4d0_ctrl {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412be4d0_ctrl) == 0x10, "Struct_1412be4d0_ctrl layout");
}

namespace {
// Struct_1412be4d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412be4d0_data_el {
    char* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1412be4d0_data_el) == 0x10, "Struct_1412be4d0_data_el layout");
}

namespace {
struct Struct_1412be4d0_v0;
}
namespace {
// Struct_1412be4d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be4d0_a1 {
    Struct_1412be4d0_v0* service;         // 00  src: GUESS (low)
    char* providers;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int providerCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* categories;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1412be4d0_a1) == 0x28, "Struct_1412be4d0_a1 layout");
}

namespace {
// Struct_1412be4d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be4d0_obj {
    unsigned char _pad_0[0x58];
    unsigned long long lastRequestId;           // 58  src: GUESS (medium)
    unsigned char requestIds[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412be4d0_obj) == 0x68, "Struct_1412be4d0_obj layout");
}

namespace {
// Struct_1412be4d0_subArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be4d0_subArr {
    char* items;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412be4d0_subArr) == 0x18, "Struct_1412be4d0_subArr layout");
}

namespace {
// Struct_1412be4d0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412be4d0_v0 {
    unsigned char _pad_0[0xA];
    char isEnabled;  // 0A  src: GUESS (low)
};
static_assert(sizeof(Struct_1412be4d0_v0) == 0xB, "Struct_1412be4d0_v0 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" uint64_t* BSPlatform_BNet_ContentQuery_Make(uint64_t* a1, long long a2, int a3, ...);  // 1412c0f10
extern "C" void sub_1412cc510(char* self, char* categoryName, char* texts);

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141adea90[];
extern "C" char DAT_141b58020[];

namespace {
struct StdFuncArg {
    char storage[0x38];
    void* impl;
    ~StdFuncArg() {
        void* p = impl;
        if (p) {
            bool notSelf = (p != (void*)this);
            (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, notSelf);
            impl = nullptr;
        }
    }
};

struct SharedPair {
    Struct_1412be4d0_obj* ptr;
    char* ctrl;
};

struct TempArray {
    void** data;
    uint64_t pad08;
    uint32_t size;
    uint32_t pad14;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t sub_1412be4d0(Struct_1412be4d0_a1* owner /* src: GUESS (low) */, char* query /* src: GUESS (low) */, unsigned int a3, StdFuncArg* callback /* src: GUESS (low) */) {
    uint64_t result = 0xFFFFFFFFFFFFFFFFULL;
    Struct_1412be4d0_v0* service = owner->service;
    if (service && service->isEnabled) {
        StdFuncArg fnCopy;
        fnCopy.impl = nullptr;
        void* srcImpl = callback->impl;
        if (srcImpl) {
            fnCopy.impl = (*(void* (**)(void*, void*))(*(char**)srcImpl + 0x0))(srcImpl, &fnCopy);
        }

        SharedPair sp;
        BSPlatform_BNet_ContentQuery_Make((uint64_t*)&sp, (long long)&fnCopy, 4, 0, query);

        unsigned int idx = 0;
        Struct_1412be4d0_ctrl* ctrl = (Struct_1412be4d0_ctrl*)sp.ctrl;
        Struct_1412be4d0_obj* obj = sp.ptr;
        char* curA2 = query;

        while (idx < owner->providerCount) {
            TempArray arr;
            BSTArrayHeapAllocator_ctor((char*)&arr);
            BSTArrayBase_ctor((char*)&arr.size);

            char* provider = ((char**)(owner->providers))[idx];
            sub_1412cc510(owner->categories, curA2, (char*)&arr);

            unsigned int count = arr.size;
            if (count) {
                unsigned int j = 0;
                Struct_1412be4d0_subArr* subArr = (Struct_1412be4d0_subArr*)&obj->requestIds;
                uint64_t* lastSlot = &obj->lastRequestId;
                do {
                    if (ctrl) {
                        _InterlockedIncrement((volatile long*)&ctrl->refCount);
                        ctrl = (Struct_1412be4d0_ctrl*)sp.ctrl;
                        obj = sp.ptr;
                    }

                    void* cb[8];
                    cb[0] = vtbl_141adea90;
                    cb[1] = obj;
                    cb[2] = ctrl;
                    cb[7] = &cb[0];

                    const char* str = ((Struct_1412be4d0_data_el*)arr.data)[(size_t)j].chars;
                    if (!str) {
                        str = str_Empty_19;
                    }

                    uint64_t h = (*(uint64_t (**)(char*, const char*, unsigned int, void**))(*(char**)provider + 0x38))(
                        provider, str, a3, cb);

                    IAllocatorFunctor functor;
                    functor.vtbl = vtbl_1417e16e8;
                    functor.data = subArr;
                    unsigned int slot = BSTArrayBase_AddUninitialized((unsigned int*)&subArr->count, &functor, subArr->capacity, 8u);
                    functor.vtbl = vtbl_1417e1408;
                    if (slot != 0xFFFFFFFFu) {
                        ((uint64_t*)(subArr->items))[slot] = h;
                    }
                    *lastSlot = h;
                    ++j;
                    count = arr.size;
                } while (j < count);
            }

            void** elems = arr.data;
            if (elems) {
                if (count) {
                    uint64_t rem = count;
                    do {
                        FreeBlockAndNull(elems);
                        elems += 2;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&arr);
                arr.size = 0;
            }
            BSTArrayBase_dtor_e0ca0();
            BSTArrayHeapAllocator_dtor();

            ++idx;
            curA2 = query;
        }

        result = obj->lastRequestId;
        if (ctrl) {
            if (_InterlockedExchangeAdd((volatile long*)&ctrl->refCount, -1) == 1) {
                Struct_1412be4d0_c* c = (Struct_1412be4d0_c*)sp.ctrl;
                (*(void (**)(char*))(*(char**)c + 0x0))((char*)c);
                if (_InterlockedExchangeAdd((volatile long*)&c->weakCount, -1) == 1) {
                    (*(void (**)(char*))(*(char**)sp.ctrl + 0x8))(sp.ctrl);
                }
            }
        }
    }

    void* p = callback->impl;
    if (p) {
        bool notSelf = (p != (void*)callback);
        (*(void (**)(void*, bool))(*(char**)p + 0x20))(p, notSelf);
        callback->impl = nullptr;
    }
    return result;
}
