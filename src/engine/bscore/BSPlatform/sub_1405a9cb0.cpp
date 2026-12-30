// name: BSPlatform::HandleUserContentResult  // src: GUESS (confidence: medium) (Filters request codes 0x84/0x87, builds a result record, then dispatches listener event 0x40 via BSP)
// sub_1405a9cb0: processes user content download/query result and dispatches BNet or local notification
#include "types/MarketplaceContent.h"
#include "types/Struct_140593320.h"
#include "types/Struct_140575800.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
struct MarketplaceContent;
struct MemoryManager;

namespace {
// Struct_1405a9cb0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a9cb0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_1405a9cb0_data_el) == 0x28, "Struct_1405a9cb0_data_el layout");
}

// Opaque_1405a9cb0_raw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405a9cb0_raw;

namespace {

struct BSStr {
    char* data;
    uint32_t len;
    uint32_t cap;
};

struct Rec {
    uint32_t f0;
    uint32_t f4;
    BSStr s1;
    BSStr s2;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct PtrVec {
    void* begin;
    void* end;
    void* cap;
};

struct ArrayData {
    Rec* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
};

struct FuncStorage {
    char buf[56];
    void* impl;
};

struct Guard {
    ~Guard() {}
};

}  // namespace

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1418f3738[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1431e0138;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" void BSString_Clear(void* a);  // 14010c3b0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" long long ReleaseSharedControlBlock_75800(void* self);  // 140575800
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void GetContentIdPath(void* self, void* out);  // 140588950
extern "C" bool BSPlatform_IsErrorResult(int code);  // 140591b80
extern "C" bool CopyPlatformEntries(const void* self, void* arr);  // 1405ac640
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" long long BSPlatform_BSBethesdaPlatform_SearchContentList(void* mgr, long long arr, void* fn);  // 141255f00
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460

static __forceinline void InitRecCopy(Rec* dst, const Rec* src, const char* defStr) {
    dst->f0 = src->f0;
    dst->f4 = src->f4;
    dst->s1.data = nullptr;
    dst->s1.len = 0;
    const char* p1 = defStr;
    if (src->s1.data)
        p1 = src->s1.data;
    BSString_Set_0d710(&dst->s1, p1, 0);
    dst->s2.data = nullptr;
    dst->s2.len = 0;
    const char* p2 = defStr;
    if (src->s2.data)
        p2 = src->s2.data;
    BSString_Set_0d710(&dst->s2, p2, 0);
}

static __forceinline void DestroyArray(ArrayData* arr) {
    Rec* p = arr->data;
    if (p) {
        uint32_t count = arr->size;
        if (count) {
            uint64_t rem = count;
            do {
                BSPlatform_ContentId_dtor(p);
                p = (Rec*)((char*)p + 0x28);
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(&arr->data);
        arr->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr->size);
    BSTArrayHeapAllocator_dtor(&arr->data);
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1405a9cb0(Struct_140575800* req /* src: GUESS (medium) */) {
    Guard ehGuard;

    Struct_140593320* reqVal = req->response;  // src: GUESS (low)
    if (BSPlatform_IsErrorResult(reqVal->resultCode)) {
        uint32_t code = *(uint32_t*)((uint64_t)req->response + 0x18);
        if (code != 0x84 && code != 0x87) {
            ReleaseSharedControlBlock_75800(req);
            return false;
        }
    }

    const char* defStr = str_Empty_19;  // src: GUESS (medium)
    const char* initStr = *(const char**)((uint64_t)req->response + 8);  // src: GUESS (medium)
    if (!initStr)
        initStr = defStr;

    Rec mainRec;  // src: GUESS (medium)
    BSPlatform_ContentId_ContentId_FromPath(&mainRec, initStr);

    unsigned int status = 0xFFFFFFF6u;  // src: GUESS (medium)
    uint32_t code = *(uint32_t*)((uint64_t)req->response + 0x18);
    if (code == 0 || code == 0x87) {
        ArrayData arr;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(&arr.data);
        BSTArrayBase_ctor(&arr.size);

        MarketplaceContent* item = FindMarketplaceContent(&mainRec);  // src: GUESS (medium)
        if (item && item->vf5()) {
            CopyPlatformEntries(&item->bundleEntries, &arr.data);
        } else {
            IAllocatorFunctor func;  // src: GUESS (medium)
            func.vtbl = vtbl_1417e16e8;
            func.alloc = &arr.data;
            unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 0x28);  // src: GUESS (medium)
            func.vtbl = vtbl_1417e1408;
            if (idx != 0xFFFFFFFFu) {
                Rec* elem = (Rec*)((Struct_1405a9cb0_data_el*)arr.data)[idx].unk00;  // src: GUESS (medium)
                InitRecCopy(elem, &mainRec, defStr);
            }
        }

        Rec lambdaRec;  // src: GUESS (medium)
        InitRecCopy(&lambdaRec, &mainRec, defStr);

        FuncStorage fn;  // src: GUESS (medium)
        fn.impl = nullptr;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** allocFn = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // MemoryManager::GetThreadScrapHeap
        *allocFn = vtbl_1418f3738;
        BSPlatform_ContentId_ContentId_Copy(allocFn + 1, &lambdaRec);
        fn.impl = allocFn;
        BSPlatform_ContentId_dtor(&lambdaRec);

        if (BSPlatform_BSBethesdaPlatform_SearchContentList(g_pBSPlatform_BSBethesdaPlatform, (long long)&arr.data, &fn) != 0xFFFFFFFFFFFFFFFFull) {
            DestroyArray(&arr);
            goto done;
        }
        status = 0;
        DestroyArray(&arr);
    }

    if (*(uint32_t*)((uint64_t)req->response + 0x18) == 0x84)
        status = 0xFFFFFFF7u;

    {
        BSStr outStr;  // src: GUESS (medium)
        outStr.data = nullptr;
        outStr.len = 0;
        BSString_Clear(&outStr);

        Rec tmpRec;  // src: GUESS (medium)
        tmpRec.f0 = mainRec.f0;
        tmpRec.f4 = mainRec.f4;
        tmpRec.s1.data = nullptr;
        tmpRec.s1.len = 0;
        const char* nameText = defStr;  // src: GUESS (low)
        if (mainRec.s1.data)
            nameText = mainRec.s1.data;
        BSString_Set_0d710(&tmpRec.s1, nameText, 0);

        tmpRec.s2.data = nullptr;
        tmpRec.s2.len = 0;
        if (mainRec.s2.data)
            defStr = mainRec.s2.data;
        BSString_Set_0d710(&tmpRec.s2, defStr, 0);

        GetContentIdPath(&tmpRec, &outStr);

        PtrVec vec;  // src: GUESS (medium)
        vec.begin = nullptr;
        vec.end = nullptr;
        vec.cap = nullptr;
        unsigned long long valPtr = (unsigned long long)&outStr;  // src: GUESS (low)
        vector_void_ptr_Emplace_reallocate(&vec, nullptr, &valPtr);
        BSPlatform_DispatchListenerEvent(0x40, &vec, status);  // BSPlatform::DispatchListenerEvent

        void* ptr = vec.begin;  // src: GUESS (low)
        if (ptr) {
            unsigned long long bytes = (unsigned long long)(((int64_t)vec.cap - (int64_t)ptr) >> 3) * 8;  // src: GUESS (low)
            if (bytes >= 0x1000) {
                bytes += 0x27;
                Opaque_1405a9cb0_raw* raw = (Opaque_1405a9cb0_raw*)*((void**)ptr - 1);  // src: GUESS (low)
                if ((unsigned long long)((uintptr_t)ptr - (uintptr_t)raw - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                ptr = raw;
            }
            operator_delete_sized(ptr, bytes);
            vec.begin = nullptr;
            vec.end = nullptr;
            vec.cap = nullptr;
        }
        FreeBlockAndNull(&outStr);
    }

done:
    BSPlatform_ContentId_dtor(&mainRec);
    volatile long* rcObj = (volatile long*)req->controlBlock;  // src: GUESS (medium)
    if (rcObj) {
        if (_InterlockedExchangeAdd(rcObj + 2, -1) == 1) {
            (**(void (***)(volatile long*))rcObj)(rcObj);
            if (_InterlockedExchangeAdd(rcObj + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(uint64_t*)rcObj + 8))(rcObj);
        }
    }
    return true;
}
