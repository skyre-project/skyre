// gfx_image_tag.h -- what the loaders of the tags have in common that describe an image in a file of its own.
#pragma once
#include "gfx_load_process.h"
#include "gfx_local.h"
#include "gfx_resource.h"
#include "gfx_stream.h"

extern "C" void GFxStream_ReadStringWithLength_79810(gfx::Stream* stream, gfx::String* text);  // 140d79810: ReadStringWithLength
extern "C" void GFxLogBase_LogParse_634c0(gfx::Stream* stream, const char* format, ...);  // 140d634c0: GFxLogBase::LogParse
extern "C" gfx::ResourceHandle* GFx_AddImageFileResource(gfx::ResourceHandle* result, GFxLoadProcess* process, const unsigned* resourceId, const char* fileName,
                                                         const char* exportName, unsigned short format, unsigned short targetWidth,
                                                         unsigned short targetHeight, unsigned char flags);  // 140e0e950

namespace gfx {

// Adds the image to the resources of the movie; nobody here needs to know where it is.
__forceinline void AddImageFile(GFxLoadProcess* process, unsigned resourceId, const String& fileName, const char* exportName, unsigned short format,
                                unsigned short targetWidth, unsigned short targetHeight, unsigned char flags) {
    ReturnedHandle handle;
    GFx_AddImageFileResource(handle.Room(), process, &resourceId, fileName.Data()->text, exportName, format, targetWidth, targetHeight, flags);
    handle.Release();
}

}  // namespace gfx
