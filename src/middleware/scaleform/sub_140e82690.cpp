// name: GArrayPagedBase<GStrokeVertexType>::PushBack  // src: GUESS (confidence: medium) (makes a page when needed and adds a 12-byte point)
#include "gfx_containers.h"
#include "types/GStrokeVertexType.h"

extern "C" void GArrayPagedBase_GStrokeVertexType_allocatePage(gfx::PagedArray<GStrokeVertexType, 6>* container, size_t page);  // 140e82700

extern "C" void sub_140e82690(gfx::PagedArray<GStrokeVertexType, 6>* self, const GStrokeVertexType* value) {
    self->Append(*value, GArrayPagedBase_GStrokeVertexType_allocatePage);
}
