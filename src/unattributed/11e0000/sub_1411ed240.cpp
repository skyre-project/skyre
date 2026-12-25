// name: DualContainer::~DualContainer  // src: GUESS (confidence: low) (thin wrapper that only invokes the DualContainer destructor, which frees both arrays' heap elements)
// sub_1411ed240: destroy dual pointer arrays and their heap elements
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

typedef uint64_t u64;
struct ScrapArray;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct AllocBase {
    uint32_t count;
    uint32_t pad;
    ~AllocBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct Arr {
    void* vtbl;
    u64* data;
    void* unk10;
    AllocBase alloc;
    ~Arr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            alloc.count = 0;
        }
    }
};

struct InnerNode {
    char pad[0x10];
    Arr arr;
};

struct DualContainer {
    Arr arr1;
    Arr arr2;
    ~DualContainer() {
        for (uint32_t i = 0; i < arr1.alloc.count; ++i) {
            InnerNode* node = (InnerNode*)arr1.data[i];
            node->~InnerNode();
            u64* d = arr1.data;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) heap from manager lookup
            heap->Deallocate(d[i]);
        }
        for (uint32_t j = 0; j < arr2.alloc.count; ++j) {
            u64* d = arr2.data;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) heap from manager lookup
            heap->Deallocate(d[j]);
        }
    }
};
}  // namespace

extern "C" void sub_1411ed240(DualContainer* self) {
    self->DualContainer::~DualContainer();
}
