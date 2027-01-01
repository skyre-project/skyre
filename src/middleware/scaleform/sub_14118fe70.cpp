// name: GRendererD3D1xImpl::SetIndexData  // src: SCALEFORM_SDK (slot 28 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::SetIndexData)
// sub_14118fe70 -- sets the index source (+0x6a8 data, +0x6c0 count) and the index format code at +0x6b8 from the
// type: 0 -> 0, 1 -> 0x39, 2 -> 0x2a, otherwise unchanged.
// retail runs it before the main menu. From the bytes.
#include "types/GRendererD3D1xImpl.h"
// Opaque_14118fe70_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14118fe70_data;
extern "C" void sub_14118fe70(GRendererD3D1xImpl* self, Opaque_14118fe70_data* data, int bufferStride /* src: GUESS (low) */, int type) {
    self->unk6A8 = data;
    self->unk6C0 = bufferStride;
    self->unk6E9 = 0;
    if (type == 0)
        self->indexFormat = 0;
    else if (type == 1)
        self->indexFormat = 0x39;
    else if (type == 2)
        self->indexFormat = 0x2a;
}
