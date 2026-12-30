// name: BSTArray_Resize  // src: GUESS (confidence: medium) (shrink frees tail pointers, grow reserves with 25% headroom, then stores new size)
#include "skd_ints.h"
// sub_140e5fd90: vector resize (shrink releases tail entries; grow/realloc via sub_140deb260); stores new size.
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GArrayDataBase_Reserve_8_eb260(void* self, void* heapOwner, unsigned long long n);  // 140deb260

namespace {
struct Vec140e5fd90 {
    long long* data;
    unsigned long long size;
    unsigned long long cap;
};

}  // namespace
extern "C" void sub_140e5fd90(Vec140e5fd90* self /* src: GUESS (high) */, long long heap /* src: GUESS (low) */, unsigned long long newSize /* src: GUESS (high) */) {
    unsigned long long oldSize = self->size;  // src: GUESS (medium)
    if (newSize < oldSize) {
        // Shrink: release the entries being dropped, from the tail backwards.
        long long* tail = self->data + (oldSize - 1);  // src: GUESS (medium)
        u64 remaining = oldSize - newSize;  // src: GUESS (medium)
        if (oldSize != newSize) {
            do {
                if (*tail)
                    RefCountImpl_Release((void*)*tail);
                tail--;
                --remaining;
            } while (remaining);
        }
        // Release the buffer if it is now less than half used.
        if (newSize < (self->cap >> 1))
            GArrayDataBase_Reserve_8_eb260(self, (void*)heap, newSize);
    } else if (newSize >= self->cap) {
        // Grow: reserve with ~25% headroom.
        GArrayDataBase_Reserve_8_eb260(self, (void*)heap, newSize + (newSize >> 2));
    }
    self->size = newSize;
}
