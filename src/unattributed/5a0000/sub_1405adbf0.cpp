// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (resizes 0x28-stride array, destroys elements on zero, grows via Init/Grow callees)
// sub_1405adbf0: resize a 0x28-stride scrap array to a2 elements (returns success)
#include "types/Struct_1405adaf0.h"
struct ScrapArr;
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void BSScrapArray_ContentId_DestroyElements(Struct_1405adaf0* owner, unsigned startIndex, unsigned count);  // 1405adb70
extern "C" void* sub_1405adaf0(Struct_1405adaf0* self, unsigned index, unsigned count);

extern "C" bool sub_1405adbf0(Struct_1405adaf0* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (high)
    if (newCount == 0) {
        // clearing: destroy every live element first
        char* elem = (char*)arr->entries;  // src: GUESS (medium)
        if (elem) {
            unsigned remaining = arr->count;  // src: GUESS (medium)
            if (remaining) {
                do {
                    BSPlatform_ContentId_dtor(elem);
                    elem += 0x28;
                    --remaining;
                } while (remaining);
            }
        }
        goto store;
    }
    oldCount = arr->count;
    if (newCount == oldCount) {
        ok = true;
        goto store;
    }
    {
        unsigned capacity = arr->unk10;  // src: GUESS (medium)
        if (newCount <= capacity) {
            // fits in existing storage: shrink or grow in place
            if (newCount < oldCount)
                BSScrapArray_ContentId_DestroyElements(arr, newCount, oldCount - newCount);
            else
                sub_1405adaf0(arr, oldCount, newCount - oldCount);
            goto store;
        }
        // needs reallocation; grow path depends on whether storage exists
        if (capacity)
            ok = BSScrapArrayAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x28);  // src: GUESS (low)
        else
            ok = BSScrapArrayAllocator_Allocate(arr, newCount, 0x28);  // src: GUESS (low)
        if (!ok)
            return false;
        oldCount = arr->count;
        sub_1405adaf0(arr, oldCount, newCount - oldCount);
    }
store:
    arr->count = newCount;
    return ok;  // src: GUESS (low)
}
