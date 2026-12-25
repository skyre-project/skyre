// name: GArrayData<GPoint<float>, GAllocatorLH<GPoint<float>, 2>, GArrayDefaultPolicy>::PushBack  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.611; declared void GArrayData<GPoint<float>,GAllocatorLH<GPoint<float>,2>,GArrayDefaultPolicy>::PushBack(GPoint<float> const &))
// Appends a point.
#include "gfx_array.h"

namespace {
struct Point {
    float x;                            // 00
    float y;                            // 04
};
}  // namespace

extern "C" void GArrayDataBase_GPoint_float_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d99000: GArrayDataBase::Reserve

extern "C" void sub_140d98220(gfx::ArrayData* self, const Point* point) {
    gfx::ResizeArray(self, self, self->size + 1, GArrayDataBase_GPoint_float_Reserve);
    ((Point*)self->items)[self->size - 1] = *point;
}
