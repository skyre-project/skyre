// name: bnet::Mods::PagedSearch::PagedSearch  // src: GUESS (confidence: medium) (constructor of a search with pages: text, page size and the two result arrays)
// Reconstruct sub_141335ae0: BNet / FixedVector & BSTArray composite constructor
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141335ae0_arr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335ae0_arr1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141335ae0_arr1) == 0x18, "Struct_141335ae0_arr1 layout");
}

namespace {
// Struct_141335ae0_arr2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141335ae0_arr2_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141335ae0_arr2_2) == 0x14, "Struct_141335ae0_arr2_2 layout");
}

namespace {
// Struct_141335ae0_arr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141335ae0_arr2 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141335ae0_arr2) == 0xC, "Struct_141335ae0_arr2 layout");
}

namespace {
// Struct_141335ae0_opt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141335ae0_opt {
    unsigned long long opt;           // 00  src: GUESS (low)
    unsigned char hasValue;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141335ae0_opt) == 0x10, "Struct_141335ae0_opt layout");
}

namespace {
// Struct_141335ae0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141335ae0_v7 {
    unsigned char _pad_0[0x38];
    void* implementation;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141335ae0_v7) == 0x40, "Struct_141335ae0_v7 layout");
}

namespace {
// Struct_141335ae0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141335ae0_a3 {
    unsigned char _pad_0[0x360];
    unsigned long long entries;          // 360  src: GUESS (low)
    unsigned long long unk368;          // 368
    unsigned char _pad_370[0x8];
    unsigned long long req;  // 378  src: GUESS (low)
};
static_assert(sizeof(Struct_141335ae0_a3) == 0x380, "Struct_141335ae0_a3 layout");
}

namespace {
// Struct_141335ae0_fvec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141335ae0_fvec {
    unsigned long long first;           // 00  src: GUESS (medium)
    unsigned long long last;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141335ae0_fvec) == 0x20, "Struct_141335ae0_fvec layout");
}

