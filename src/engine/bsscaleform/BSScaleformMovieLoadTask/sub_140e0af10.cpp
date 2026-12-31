// name: GFx_DefineBitsJpegLoader  // src: SCALEFORM_SDK (GFx 3.3.94, declared in GFxTagLoaders.h: the tag is a picture whose JPEG tables are in another tag; its neighbour 140e0b0c0 is GFx_DefineBitsJpeg2Loader)
// Loads a picture of a SWF file (tag DefineBits): reads its id, has the JPEG system make an image from the data
// that follows and adds the image to the resources of the movie.
#include "gfx_jpeg_loader.h"

extern "C" void sub_140e0af10(GFxLoadProcess* process /* src: GUESS (high) */) {
    const unsigned int id = gfx::StreamOf(process)->ReadU16();  // src: GUESS (high)
    gfx::Image* image = nullptr;  // src: GUESS (high)
    auto* jpegSystem = (gfx::JpegSystem*)process->pLoadStates->pJpegSupport;  // src: GUESS (high)
    if (!jpegSystem) {
        GFxLogBase_GFxStream_LogError((GFxStream*)gfx::StreamOf(process), "Error: Jpeg System is not installed - can't load jpeg image data\n");
    } else {
        GFxStream_SyncFileStream(gfx::StreamOf(process));
        auto* tables = (gfx::JpegInput*)process->pJpegIn;
        if (!tables) {
            GMemoryHeap* heap = gfx::ImageHeapOf(process);  // src: GUESS (high)
            image = jpegSystem->ReadImage(gfx::StreamOf(process)->GetUnderlyingFile(), heap);
        } else {
            tables->StartImage();
            image = jpegSystem->ReadImageWithTables(tables, gfx::ImageHeapOf(process));
        }
    }

    gfx::AddImageResource(process, id, image);
    if (image)
        GRefCountNTSImpl_Release((gfx::ImageDesc*)image);
}
