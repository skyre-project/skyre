// name: GFx_DefineExternalGradientImageLoader  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared void GFx_DefineExternalGradientImageLoader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag DefineExternalGradientImage: the colours of a gradient as an image in a file of its own.
#include "gfx_image_tag.h"

namespace {
constexpr unsigned kGradientImageId = 0x50000;  // src: GUESS (medium)
}

extern "C" char DAT_141a3d500[];
extern "C" char DAT_141b58020[];

extern "C" void sub_140e0dff0(GFxLoadProcess* process /* src: GUESS (medium) */, const unsigned* tagInfo /* src: GUESS (medium) */) {
    auto* stream = (gfx::Stream*)process->GetStream();
    const unsigned gradientId = stream->ReadU16() | kGradientImageId;
    const unsigned short format = stream->ReadU16();
    const unsigned short size = stream->ReadU16();
    gfx::String fileName;
    GString_ctor_fc9d0(&fileName);
    GFxStream_ReadStringWithLength_79810(stream, &fileName);
    GFxLogBase_LogParse_634c0(stream, str_DefineExternalGradientImageTagInfo, *tagInfo, gradientId, format, fileName.Data()->text, size);
    gfx::AddImageFile(process, gradientId, fileName, str_Empty_19, format, 0, 0, 1);
    fileName.Release();
}
