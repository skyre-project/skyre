// name: GArrayData<GFxTextLineBuffer::Line *, GAllocatorLH<GFxTextLineBuffer::Line *, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 2 matched callees agree; declared void GArrayData<GFxTextLineBuffer::Line *,GAllocatorLH<GFxTextLineBuffer::Line *,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// sub_140e33ae0 -- set logical size {size@+8, cap@+0x10}: shrink to fit when below half capacity, grow by 25% when at/over capacity.
#include "types/Struct_140e339a0.h"
extern "C" void GArrayDataBase_Reserve_339a0(Struct_140e339a0*, void*, unsigned long long);
extern "C" void sub_140e33ae0(Struct_140e339a0* self, size_t newSize /* src: GUESS (high); src: SCALEFORM_SDK (declared UPInt) */) {
    // self is not BSScaleformMovieLoadTask: its header has int32 at +8, but this code treats +8 as a 64-bit size.
    if (newSize < self->size) {
        if (newSize < ((unsigned long long)self->capacity >> 1)) {
            GArrayDataBase_Reserve_339a0(self, self, newSize);
            self->size = newSize;
            return;
        }
    } else if ((unsigned long long)self->capacity <= newSize) {
        GArrayDataBase_Reserve_339a0(self, self, (newSize >> 2) + newSize);
        self->size = newSize;
        return;
    }
    self->size = newSize;
}
