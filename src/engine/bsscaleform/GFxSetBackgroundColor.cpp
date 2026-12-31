// GFxSetBackgroundColor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxSetBackgroundColor.h
#include "types/GFxSetBackgroundColor.h"
#include "gfx_stream.h"

extern "C" void GFxLogBase_LogParse_2b8b0(void* log, void* format, ...);  // 140d2b8b0: GFxLogBase::LogParse
extern "C" void GFxStream_ReadRgb(gfx::Stream* stream, void* color);

// sub_140d4f910  name: GFxSetBackgroundColor::Read  // src: SCALEFORM_SDK (same string literals 0.854, 1 matched callees agree; declared void GFxSetBackgroundColor::Read(GFxLoadProcess *))
// Reads the colour: red, green and blue.
void GFxSetBackgroundColor::Read(GFxLoadProcess* process /* src: GUESS (medium) */) {
    SKD_FN(140d4f910);
    GFxStream_ReadRgb((gfx::Stream*)process->GetStream(), &Color);
    GFxLogBase_LogParse_2b8b0(process->GetLog(), (void*)"  SetBackgroundColor: (%d %d %d)\n", ((const unsigned char*)&Color)[2], ((const unsigned char*)&Color)[1], ((const unsigned char*)&Color)[0]);
}
