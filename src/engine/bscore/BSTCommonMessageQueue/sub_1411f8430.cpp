// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (resizes array via Init/Grow callees, destroys elements on zero count, sets size field)
#include "skd_ints.h"
// sub_1411f8430: resize a 0x30-element scrap array to `count`; returns success flag.
struct ScrapArr {
    char _0[8];
    void* data;
    unsigned cap;
    char _14[4];
    unsigned size;
};

extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void sub_1411f7c60(void* a, unsigned int startIndex, unsigned int n);
extern "C" long long sub_1411f7d20(void* a, unsigned int count, unsigned int n);
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

extern "C" bool sub_1411f8430(ScrapArr* self /* src: GUESS (high) */, unsigned count /* src: GUESS (medium) */) {
    bool result = true;  // src: GUESS (medium)
    unsigned size;  // src: GUESS (medium)
    if (count == 0) {
        // clear path: destroy every existing element (sub_1411b6ab0 = per-element destructor)
        char* elem = (char*)self->data;  // src: GUESS (medium)
        if (!elem) goto done;
        unsigned elemCount = self->size;  // src: GUESS (medium)
        if (!elemCount) goto done;
        u64 remaining = elemCount;  // src: GUESS (medium)
        do {
            BSPathingLocation_dtor_b6ab0(elem);
            elem += 0x30;
            --remaining;
        } while (remaining);
        goto done;
    }
    size = self->size;
    if (count == size) goto done;
    {
        unsigned capacity = self->cap;  // src: GUESS (medium)
        if (count > capacity) {
            // grow storage; BSScrapArray::Grow when storage already exists, else initial alloc
            if (capacity)
                result = BSScrapArrayAllocator_Reallocate(self, count, size, 0, 0, 0x30);
            else
                result = BSScrapArrayAllocator_Allocate(self, count, 0x30);
            if (!result) return result;
            size = self->size;
            sub_1411f7c60(self, size, count - size);
            goto done;
        }
        if (count > size)
            sub_1411f7c60(self, size, count - size);
        else
            sub_1411f7d20(self, count, size - count);
    }
done:
    self->size = count;
    return result;
}
