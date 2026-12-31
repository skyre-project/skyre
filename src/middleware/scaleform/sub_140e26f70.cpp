// name: GFxPathAllocator::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared void GFxPathAllocator::Clear(void))
#include "gfx_shape.h"

extern "C" void sub_140e26f70(GFxPathAllocator* self) { gfx::FreePages(self); }
