// name: GArray<GFxFilterDesc>::operator=  // src: GUESS (confidence: high) (makes the size equal and copies every filter)
// Copies a list of filters over another one.
#include "gfx_filter.h"

extern "C" gfx::ArrayData* sub_140d30970(gfx::ArrayData* self, const gfx::ArrayData* other) {
    GArrayData_Resize_36ed0(self, other->size);
    for (size_t i = 0; i < self->size; ++i)
        ((gfx::FilterDesc*)self->items)[i] = ((const gfx::FilterDesc*)other->items)[i];
    return self;
}
