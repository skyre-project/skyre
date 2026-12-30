// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (resize logic with 0x48 element size; callees are BSScrapArray::Init and Grow; count stored at +0x18)
// sub_1411dce20: array resize (n==0 destroys elements; grow/shrink via helpers; stores new count at +0x18)
#include "types/Struct_1411dca30.h"
#include "skd_ints.h"
struct ScrapArr;
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0
extern "C" void BSPathingNode_dtor(void* self);  // 141203e30
extern "C" void sub_1411dca30(void* self, unsigned int idx, unsigned int count);
extern "C" void sub_1411dcb00(void* self, unsigned int idx, unsigned int count);

extern "C" bool sub_1411dce20(Struct_1411dca30* self, unsigned newCount /* src: GUESS (high) */) {
    Struct_1411dca30* origSelf = self;  // src: GUESS (medium)
    bool result = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    if (!newCount) {
        // newCount == 0: destroy all elements (0x48 bytes each) via AIProcess::Reset
        char* elem = (char*)self->nodes;  // src: GUESS (medium)
        if (elem) {
            unsigned count = self->nodeCount;  // src: GUESS (medium)
            if (count) {
                u64 remaining = count;  // src: GUESS (medium)
                do {
                    BSPathingNode_dtor(elem);
                    elem += 0x48;
                    --remaining;
                } while (remaining);
            }
        }
        goto LABEL_16;
    }
    oldCount = self->nodeCount;
    if (newCount == oldCount) {
        result = true;
        goto LABEL_16;
    }
    {
        unsigned capacity = self->unk10;  // src: GUESS (medium)
        if (newCount <= capacity) {
            if (newCount < oldCount) {
                // shrink in place: ResetElementRange on the tail
                sub_1411dcb00(self, newCount, oldCount - newCount);
                goto LABEL_16;
            }
            goto LABEL_15;
        }
        // grow storage: Grow if capacity is nonzero, else Init a fresh allocation
        if (capacity)
            result = BSScrapArrayAllocator_Reallocate(self, newCount, oldCount, 0, 0, 0x48);
        else
            result = BSScrapArrayAllocator_Allocate(self, newCount, 0x48);
        if (result) {
            oldCount = origSelf->nodeCount;
            self = origSelf;
        LABEL_15:
            // grow in place: ProcessRecordRange on the new tail
            sub_1411dca30(self, oldCount, newCount - oldCount);
            goto LABEL_16;
        }
        return result;
    }
LABEL_16:
    origSelf->nodeCount = newCount;
    return result;
}
