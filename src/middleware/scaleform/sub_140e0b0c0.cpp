// name: GFx_DefineBitsJpeg2Loader  // src: SCALEFORM_SDK (same string literals 0.628, 3 matched callees agree; declared void GFx_DefineBitsJpeg2Loader(GFxLoadProcess *,GFxTagInfo const &))
// The loader of the tag DefineBitsJPEG2: a picture in JPEG format with tables of its own.
#include "gfx_jpeg_loader.h"

extern "C" char DAT_141a3cf18[];
extern "C" char DAT_141a3cf50[];

extern "C" void sub_140e0b0c0(GFxLoadProcess* self /* src: GUESS (high) */) {
    const unsigned int charId = GFxLoadProcess_ReadU16(self);  // src: GUESS (medium)
    GFxLogBase_LogParse_2b8b0(self->GetLog(), str_GFxDefineBitsJpeg2LoaderCharidPos0x, charId, gfx::StreamOf(self)->Tell());

    gfx::Image* image = nullptr;  // src: GUESS (medium)
    auto* jpegSystem = (gfx::JpegSystem*)self->pLoadStates->pJpegSupport;  // src: GUESS (low)
    if (!jpegSystem) {
        GFxLogBase_GFxLoadProcess_LogError(self->GetLog(), str_ErrorJpegSystemIsNotInstalledCanTLoad);
    } else {
        GMemoryHeap* heap = gfx::ImageHeapOf(self);  // src: GUESS (low)
        image = jpegSystem->ReadSwfJpeg2(gfx::StreamOf(self)->GetUnderlyingFile(), heap);
    }
    gfx::AddImageResource(self, charId, image);
    if (image)
        GRefCountNTSImpl_Release((gfx::ImageDesc*)image);
}
