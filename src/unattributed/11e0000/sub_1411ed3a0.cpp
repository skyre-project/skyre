// name: ReleaseNodeAndRawArrays  // src: GUESS (confidence: low) (destroys InnerNode elements then frees two counted pointer arrays via ScrapHeap::Deallocate; owner c)
// sub_1411ed3a0: destroy and free elements in dual pointer arrays
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411ed3a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ed3a0_self {
    unsigned char _pad_0[0x8];
    void* innerNodes;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int nodeCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    void* slots;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned int slotCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411ed3a0_self) == 0x40, "Struct_1411ed3a0_self layout");
}

typedef uint64_t u64;
struct ScrapArray;

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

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
}  // namespace

extern "C" void sub_1411ed3a0(Struct_1411ed3a0_self* self /* src: GUESS (medium) */) {
    // first loop: destroy each InnerNode in the first array, then free its heap block
    for (uint32_t i = 0; i < self->nodeCount; ++i) {  // src: GUESS (medium)
        u64* slots = (u64*)self->innerNodes;  // src: GUESS (low)
        InnerNode* node = (InnerNode*)slots[i];  // src: GUESS (medium)
        node->~InnerNode();
        u64* slotsAgain = (u64*)self->innerNodes;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        heap->Deallocate(slotsAgain[i]);
    }
    // second loop: free each raw pointer in the second array
    for (uint32_t j = 0; j < self->slotCount; ++j) {  // src: GUESS (medium)
        u64* rawSlots = (u64*)self->slots;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        heap->Deallocate(rawSlots[j]);
    }
}
