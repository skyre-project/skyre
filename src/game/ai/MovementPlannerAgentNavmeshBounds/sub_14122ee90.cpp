// name: MovementPlannerAgentNavmeshBounds::SyncBoundsArray  // src: GUESS (confidence: medium) (virtual count query sizes a 0xA8-stride array, then each element is updated with the owner)
// Resizes/updates a 0xA8-stride element array (count at +0x2A8) from a virtual query, then runs per-element calls.
#include "types/Struct_14122edf0.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include "types/MovementPlannerAgentNavmeshBounds.h"

namespace {
// Struct_14122ee90_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122ee90_array {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x298];
    unsigned int unk2A8;  // 2A8
    unsigned char _pad_2AC[0x4];
};
static_assert(sizeof(Struct_14122ee90_array) == 0x2B0, "Struct_14122ee90_array layout");
}

extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self, unsigned int a, unsigned int b, unsigned int c);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);  // 140ce2780
extern "C" long long sub_14122ee40(void* self, unsigned int a, unsigned int b);
extern "C" long long sub_14122edf0(void* self, unsigned int a, unsigned int b);
extern "C" void VelocityObstacle_ObstaclePolygon_dtor(void* elem);  // 141247d70
extern "C" long long sub_141248430(void* elem, void* owner);

extern "C" char sub_14122ee90(PathingStreamLoadGame* self /* src: GUESS (medium) */, Struct_14122edf0* array /* src: GUESS (low) */) {
    unsigned newCount;  // src: GUESS (medium) virtual query output
    unsigned countCopy;  // src: GUESS (medium) saved copy of newCount
    unsigned i;  // src: GUESS (low) loop index
    char* elemBase;  // src: GUESS (medium) element iterator
    char* data;  // src: GUESS (medium) element buffer pointer
    unsigned remaining;  // src: GUESS (low) countdown
    unsigned curCount;  // src: GUESS (medium) current element count
    unsigned capacity;  // src: GUESS (medium) masked capacity
    char ok;  // src: GUESS (low) resize result
    char* elemPtr;  // src: GUESS (medium) element pointer

    // vf4 is the virtual count query; it writes the new element count.
    ((void (*)(void*, unsigned*))(*(MovementPlannerAgentNavmeshBounds_vtbl**)(self))->RegisterWithController)(self, &newCount);
    countCopy = newCount;
    i = 0;
    if (!newCount) {
        // Zero count: destroy every existing element, then store the new count.
        elemBase = (char*)&array->elements;
        data = (char*)&array->elements;
        if (array->capacity >= 0)
            data = (char*)array->elements;
        if (data) {
            if (array->capacity >= 0)
                elemBase = (char*)array->elements;
            if (array->count) {
                remaining = array->count;
                do {
                    VelocityObstacle_ObstaclePolygon_dtor(elemBase);
                    elemBase += 0xA8;
                    --remaining;
                } while (remaining);
            }
        }
        goto LABEL_19;
    }
    curCount = array->count;
    if (newCount == curCount)
        goto LABEL_19;
    // Low 31 bits of the first word hold capacity; a set high bit means inline storage.
    capacity = (unsigned int)array->capacity & 0x7FFFFFFFu;
    if (newCount <= capacity) {
        if (newCount < curCount) {
            sub_14122ee40(array, newCount, curCount - newCount);
            goto LABEL_19;
        }
        goto LABEL_18;
    }
    if (capacity)
        ok = BSTSmallArrayHeapAllocatorCore_Reallocate(array, newCount, curCount, 0, 0, 0xA8, 0x2A0);
    else
        ok = BSTSmallArrayHeapAllocatorCore_Allocate(array, newCount, 0xA8, 0x2A0);
    if (ok) {
        curCount = array->count;
    LABEL_18:
        sub_14122edf0(array, curCount, countCopy - curCount);
        goto LABEL_19;
    }
    goto LABEL_20;

LABEL_19:
    array->count = countCopy;

LABEL_20:
    // Run the per-element update for each element, passing the owner.
    if (newCount) {
        do {
            elemPtr = (char*)&array->elements;
            if (array->capacity >= 0)
                elemPtr = (char*)array->elements;
            sub_141248430(elemPtr + 0xA8 * (size_t)i, self);
            i++;
        } while (i < newCount);
    }
    return 1;
}
