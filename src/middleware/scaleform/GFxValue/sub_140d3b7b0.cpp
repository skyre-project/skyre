// name: GArrayDataBase<GFxDisplayList::DisplayEntry>::Resize  // src: GUESS (confidence: medium) (sets the size, drops the characters over it and clears the new ones)
// sub_140d3b7b0: resize pointer array (size +8, cap +0x10); release tail on shrink, zero-fill on grow.
#include "types/Struct_140d3b710.h"
#include <intrin.h>

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArrayDataBase_Reserve_3b710(Struct_140d3b710* rcx, void* rdx, unsigned long long r8);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d3b7b0(Struct_140d3b710* self, unsigned long long n) {
    unsigned long long oldSize = self->entryCount;
    if (n >= oldSize) {
        if (n < (unsigned long long)self->entryCapacity)
            goto set_size;
        GArrayDataBase_Reserve_3b710(self, self, n + (n >> 2));
    } else {
        void** tailSlot = (void**)(&((unsigned long long*)self->entries)[oldSize - 1]);
        unsigned long long cnt = oldSize - n;
        if (oldSize != n) {
            do {
                if (*tailSlot)
                    GRefCountNTSImpl_Release(*tailSlot);
                tailSlot -= 1;
                --cnt;
            } while (cnt);
        }
        if (n < ((unsigned long long)self->entryCapacity >> 1))
            GArrayDataBase_Reserve_3b710(self, self, n);
    }
set_size:
    self->entryCount = n;
    if (n > oldSize) {
        unsigned long long cnt = n - oldSize;
        if (cnt)
            __stosq(&((unsigned long long*)self->entries)[oldSize], 0, cnt);
    }
}
