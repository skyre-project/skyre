// name: BSPlatform::BSTitleStorage::OnUserContent  // src: GUESS (confidence: medium) (BSPlatform async user-content request completion handler)
// sub_14127d790: BSPlatform async user-content request completion handler
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_14127d790_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14127d790_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_14127d790_data_el) == 0x2A8, "Struct_14127d790_data_el layout");
}

namespace {
// Struct_14127d790_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127d790_list {
    unsigned char _pad_0[0x28];
    char* begin;                        // 28  src: GUESS (medium)
    char* end;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14127d790_list) == 0x38, "Struct_14127d790_list layout");
}

namespace {
// Struct_14127d790_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127d790_req {
    unsigned char _pad_0[0x80];
    void* callback;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14127d790_req) == 0x88, "Struct_14127d790_req layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

struct UserContent {
    char data[0x2a8];
};

}  // compile_fix: to global scope
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0
extern "C" char* BSPlatform_BSUserContent_ctor_5cf90(char* self, char* src);  // 14125cf90
namespace {
struct TempContent {
    char data[0x2e0];
    __forceinline TempContent(char* src) {
        BSPlatform_BSUserContent_ctor_5cf90(data, src);
    }
    __forceinline ~TempContent() {
        BSPlatform_BSUserContent_dtor_5d0f0((UserContent*)data);
    }
};

}  // compile_fix: to global scope
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
namespace {
struct ArrayAlloc {
    void (**data)(void*, unsigned);
    unsigned cap;
    unsigned pad;
    __forceinline ArrayAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrayAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

}  // compile_fix: to global scope
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
namespace {
struct ArrayBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

}  // compile_fix: to global scope
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
struct ContentArray : ArrayAlloc, ArrayBase {
    __forceinline ContentArray() : ArrayAlloc(), ArrayBase() {}
    __forceinline ~ContentArray() {
        void (**p)(void*, unsigned) = data;
        if (p) {
            unsigned n = size;
            if (n) {
                for (uint64_t i = n; i != 0; --i) {
                    (*p)(p, 0);
                    p += 0x55;
                }
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }
};
}  // namespace

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" bool BSPlatform_BSAsyncRequestMap_Remove(unsigned long long key);  // 1412b2ef0
extern "C" char bnet_IsForThisPlatform(void* platforms);  // 1412b4760

extern "C" int BSPlatform_GetBNetResultFromError(uint64_t key);  // 1412b4840
extern "C" void BSPlatform_BSUserContent_ctor_84ba0(void* dst, void* src);  // 140584ba0
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char desc_14217baf8[];
extern "C" char desc_14217be20[];

extern "C" void sub_14127d790(uint64_t a1, uint64_t* rec /* src: GUESS (low) */) {
    ((void (*)(uint64_t, uint64_t, uint64_t*))BSPlatform_LogOperationResult_Stripped)(rec[0], rec[3], rec + 4);
    void* reqBase = BSPlatform_BSAsyncRequestMap_Find(rec[0]);
    if (reqBase) {
        Struct_14127d790_req* req = (Struct_14127d790_req*)RTDynamicCast_a97da(reqBase, 0, desc_14217baf8, desc_14217be20, 0);
        if (req) {
            int res = BSPlatform_GetBNetResultFromError(rec[3]);
            ContentArray arr;
            Struct_14127d790_list* list = (Struct_14127d790_list*)rec[1];
            if (!res && list) {
                char* cur = list->begin;
                char* end = cur + 0x5768 * ((list->end - cur) / 0x5768);
                if (cur != end) {
                    uint64_t* pField = (uint64_t*)(cur + 0xd60);
                    do {
                        uint64_t len = pField[2];
                        uint64_t* ptr = (uint64_t*)pField[-1];
                        if (ptr == (uint64_t*)pField[0]) {
                            ptr = pField + 3;
                        }
                        __m128i strView;
                        strView.m128i_u64[0] = (uint64_t)ptr;
                        strView.m128i_u64[1] = len;
                        __m128i strCopy = strView;
                        if (bnet_IsForThisPlatform(&strCopy)) {
                            TempContent tmp(cur);
                            IAllocatorFunctor func;
                            func.vftable = vtbl_1417e16e8;
                            func.allocator = &arr;
                            unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 0x2a8u);
                            func.vftable = vtbl_1417e1408;
                            BSPlatform_BSUserContent_ctor_84ba0(((Struct_14127d790_data_el*)arr.data)[(uint64_t)idx].unk00, tmp.data);
                        }
                        cur += 0x5768;
                        pField += 0xaed;
                    } while (cur != list->begin + 0x5768 * ((list->end - list->begin) / 0x5768));
                }
            }
            void* fn = req->callback;
            if (fn) {
                uint64_t keyArg = rec[0];
                int resArg = res;
                (*(void (**)(void*, int*, uint64_t*, ArrayAlloc*))(*(uint64_t*)fn + 0x10))(
                    fn,
                    &resArg,
                    &keyArg,
                    &arr);
            }
        }
    }
    BSPlatform_BSAsyncRequestMap_Remove(rec[0]);
    void (*cleanup)(uint64_t) = (void (*)(uint64_t))rec[2];
    if (cleanup) {
        cleanup(rec[1]);
    }
    rec[1] = 0;
}
