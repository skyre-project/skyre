// name: GFxLoadProcess::ReadU8  // src: SCALEFORM_SDK (called from a matched function 0.841; declared unsigned char GFxLoadProcess::ReadU8(void))
#include "gfx_stream.h"

extern "C" unsigned char sub_140dda710(GFxLoadProcess* self) {
    return ((gfx::Stream*)self->GetStream())->ReadU8();
}
