// name: BSPlatform::BNet::UserContentManager::QueryAuthored  // src: GUESS (confidence: medium) (starts the query "Authored" with a copy of the callback)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412bdf10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412bdf10_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412bdf10_unk00) == 0x10, "Struct_1412bdf10_unk00 layout");
}

namespace {
// Struct_1412bdf10_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1412bdf10_a1::unk00; class not known)
struct Struct_1412bdf10_a1_unk00 {
    unsigned char _pad_0[0xA];
    unsigned char unk0A[0x6];  // 0A  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412bdf10_a1_unk00) == 0x10, "Struct_1412bdf10_a1_unk00 layout");
}

namespace {
// Struct_1412bdf10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bdf10_a1 {
    Struct_1412bdf10_a1_unk00* unk00;   // 00
    char* pageSources;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int pageSourceCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412bdf10_a1) == 0x20, "Struct_1412bdf10_a1 layout");
}

namespace {
// Struct_1412bdf10_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bdf10_v7 {
    Struct_1412bdf10_unk00* vtbl;      // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int weakRefCount;                          // 0C  src: GUESS (medium)
    unsigned char contentQuery[0x58];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* lastRequest;                        // 68  src: GUESS (medium)
    char* requests;                        // 70  src: GUESS (medium)
    unsigned int requestCapacity;                 // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
    unsigned int requestCount;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1412bdf10_v7) == 0x88, "Struct_1412bdf10_v7 layout");
}

namespace {
// Struct_1412bdf10_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bdf10_v8 {
    unsigned char _pad_0[0x58];
    unsigned long long queryHandle;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1412bdf10_v8) == 0x60, "Struct_1412bdf10_v8 layout");
}
// sub_1412bdf10: builds the Authored-content record for each entry in a BNet user-content list and returns the last stored slot value.
struct IAllocatorFunctor;
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* std_Ref_count_obj_BSPlatform_BNet_ContentQuery_ctor(void* mm, void* a, void* b, void* c, void* d);  // 1412c1750
extern "C" void* BSPlatform_StartPagedAuthoredQuery(void* a, void* b);  // 14132b1a0
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_141ade730[];
extern "C" char DAT_141ade9b0[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_1412bdf10(Struct_1412bdf10_a1* self /* src: GUESS (medium) */, void** a2) {
    void** callbackWords = a2;
    unsigned long long unk58 = 0xFFFFFFFFFFFFFFFFull;
    if (self->unk00 && *(char*)&self->unk00->unk0A) {
        // splitlocal_fix: retail stack record rsp+0x58..0x98 {v19 +0x0, v20 +0x38} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v19[0x8 + 0x40];
        using slf_v19_t0 = char[56];
        slf_v19_t0& buffer = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);
        static_assert(sizeof(slf_v19_t0) <= 0x38, "splitlocal_fix: v19 overruns its retail slot");
        using slf_v19_t1 = char*;
        slf_v19_t1& copy = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x38);
        static_assert(sizeof(slf_v19_t1) <= 0x8, "splitlocal_fix: v20 overruns its retail slot");
        copy = 0;
        char* functionRef = buffer;
        const char* queryKind;
        long long queryFlag = 0;
        void* allocSlots[3];
        void** resultStorage;
        Struct_1412bdf10_v7* refCountObj = 0;
        void** pv;
        Struct_1412bdf10_v8* unk10;
        void* paramsStorage[18];
        unsigned index;
        void* unk68;
        unsigned slotIndex;
        unsigned* p;

        void** sourceCallable = (void**)a2[7];
        if (sourceCallable)
            copy = (char*)(*(void* (**)(void*, void*))(*(char**)sourceCallable))(sourceCallable, buffer);
        allocSlots[0] = buffer;
        queryKind = "Authored";
        *(int*)&functionRef = 1;
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0xB0, 0, 0);
        allocSlots[2] = memory;
        if (memory)
            refCountObj = (Struct_1412bdf10_v7*)std_Ref_count_obj_BSPlatform_BNet_ContentQuery_ctor(memory, buffer, &functionRef, &queryFlag, &queryKind);
        else
            refCountObj = 0;
        unk10 = (Struct_1412bdf10_v8*)&refCountObj->contentQuery;
        if (copy) {
            char* r = (copy != buffer) ? (char*)1 : (char*)0;
            (*(void (**)(void*, void*))(*(char**)copy + 0x20))(copy, r);
            copy = 0;
        }
        index = 0;
        if (self->pageSourceCount) {
            do {
                void* pageSource = *(void**)(self->pageSources + 8 * (unsigned long long)index);
                if (refCountObj) {
                    _InterlockedIncrement((volatile long*)&refCountObj->refCount);
                    unk10 = (Struct_1412bdf10_v8*)&refCountObj->contentQuery;
                }
                paramsStorage[0] = std_Func_impl_no_alloc_lambda_bd4587c5bcdedc284e65124eb2a89b37_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
                paramsStorage[1] = unk10;
                paramsStorage[2] = refCountObj;
                paramsStorage[7] = paramsStorage;
                unk68 = BSPlatform_StartPagedAuthoredQuery(pageSource, paramsStorage);
                // retail: lea rax, [0x1417e16e8] -> functor vtable, reset to 0x1417e1408 after the call (the three
                // vtables were rotated: the callback object's 0x141ade9b0 stood in for the allocator functor)
                allocSlots[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocSlots[1] = &refCountObj->requests;
                slotIndex = BSTArrayBase_AddUninitialized(&refCountObj->requestCount, (IAllocatorFunctor*)allocSlots, refCountObj->requestCapacity, 8u);
                allocSlots[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slotIndex != 0xFFFFFFFFu)
                    *(void**)(refCountObj->requests + 8 * (unsigned long long)slotIndex) = unk68;
                refCountObj->lastRequest = unk68;
                ++index;
            } while (index < self->pageSourceCount);
            callbackWords = a2;
        }
        unk58 = unk10->queryHandle;
        if (refCountObj) {
            if (_InterlockedExchangeAdd((volatile long*)&refCountObj->refCount, -1) == 1) {
                ((void (*)(void*))((void**)refCountObj->vtbl)[0])(refCountObj);
                if (_InterlockedExchangeAdd((volatile long*)&refCountObj->weakRefCount, -1) == 1)
                    (*(void (**)(void*))(refCountObj->vtbl)->unk08)(refCountObj);
            }
        }
    }
    void** tailFn = (void**)callbackWords[7];
    if (tailFn) {
        void* r = (tailFn != callbackWords) ? (void*)1 : (void*)0;
        (*(void (**)(void**, void*))(*(char**)tailFn + 0x20))(tailFn, r);
        callbackWords[7] = 0;
    }
    return unk58;
}
