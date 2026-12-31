// name: GFx_DefineExternalImageLoader  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.556, 3 matched callees agree; declared void GFx_DefineExternalImageLoader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag DefineExternalImage: an image in a file of its own.
#include "gfx_image_tag.h"

extern "C" void sub_140e0cee0(GFxLoadProcess* process /* src: GUESS (medium) */, const unsigned* tagInfo /* src: GUESS (high) */) {
    auto* stream = (gfx::Stream*)process->GetStream();
    const unsigned imageId = stream->ReadU16();
    const unsigned short format = GFxLoadProcess_ReadU16(process);
    const unsigned short targetWidth = GFxLoadProcess_ReadU16(process);
    const unsigned short targetHeight = GFxLoadProcess_ReadU16(process);
    gfx::String exportName;
    gfx::String fileName;
    GString_ctor_fc9d0(&exportName);
    GString_ctor_fc9d0(&fileName);
    GFxStream_ReadStringWithLength_79810(stream, &exportName);
    GFxStream_ReadStringWithLength_79810(stream, &fileName);
    GFxLogBase_LogParse_634c0(stream, "  DefineExternalImage: tagInfo.TagType = %d, id = 0x%X, fmt = %d, name = '%s', exp = '%s', w = %d, h = %d\n", *tagInfo, imageId,
                              format, fileName.Data()->text, exportName.Data()->text, targetWidth, targetHeight);
    gfx::AddImageFile(process, imageId, fileName, exportName.Data()->text, format, targetWidth, targetHeight, 1);
    fileName.Release();
    exportName.Release();
}
