// name: GFxGradientRecord::Read  // src: SCALEFORM_SDK (called from a matched function 0.843; declared void GFxGradientRecord::Read(GFxLoadProcess *,GFxTagType))
// Reads one step of a color gradient: where it is, from 0 to 255, and its color.
#include "types/GFxGradientRecord.h"
#include "gfx_stream.h"

extern "C" void Scaleform_GFx_LoadProcess_ReadRgbaTag(GFxLoadProcess* process, void* color, int tagType);  // 140df97a0: ReadRgbaTag

extern "C" void sub_140e05f00(GFxGradientRecord* self, GFxLoadProcess* process, int tagType) {
    self->Ratio = gfx::StreamOf(process)->ReadU8();
    Scaleform_GFx_LoadProcess_ReadRgbaTag(process, self->Color, tagType);
}
