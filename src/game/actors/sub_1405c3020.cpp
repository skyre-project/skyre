#include "array_element.h"
// name: ActorMagicTargetList::RemoveHandle  // src: GUESS (confidence: medium) (removes value from array, refreshes crosshair when emptied)
#include <windows.h>

namespace {
// Struct_1405c3020_header: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c3020_header {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* elements;                        // 08  src: GUESS (low)
    unsigned int elemCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405c3020_header) == 0x18, "Struct_1405c3020_header layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void HUDMenu_UpdateCrosshairMagicTarget(char);  // 140935b70

extern "C" void sub_1405c3020(Struct_1405c3020_header* list /* src: GUESS (medium) */, int handle /* src: GUESS (medium) */) {
    unsigned elemCount = list->elemCount;  // src: GUESS (medium)
    int* countField = (int*)&list->elemCount;  // src: GUESS (medium)
    unsigned scanIdx = 0;  // src: GUESS (high)
    Struct_1405c3020_header* header = list;  // src: GUESS (high)
    unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    // linear search for the handle; stops at the first match
    while (scanIdx < elemCount) {
        if (matchIdx != 0xFFFFFFFF)
            break;
        char* elements = (char*)&header->elements;  // src: GUESS (medium)
        if (header->flags >= 0)
            elements = (char*)header->elements;
        unsigned prevIdx = scanIdx;  // src: GUESS (medium)
        matchIdx = scanIdx++;
        if (*ARRAY_ELEMENT(int, elements, prevIdx) != handle)
            matchIdx = 0xFFFFFFFF;
    }
    if (matchIdx < elemCount) {
        int flags = header->flags;  // src: GUESS (low)
        char* data = (char*)&header->elements;  // src: GUESS (medium)
        int newCount;  // src: GUESS (medium)
        if (elemCount == 1) {
            if (flags >= 0)
                data = *(char**)data;
            newCount = 1;
            if (data) {
                *countField = 0;
                newCount = 0;
            }
        } else {
            int tailCount = (int)elemCount - (int)matchIdx - 1;  // src: GUESS (medium)
            if (flags >= 0)
                data = *(char**)data;
            // shift the tail down over the removed element
            BSTArrayBase_MoveItems(countField, data, matchIdx, (int)matchIdx + 1, tailCount, 4);
            newCount = --*countField;
        }
        // list became empty: refresh the crosshair target
        if (!newCount)
            HUDMenu_UpdateCrosshairMagicTarget(true);
    }
}
