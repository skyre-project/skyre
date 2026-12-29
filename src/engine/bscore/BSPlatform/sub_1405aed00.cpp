// name: BSPlatform_ProcessPendingRequest  // src: GUESS (confidence: low) (drains a pending-entry array, heap-allocates a vtable functor, queues it via sub_1405aeaf0, else cal)
// sub_1405aed00: processes pending request array, dispatching lambda or fallback and cleaning up records.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct Rec {
    char data[0x28];
};
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void CollectEnabledContent(void* fallbackArr /* src: GUESS (low) */, void* pendingArr /* src: GUESS (low) */);  // 1405ae7b0
extern "C" unsigned int* sub_1405aeaf0(void* pendingArr /* src: GUESS (low) */, void* fn /* src: GUESS (low) */);
extern "C" void sub_1405aeed0(void* pendingRec /* src: GUESS (low) */);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: name: MemoryManager::GetThreadScrapHeap
extern "C" char* BSTArrayBase_ctor(void* self /* src: GUESS (low) */);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* self /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0

extern "C" char vtbl_1418f3850[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ArrBase {
    void* data;
    uint64_t unk;
    __forceinline ArrBase() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrBase() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrCount {
    unsigned int count;
    unsigned int pad;
    __forceinline ArrCount() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrCount() { BSTArrayBase_dtor_e0ca0(this); }
};

struct Arr10 : ArrBase, ArrCount {
    __forceinline ~Arr10() {
        char* p = (char*)data;
        if (p) {
            if (count) {
                uint64_t n = count;
                do {
                    BSPlatform_ContentId_dtor(p);
                    p += 0x28;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            count = 0;
        }
    }
};

struct Arr12 : ArrBase, ArrCount {
    __forceinline ~Arr12() {
        char* p = (char*)data;
        if (p) {
            if (count) {
                uint64_t n = count;
                do {
                    FreeBlockAndNull(p + 0x30);
                    BSPlatform_ContentId_dtor(p);
                    p += 0x40;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            count = 0;
        }
    }
};

struct FuncStorage {
    char buf[0x38];
    void* ptr;
};
}

extern "C" char sub_1405aed00(Rec* request /* src: GUESS (medium) */) {
    Rec copy;  // src: GUESS (medium) scratch copy of the request
    Rec* pending = (Rec*)BSPlatform_ContentId_ContentId_Copy(&copy, request);  // src: GUESS (low)
    if (BSPlatform_ContentId_IsSet_AndRelease(pending)) {
        Arr12 arr12;  // src: GUESS (low) fallback array, destroyed at scope end
        Arr10 arr10;  // src: GUESS (low) pending array with per-entry cleanup
        CollectEnabledContent(&arr12, &arr10);
        if (arr10.count) {
            FuncStorage fn;  // src: GUESS (low) holds the dispatched callable
            BSPlatform_ContentId_ContentId_Copy(&copy, request);
            fn.ptr = nullptr;
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) heap object with vtable
            *obj = vtbl_1418f3850;
            BSPlatform_ContentId_ContentId_Copy(obj + 1, &copy);
            fn.ptr = obj;
            BSPlatform_ContentId_dtor(&copy);
            sub_1405aeaf0(&arr10, &fn);
        } else {
            Rec* pendingRec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&copy, request);  // src: GUESS (low)
            sub_1405aeed0(pendingRec);
        }
    }
    BSPlatform_ContentId_dtor(request);
    return 1;
}
