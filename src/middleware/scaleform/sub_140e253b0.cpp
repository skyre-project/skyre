// name: GFxPathAllocator::~GFxPathAllocator  // src: SCALEFORM_SDK (called from a matched function 1.000; declared GFxPathAllocator::~GFxPathAllocator(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e253b0: walk linked list at *a1 calling DAT_143275ae0->vf[0x60](node), then clear a1 header.
#include "gfx_shape.h"

extern "C" void sub_140e253b0(GFxPathAllocator* self) { gfx::FreePages(self); }
