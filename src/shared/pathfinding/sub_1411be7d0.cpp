// name: BSPathBuilder::QueryTrailingPathEntries  // src: GUESS (confidence: low) (reads entry count and 0x48-byte table from state, checks last entry flag bit, then dispatches a quer)
// Populates a temporary BSScrapArray of refcounted objects via sub_1411c7210 and releases them
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/Struct_1411be520.h"
#include <intrin.h>
#include <stdint.h>

struct ScrapArray {
    void* vtbl;
    void** data;
    uint32_t capacity;
    uint32_t pad14;
    char allocator[8];
    uint32_t size;
    uint32_t pad24;
};

extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (medium) object being constructed */);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned char sub_1411c7210(void* params /* src: GUESS (medium) query block */);

namespace {
struct ScrapAlloc {
    uint32_t size;
    uint32_t pad;
    __forceinline ScrapAlloc() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~ScrapAlloc() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapArrayGuard {
    void* vtbl;
    void** data;
    uint32_t capacity;
    uint32_t pad14;
    ScrapAlloc alloc;

    __forceinline ScrapArrayGuard() : vtbl(nullptr), data(nullptr), capacity(0), pad14(0), alloc() {}

    __forceinline ~ScrapArrayGuard() {
        void** entry = data;  // src: GUESS (medium) cursor over stored refcounted items
        if (entry) {
            uint32_t n = alloc.size;
            if (n) {
                uint64_t count = n;
                do {
                    NiRefObject* item = (NiRefObject*)*entry;
                    // Last reference drops the object (refcount at +8)
                    if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1) {
                        ((PolymorphicObject*)item)->DeletingDtor(1);
                    }
                    ++entry;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(this);
            alloc.size = 0;
        }
    }
};

struct QueryParams {
    void* outPtr;
    char* state;
    int idx1;
    int idx2;
    float val;
    int pad;
};
}  // namespace

extern "C" void sub_1411be7d0(void* outSlot /* src: GUESS (low) */, Struct_1411be520* state /* src: GUESS (medium) */, float val /* src: GUESS (low) */) {
    ScrapArrayGuard arr;  // src: GUESS (medium) temp array guard
    outSlot = &arr;
    QueryParams params;  // src: GUESS (medium) query block passed to sub_1411c7210
    params.outPtr = &outSlot;
    params.state = (char*)state;
    int count = state->pathStepCount;  // src: GUESS (medium) entry count
    int prev = count - 1;  // src: GUESS (medium) index of last entry
    params.idx1 = count;
    params.idx2 = prev;
    params.val = val;
    char* table = (char*)state->pathSteps;  // src: GUESS (medium) 0x48-byte entry table
    // Flag bit 4 on the last entry selects the earlier index pair
    if ((table[0x48ULL * (unsigned)prev + 0x2B] & 4) != 0) {
        params.idx1 = prev;
        params.idx2 = count - 2;
    }
    sub_1411c7210(&params);
}
