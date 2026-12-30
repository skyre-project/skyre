// name: CombatPathT::LoadEntryArray  // src: GUESS (confidence: low) (called from CombatPathT_Hover_None::LoadGame; reads a load-buffer count and resizes the self+8 array)
// sub_1408db5c0: reset/resize element array at a1+8 to count n (ctor/dtor-guarded temp).
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "skd_ints.h"
struct PathingStreamLoadGame;

namespace {
// Struct_1408db5c0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db5c0_data {
    unsigned char _pad_0[0x10];
    unsigned char location[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408db5c0_data) == 0x18, "Struct_1408db5c0_data layout");
}

namespace {
// Struct_1408db5c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408db5c0_self {
    unsigned char _pad_0[0x8];
    unsigned char goals[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408db5c0_self) == 0x10, "Struct_1408db5c0_self layout");
}

namespace {
// Struct_1408db5c0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408db5c0_arr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408db5c0_arr) == 0x18, "Struct_1408db5c0_arr layout");
}

extern "C" void CombatPathRequest_CombatPathingRequestAdapter_LoadGame(void* a, BGSLoadGameBuffer*);  // 1408ddb60
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" long long BSPathingGoal_Read(void* a, void* b);  // 1411cb4f0
extern "C" void BSTArray_BSPathingGoal_BSTArrayHeapAllocator_DestructItems(void* a, unsigned int b, unsigned int c);  // 1404f69e0
extern "C" void BSTArray_ConstructDefaultItems_f6940(void* a, unsigned int b, unsigned int c);  // 1404f6940
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

namespace {
struct Guard {
    void* v[4];
    __forceinline Guard(void* s) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)v, s); }
    ~Guard() { PathingStreamLoadGame_dtor(v); }
};
}

// Resizes the element array embedded at self+8 to match the source count.
// sub_1408ddb60 = CombatPathT::AssignGuardedRef (known name, comment only).
extern "C" void sub_1408db5c0(Struct_1408db5c0_self* self /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (medium) */) {
    CombatPathRequest_CombatPathingRequestAdapter_LoadGame(self, src);
    Guard guard((void*)src);  // src: GUESS (low)
    unsigned want = src->ReadVarCount();  // src: GUESS (medium)
    Struct_1408db5c0_arr* arr = (Struct_1408db5c0_arr*)&self->goals;  // src: GUESS (medium) array header: data, capacity, count
    unsigned long long elemOffset = 0;  // src: GUESS (medium)
    unsigned curCount;  // src: GUESS (medium)
    if (want == 0) {
        // Empty request: destroy existing elements (0x50 bytes each), then set count to 0.
        Struct_1408db5c0_data* data = (Struct_1408db5c0_data*)arr->entries;  // src: GUESS (low)
        if (data) {
            unsigned destroyCount = arr->count;  // src: GUESS (low)
            if (destroyCount) {
                char* elem = (char*)&data->location;  // src: GUESS (low)
                unsigned c = destroyCount;  // src: GUESS (low)
                do {
                    BSPathingLocation_dtor_b6ab0(elem);  // src: GUESS (low)
                    elem += 0x50;
                    --c;
                } while (c);
            }
        }
        goto L15;
    }
    curCount = arr->count;
    if (want != curCount) {
        unsigned curCap = arr->capacity;  // src: GUESS (medium)
        if (want <= curCap) {
            if (want < curCount) {
                // sub_1404f69e0 = DestroyEntryRange (known name, comment only).
                BSTArray_BSPathingGoal_BSTArrayHeapAllocator_DestructItems(arr, want, curCount - want);
                goto L15;
            }
        } else {
            bool grown;  // src: GUESS (medium)
            if (curCap)
                grown = BSTArrayHeapAllocator_Reallocate(arr, want, curCount, 0, 0, 0x50);
            else
                grown = BSTArrayHeapAllocator_Allocate(arr, want, 0x50);
            if (!grown)
                goto L16;
            curCount = arr->count;
        }
        // sub_1404f6940 = init records (known name, comment only).
        BSTArray_ConstructDefaultItems_f6940(arr, curCount, want - curCount);
    }
L15:
    arr->count = want;
L16:
    if (want) {
        u64 remaining = want;  // src: GUESS (medium)
        do {
            // sub_1411cb4f0 = BSPathingRequest::ProcessFields (known name, comment only).
            BSPathingGoal_Read((char*)arr->entries + elemOffset, guard.v);  // src: GUESS (low)
            elemOffset += 0x50;
            --remaining;
        } while (remaining);
    }
}
