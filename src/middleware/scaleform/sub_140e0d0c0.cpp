// name: GFx_DefineExternalImageLoader2  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared void GFx_DefineExternalImageLoader2(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag DefineExternalImage2: an image in a file of its own. Its number has 32 bits, and newer files have flags behind the names.
#include "gfx_image_tag.h"

namespace {
constexpr unsigned kResourceIdMask = 0x9FFFF;      // src: GUESS (medium)
constexpr unsigned short kVersionWithFlags = 0x36E;  // src: GUESS (medium)
}  // namespace

extern "C" char str_141a3d340[];

extern "C" void sub_140e0d0c0(GFxLoadProcess* process /* src: GUESS (medium) */, const unsigned* tagInfo /* src: GUESS (medium) */) {
    const GFxExporterInfo* exporter = gfx::ExporterInfoOf(process->pLoadData);
    auto* stream = (gfx::Stream*)process->GetStream();
    const unsigned short version = exporter->Version;
    const unsigned imageId = stream->ReadU32();
    const unsigned short format = GFxLoadProcess_ReadU16(process);
    const unsigned short targetWidth = GFxLoadProcess_ReadU16(process);
    const unsigned short targetHeight = GFxLoadProcess_ReadU16(process);
    gfx::String exportName;
    gfx::String fileName;
    GString_ctor_fc9d0(&exportName);
    GString_ctor_fc9d0(&fileName);
    GFxStream_ReadStringWithLength_79810(stream, &exportName);
    GFxStream_ReadStringWithLength_79810(stream, &fileName);
    const unsigned char flags = version >= kVersionWithFlags ? gfx::StreamOf(process)->ReadU8() : 1;
    GFxLogBase_LogParse_634c0(stream, str_DefineExternalImage2TagInfoTagTypeId0x, *tagInfo, imageId, format, fileName.Data()->text, exportName.Data()->text,
                              targetWidth, targetHeight);
    gfx::AddImageFile(process, imageId & kResourceIdMask, fileName, exportName.Data()->text, format, targetWidth, targetHeight, flags);
    fileName.Release();
    exportName.Release();
}
