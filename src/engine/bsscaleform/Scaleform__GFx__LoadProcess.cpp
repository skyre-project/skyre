// Scaleform__GFx__LoadProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__GFx__LoadProcess.h
#include "types/Scaleform__GFx__LoadProcess.h"
#include "gfx_stream.h"

extern "C" void GFxStream_ReadRgba(gfx::Stream* stream, void* color);  // 140d79300: GFxStream::ReadRgba
extern "C" void GFxStream_ReadRgb(gfx::Stream* stream, void* color);   // 140d79230: GFxStream::ReadRgb

namespace {
constexpr int kDefineShape2 = 0x16;  // the later tags have colours with transparency
}

// sub_140df97a0  name: Scaleform::GFx::LoadProcess::ReadRgbaTag  // src: FO4_PDB (Scaleform::GFx::LoadProcess::ReadRgbaTag, Diaphora partial match (Same rare KOKA hash, ratio 0.710), agrees with candidate rank 1)
// Reads a colour, in the form that the tag has.
void Scaleform__GFx__LoadProcess::ReadRgbaTag(void* color /* src: GUESS (low) */, int tagType /* src: GUESS (low) */) {
    SKD_FN(140df97a0);
    auto* process = (GFxLoadProcess*)this;
    if (tagType > kDefineShape2)
        GFxStream_ReadRgba((gfx::Stream*)process->GetStream(), color);
    else
        GFxStream_ReadRgb((gfx::Stream*)process->GetStream(), color);
}
