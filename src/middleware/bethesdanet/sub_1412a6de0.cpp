// name: BSPlatform::OnEntitlementsListed  // src: GUESS (confidence: medium) (processes an async entitlement list response and invokes the registered callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a6de0: processes an async entitlement list response and invokes the registered callback
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1412a6de0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412a6de0_data_el {
    unsigned char entitlement[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1412a6de0_data_el) == 0x38, "Struct_1412a6de0_data_el layout");
}

namespace {
// Struct_1412a6de0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a6de0_v21 {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a6de0_v21) == 0x88, "Struct_1412a6de0_v21 layout");
}

namespace {
struct BSStr {
    const char* data;
    uint16_t size;
    uint16_t cap;
    uint32_t pad;
    __forceinline BSStr() : data(nullptr), size(0), cap(0), pad(0) {}
    __forceinline BSStr(const BSStr& o);
    __forceinline ~BSStr();
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(...);  // 140ce0f30
extern "C" void BSPlatform_LogOperationResult_Stripped(...);  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long arg);  // 1412b4840
extern "C" void* sub_1413265d0(void* out, void* src);
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int is_ref);  // 1415a97da

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" char desc_14217baf8[];
extern "C" char desc_1421816e0[];

namespace {
__forceinline BSStr::BSStr(const BSStr& o) : data(nullptr), size(0), cap(0) {
    BSString_Set_0d710(this, o.data ? o.data : str_Empty_19, 0);
}
__forceinline BSStr::~BSStr() {
    FreeBlockAndNull((void**)&data);
}

struct Entitlement {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint32_t pad14;
    BSStr s1;
    BSStr s2;

    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline Entitlement(const Entitlement& o)
        : f0(o.f0), f8(o.f8), f10(o.f10), s1(o.s1), s2(o.s2) {}
    __forceinline ~Entitlement() {}
};

struct TempEntitlement {
    char raw[0x38];
    __forceinline ~TempEntitlement() {
        FreeBlockAndNull((void**)(raw + 0x28));
        FreeBlockAndNull((void**)(raw + 0x18));
    }
};

struct FunctorScope {
    IAllocatorFunctor f;
    __forceinline FunctorScope(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorScope() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ArrayAlloc {
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct EntitlementArray : ArrayAlloc, ArrayBase {
    __forceinline EntitlementArray() : ArrayAlloc(), ArrayBase() {}
    __forceinline ~EntitlementArray() {
        if (data) {
            if (size) {
                char* p = (char*)data + 0x18;
                uint64_t n = size;
                do {
                    FreeBlockAndNull((void**)(p + 0x10));
                    FreeBlockAndNull((void**)p);
                    p += 0x38;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412a6de0(void* unusedArg /* src: GUESS (low) */, uint64_t* answer /* src: GUESS (medium) */) {
    uint64_t* currentAnswer = answer;
    uint64_t operationId = answer[0];
    uint64_t copy = operationId;
    uint64_t* entitlements = (uint64_t*)answer[1];
    uint64_t key = answer[3];
    BSPlatform_LogOperationResult_Stripped(operationId, key, answer + 4);
    void* asyncRequestMap = BSPlatform_BSAsyncRequestMap_Find(operationId);
    if (asyncRequestMap) {
        Struct_1412a6de0_v21* typedRequest = (Struct_1412a6de0_v21*)RTDynamicCast_a97da(asyncRequestMap, 0, desc_14217baf8, desc_1421816e0, 0);
        if (typedRequest) {
            int status = BSPlatform_GetBNetResultFromError(key);
            int curStatus = status;
            EntitlementArray arr;
            if (entitlements && !status) {
                char* cur = (char*)entitlements[0];
                if (cur != (char*)entitlements[1]) {
                    do {
                        TempEntitlement tmp;
                        Entitlement* src = (Entitlement*)sub_1413265d0(&tmp, cur);
                        unsigned idx;
                        {
                            FunctorScope func(&arr);
                            idx = BSTArrayBase_AddUninitialized(&arr.size, &func.f, arr.cap, 0x38);
                        }
                        Entitlement* dst = (Entitlement*)((Struct_1412a6de0_data_el*)arr.data)[idx].entitlement;
                        __assume(dst != nullptr);
                        new (dst) Entitlement(*src);
                        cur += 0x530;
                    } while (cur != (char*)entitlements[1]);
                    currentAnswer = answer;
                    operationId = copy;
                    status = curStatus;
                }
            }
            void* fn = typedRequest->callback;
            if (fn) {
                copy = operationId;
                curStatus = status;
                (*(void (**)(void*, int*, uint64_t*, EntitlementArray*))(*(uint64_t*)fn + 0x10))(fn, &curStatus, &copy, &arr);
            }
        }
        BSPlatform_BSAsyncRequestMap_Remove(operationId);
    }
    void (*cb)(uint64_t) = (void (*)(uint64_t))currentAnswer[2];
    if (cb) {
        cb(currentAnswer[1]);
    }
    currentAnswer[1] = 0;
}