namespace {
struct BSStr;
struct IAllocatorFunctor;
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void BSTArrayBase_Resize_34750(void* a1, uint64_t a2, void* a3);  // 141334750
extern "C" void sub_1413357b0(void* self, void* other);
extern "C" unsigned long long FixedVector_Reserve_39fa0(long long* self, unsigned long long capacity);  // 141339fa0
extern "C" void* bnet_Optional_Get_Checked(void* a1);  // 14133a0c0

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" unsigned int DAT_141acdec8;
extern "C" const char str_141acf9a0[];
extern "C" const char str_141acf9f0[];
extern "C" unsigned int DAT_1420d5024;

namespace {

struct BSStr {
    const char* data;
    uint32_t len;
    uint32_t cap;
};

struct IAllocatorFunctor {
    void** vptr;
    void* alloc;
};

struct AllocFunctorGuard : IAllocatorFunctor {
    __forceinline AllocFunctorGuard(void* a) {
        vptr = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctorGuard() {
        vptr = vtbl_1417e1408;
    }
};

struct EhGuard {
    void* p;
    __forceinline EhGuard(void* ptr) : p(ptr) {}
    __forceinline ~EhGuard() {}
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_141335ae0(uint64_t* object /* src: GUESS (low) */, Struct_141335ae0_v7* request /* src: GUESS (low) */, Struct_141335ae0_a3* config /* src: GUESS (low) */, unsigned int optVal /* src: GUESS (low) */, const char* defaultText /* src: GUESS (low) */) {
    u64 optCopy = optVal;
    Struct_141335ae0_v7* requestCopy = request;
    uint64_t* objectCopy = object;

    BSFixedString_ctor_b0f90((char**)object, defaultText);
    EhGuard g0(object);

    uint64_t* rbx_8 = objectCopy + 1;
    rbx_8[7] = 0;
    void* fn_obj = requestCopy->implementation;
    if (fn_obj) {
        rbx_8[7] = (*(uint64_t (**)(void*, void*))(*(uint64_t*)fn_obj))(fn_obj, rbx_8);
    }
    EhGuard g1(rbx_8);

    sub_1413357b0(objectCopy + 9, config);
    EhGuard g2(objectCopy + 9);

    Struct_141335ae0_arr1* arr1 = (Struct_141335ae0_arr1*)(objectCopy + 0xD9);
    BSTArrayHeapAllocator_ctor((char*)arr1);
    EhGuard g3(((char*)arr1));
    BSTArrayBase_ctor((char*)&arr1->unk10);
    objectCopy[0xDD] = 1;

    Struct_141335ae0_arr2* arr2 = (Struct_141335ae0_arr2*)(objectCopy + 0xDE);
    BSTArrayHeapAllocator_ctor((char*)arr2);
    EhGuard g4(((char*)arr2));
    BSTArrayBase_ctor((char*)&((Struct_141335ae0_arr2_2*)arr2)->count);
    objectCopy[0xE1] = 0;
    *((uint32_t*)objectCopy + 0x1C4) = 0;

    Struct_141335ae0_opt* opt = (Struct_141335ae0_opt*)(objectCopy + 0xF);
    if (opt->hasValue) {
        *(uint64_t*)bnet_Optional_Get_Checked(opt) = optCopy;
    } else {
        opt->opt = optCopy;
        opt->hasValue = 1;
    }

    uint64_t req = config->req;
    if (req > (uint64_t)kInt32_100) {
        {
            IAllocatorFunctor func;
            func.vptr = vtbl_1417e16e8;
            func.alloc = arr2;
            BSTArrayBase_SetAllocSize(&((Struct_141335ae0_arr2_2*)arr2)->count, &func.vptr, arr2->capacity, req, 0x10);
        }

        const char** cur = (const char**)config->entries;
        const char** end;
        if (cur == (const char**)config->unk368) {
            cur = (const char**)((uint64_t*)config + 0x70);
            end = cur + config->req;
        } else {
            end = cur + config->req;
        }

        if (cur != end) {
            do {
                const char* str = *cur;
                unsigned idx;
                {
                    AllocFunctorGuard func(((char*)arr2));
                    idx = BSTArrayBase_AddUninitialized(&((Struct_141335ae0_arr2_2*)arr2)->count, &func, arr2->capacity, 0x10u);
                }
                if (idx != 0xFFFFFFFFu) {
                    BSStr* elem = (BSStr*)(*(uint64_t*)arr2 + ((uint64_t)idx << 4));
                    elem->data = nullptr;
                    elem->len = 0;
                    BSString_Set_0d710(elem, str, 0);
                }
                ++cur;
            } while (cur != end);
        }

        uint64_t target_sz = kInt32_100;
        Struct_141335ae0_fvec* fvec = (Struct_141335ae0_fvec*)(objectCopy + 0x75);
        if (fvec->first != fvec->last) {
            BSTArrayBase_Resize_34750(fvec, target_sz, fvec);
            fvec->count = (int64_t)(fvec->last - fvec->first) >> 3;
        } else {
            uint64_t cur_sz = fvec->count;
            if (target_sz > cur_sz) {
                if (target_sz > 4) {
                    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
                        }
                        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                            bnet_ReportLog_bdk_memory((void*)3, str_FixedVectorWarningSAddBNETFIXEDVECTORASSERTS, str_FixedVectorSizeExceededOriginalCapacity);
                        }
                    }
                    FixedVector_Reserve_39fa0((long long*)fvec, target_sz);
                    BSTArrayBase_Resize_34750(fvec, target_sz, fvec);
                    fvec->count = (int64_t)(fvec->last - fvec->first) >> 3;
                } else {
                    if (cur_sz < target_sz) {
                        uint64_t* p = (uint64_t*)fvec + 4 + cur_sz;
                        size_t cnt = target_sz - cur_sz;
                        if (p) {
                            do {
                                *p++ = 0;
                            } while (--cnt);
                        }
                    }
                    fvec->count = target_sz;
                }
            }
        }
    }

    *((uint32_t*)objectCopy + 0x1C4) += kInt32_100;
    void* fn_obj2 = requestCopy->implementation;
    if (fn_obj2) {
        (*(void (**)(void*, unsigned int))(*(uint64_t*)fn_obj2 + 0x20))(fn_obj2, fn_obj2 != (void*)requestCopy);
        requestCopy->implementation = nullptr;
    }

    return objectCopy;
}
