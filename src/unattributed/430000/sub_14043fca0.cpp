// name: UpdateSlotFlagsAndClampCount  // src: GUESS (confidence: low) (clamps count at +0x48 to a global max, updates per-element flags, then resizes the +0x38 array via G)
// sub_14043fca0: clamp/update per-slot fields in the array at self+0x38, then resize-and-store count at self+0x48.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14043fca0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043fca0_entry {
    unsigned char _pad_0[0x158];
    float distance;  // 158  src: GUESS (medium)
    unsigned char _pad_15C[0x24];
    void* treeData;  // 180  src: GUESS (low)
};
static_assert(sizeof(Struct_14043fca0_entry) == 0x188, "Struct_14043fca0_entry layout");
}

namespace {
// Struct_14043fca0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043fca0_base {
    unsigned char _pad_0[0x38];
    void* trees;                        // 38  src: GUESS (medium)
    unsigned int capacity;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    unsigned int count;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x34];
    float farDistance;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14043fca0_base) == 0x88, "Struct_14043fca0_base layout");
}

namespace {
// Struct_14043fca0_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043fca0_data {
    unsigned char _pad_0[0x122];
    unsigned short limit;              // 122  src: GUESS (low)
    unsigned short lodLevel;              // 124  src: GUESS (low)
    unsigned char _pad_126[0x6];
    unsigned int adjusted;  // 12C  src: GUESS (low)
};
static_assert(sizeof(Struct_14043fca0_data) == 0x130, "Struct_14043fca0_data layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" unsigned int DAT_1420b0a50;
extern "C" unsigned char DAT_1420b0a20;
extern "C" unsigned char DAT_1420d663c;
extern "C" float DAT_141b5be00;

extern "C" void sub_14043fca0(Struct_14043fca0_base* self) {
    Struct_14043fca0_base* base = self;  // src: GUESS (high) (byte view of self for fixed offsets)
    unsigned oldCount = base->count;  // src: GUESS (medium) (count stored at +0x48)
    unsigned newCount = oldCount;  // src: GUESS (medium) (clamped count)
    if (uiMaxSkinnedTreesToRender_Trees < oldCount)
        newCount = uiMaxSkinnedTreesToRender_Trees;
    float threshold = base->farDistance * kFloat_0p25;  // src: GUESS (medium) (scaled float from +0x80)
    unsigned i = newCount;  // src: GUESS (high) (loop index)
    if (newCount < oldCount) {
        do {
            Struct_14043fca0_entry* entry = (Struct_14043fca0_entry*)((char**)base->trees)[(size_t)i];  // src: GUESS (medium) (element from array at +0x38)
            if (threshold <= entry->distance) {
                Struct_14043fca0_data* data = (Struct_14043fca0_data*)entry->treeData;  // src: GUESS (low) (sub-object at +0x180)
                if (data) {
                    int adjusted = (int)data->lodLevel - 1;  // src: GUESS (low) (field at +0x124 minus one)
                    unsigned flag = (!bRenderSkinnedTrees_Trees && adjusted != 0);  // src: GUESS (low) (boolean-derived value)
                    int limit = data->limit;  // src: GUESS (low) (upper bound at +0x122)
                    if ((int)flag < limit)
                        data->adjusted = flag;
                    if (BSFadeNode_bFadeEnabled && adjusted >= -1 && adjusted < limit)
                        data->adjusted = adjusted;
                }
            }
            ++i;
        } while (i < base->count);
    }
    bool doStore = true;  // src: GUESS (medium) (whether the count update is committed)
    if (newCount != 0) {
        unsigned curCount = base->count;  // src: GUESS (medium) (current count)
        if (newCount != curCount) {
            unsigned capacity = base->capacity;  // src: GUESS (medium) (capacity at +0x40)
            if (newCount > capacity) {
                void** arr = &base->trees;  // src: GUESS (medium) (array pointer at +0x38)
                bool resized;  // src: GUESS (medium) (resize result)
                if (capacity)
                    resized = BSTArrayHeapAllocator_Reallocate(arr, newCount, curCount, 0, 0, 8);
                else
                    resized = BSTArrayHeapAllocator_Allocate(arr, newCount, 8);
                doStore = resized;
            }
        }
    }
    if (doStore)
        base->count = newCount;
}
