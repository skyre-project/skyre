// name: WeightedRandomChildSelector::SelectChild  // src: FO4_PDB (WeightedRandomChildSelector::SelectChild, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.94; callees same 5, other 2)
// Weighted random selection over unvisited bitmask indices using a scrap array of float weights.
#include "types/CombatBehaviorTreeNode.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    float* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}  // namespace

extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1417f7cf0;

namespace {
struct FunctorGuard : IAllocatorFunctor {
    __forceinline FunctorGuard(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~FunctorGuard() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor(&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};
}  // namespace

extern "C" unsigned int sub_14086fda0(int* bitmask /* src: GUESS (medium) */, CombatBehaviorTreeNode* node /* src: GUESS (medium) */) {
    unsigned int count = node->childCount;  // src: GUESS (medium)
    ScrapArrayGuard scrap;  // src: GUESS (medium)

    {
        FunctorGuard f(&scrap.arr);  // src: GUESS (low)
        BSTArrayBase_InitialReserve(&scrap.arr.size, &f, count, 4);
    }

    float totalWeight = 0.0f;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (low)
    unsigned int chosen = 0xFFFFFFFF;  // src: GUESS (medium)

    for (; i < node->childCount; ++i) {
        float w = 0.0f;  // src: GUESS (medium)
        long mask = *bitmask;  // src: GUESS (low)
        if (!_bittest(&mask, i)) {
            char* item = ((char**)(*(uintptr_t*)&node->children))[i];  // src: GUESS (low)
            w = (*(float (**)(char*))(*(uintptr_t*)item + 0x50))(item);
        }
        unsigned int idx;  // src: GUESS (low)
        {
            FunctorGuard f(&scrap.arr);  // src: GUESS (low)
            idx = BSTArrayBase_AddUninitialized(&scrap.arr.size, &f, scrap.arr.cap, 4);
        }
        if (idx != 0xFFFFFFFF) {
            scrap.arr.data[idx] = w;
        }
        totalWeight += w;
    }

    if (totalWeight > 0.0f) {
        unsigned* rng = (unsigned*)GetSharedRandomGenerator();  // src: GUESS (medium)
        unsigned int r = BSRandom_UnsignedInt(rng, 0xFFFFFFFF);  // src: GUESS (medium)
        float threshold = (float)(uint64_t)r * kFloat_2p328306em10 * totalWeight;  // src: GUESS (medium)
        unsigned int j = 0;  // src: GUESS (low)
        unsigned int n = scrap.arr.size;  // src: GUESS (low)
        if (n) {
            float* weights = scrap.arr.data;  // src: GUESS (medium)
            for (;;) {
                threshold -= weights[j];
                if (threshold < 0.0f) {
                    chosen = j;
                    *bitmask |= (1 << j);
                    break;
                }
                ++j;
                if (j >= n)
                    break;
            }
        }
    }

    return chosen;
}
