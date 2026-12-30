// name: BSPlatform::OnContentIdsListed  // src: GUESS (confidence: medium) (processes async platform request result, populates uint64 BSTArray, and invokes callback)
// sub_14132f5d0: processes async platform request result, populates uint64 BSTArray, and invokes callback
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_14132f5d0_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132f5d0_req {
    unsigned char _pad_0[0x80];
    unsigned char callback[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14132f5d0_req) == 0x88, "Struct_14132f5d0_req layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" unsigned long long std_stoull(const char* Src);  // 14125b090
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" int BSPlatform_GetBNetResultFromError(unsigned long long arg);  // 1412b4840
extern "C" void* RTDynamicCast_a97da(void* obj, long offset, void* fromType, void* toType, int isReference);  // 1415a97da

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char desc_14217baf8[];
extern "C" char desc_14218f6f0[];

namespace {

typedef void (*Call1Fn)(void*);
typedef void (*Call3Fn)(void*, void*, void*);

struct RequestContext {
    unsigned long long key;
    unsigned long long data;
    void (*cleanup)(unsigned long long);
    unsigned long long status;
    unsigned char extra[8];
};

struct CleanupGuard {
    RequestContext* ctx;
    __forceinline explicit CleanupGuard(RequestContext* c) : ctx(c) {}
    __forceinline ~CleanupGuard() {
        if (ctx->cleanup) {
            ctx->cleanup(ctx->data);
        }
        ctx->data = 0;
    }
};

struct HeapAlloc {
    void* data;
    unsigned int capacity;
    unsigned int pad;
    __forceinline HeapAlloc() {
        BSTArrayHeapAllocator_ctor(reinterpret_cast<char*>(this));
    }
    __forceinline ~HeapAlloc() {
        reinterpret_cast<Call1Fn>(&BSTArrayHeapAllocator_dtor)(this);
    }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor(reinterpret_cast<char*>(this));
    }
    __forceinline ~ArrayBase() {
        reinterpret_cast<Call1Fn>(&BSTArrayBase_dtor_e0ca0)(this);
    }
};

struct UInt64Array : HeapAlloc, ArrayBase {
    __forceinline UInt64Array() : HeapAlloc(), ArrayBase() {}
    __forceinline ~UInt64Array() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct ScopedFunctor : IAllocatorFunctor {
    __forceinline explicit ScopedFunctor(void* a) {
        this->vtbl = vtbl_1417e16e8;
        this->alloc = a;
    }
    __forceinline ~ScopedFunctor() {
        this->vtbl = vtbl_1417e1408;
    }
};

}  // namespace

extern "C" void sub_14132f5d0(void* a1, RequestContext* rec /* src: GUESS (low) */) {
    (void)a1;
    CleanupGuard guard(rec);

    reinterpret_cast<Call3Fn>(&BSPlatform_LogOperationResult_Stripped)(
        reinterpret_cast<void*>(rec->key),
        reinterpret_cast<void*>(rec->status),
        &rec->extra[0]);

    void* reqBase = BSPlatform_BSAsyncRequestMap_Find(rec->key);
    if (reqBase) {
        Struct_14132f5d0_req* req = (Struct_14132f5d0_req*)RTDynamicCast_a97da(reqBase, 0, desc_14217baf8, desc_14218f6f0, 0);
        if (req) {
            int res = BSPlatform_GetBNetResultFromError(rec->status);
            {
                UInt64Array arr;
                if (!res) {
                    unsigned long long* pData = reinterpret_cast<unsigned long long*>(rec->data);
                    if (pData) {
                        unsigned long long count = pData[0x195];
                        char* begin = reinterpret_cast<char*>(pData[0x192]);
                        if (begin == reinterpret_cast<char*>(pData[0x193])) {
                            begin = reinterpret_cast<char*>(pData + 0x196);
                        }
                        char* end = begin + count * 0x298;
                        if (begin != end) {
                            char* cur = begin + 0x28;
                            do {
                                if (*reinterpret_cast<int*>(cur + 0x248) == 0) {
                                    const char* str = cur;
                                    const char* pStr = *reinterpret_cast<const char**>(cur - 0x20);
                                    if (*reinterpret_cast<const char**>(cur - 0x10) != pStr) {
                                        str = pStr;
                                    }
                                    unsigned long long val = std_stoull(str);
                                    if (val) {
                                        unsigned int idx;
                                        {
                                            ScopedFunctor func(static_cast<HeapAlloc*>(&arr));
                                            idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.capacity, 8u);
                                        }
                                        if (idx != 0xFFFFFFFFu) {
                                            static_cast<unsigned long long*>(arr.data)[idx] = val;
                                        }
                                    }
                                }
                                cur += 0x298;
                            } while (cur - 0x28 != end);
                        }
                    }
                }

                void* fnTarget = *(void**)&req->callback;
                if (fnTarget) {
                    unsigned long long keyCopy = rec->key;
                    int resCopy = res;
                    (*reinterpret_cast<void (**)(void*, int*, unsigned long long*, HeapAlloc*)>(
                        *reinterpret_cast<char**>(fnTarget) + 0x10))(
                        fnTarget, &resCopy, &keyCopy, &arr);
                }
            }
        }
        BSPlatform_BSAsyncRequestMap_Remove(rec->key);
    }
}
