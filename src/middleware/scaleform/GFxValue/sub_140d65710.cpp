// name: GArrayDataBase<GPtr<GFxASCharacter>>::ResizeNoConstruct  // src: GUESS (confidence: medium) (sets the size, drops the characters over it and makes the block larger or smaller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d65710: vector-like resize (release tail elems on shrink, grow/shrink realloc, set size at +8)
#include "types/Struct_140d5f1e0.h"
extern "C" void GArrayDataBase_Reserve_50380(Struct_140d5f1e0* self, void* p, unsigned long long n);  // 140d50380
extern "C" void GRefCountNTSImpl_Release(long long p);  // 140cf3270

extern "C" void sub_140d65710(Struct_140d5f1e0* self, void* pheapAddr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    unsigned long long size = self->count;
    if (newSize >= size) {
        if (newSize >= self->capacity) {
            GArrayDataBase_Reserve_50380(self, pheapAddr, newSize + (newSize >> 2));
        }
    } else {
        long long* cursor = (long long*)(self->characters) + (size - 1);
        unsigned long long n = size - newSize;
        if (size != newSize) {
            do {
                if (*cursor)
                    GRefCountNTSImpl_Release(*cursor);
                cursor -= 1;
                n -= 1;
            } while (n);
        }
        if (newSize < (self->capacity >> 1)) {
            GArrayDataBase_Reserve_50380(self, pheapAddr, newSize);
        }
    }
    self->count = newSize;
}
