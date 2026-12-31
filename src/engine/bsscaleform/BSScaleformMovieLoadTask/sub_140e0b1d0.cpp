// name: GFx_DefineBitsJpeg3Loader::Load  // src: GUESS (confidence: medium) (log string names the loader)
// The loader of the tag DefineBitsJPEG3: a picture in JPEG format, and behind it the transparency of every pixel, compressed with zlib.
#include "gfx_jpeg_loader.h"
#include "types/GFxRasterImage.h"

namespace {
struct ZlibSupport {  // GFxZlibSupportBase
    virtual void Destroy(unsigned flags);
    virtual void* CreateZlibFile(void* file);
    virtual void InflateWrapper(gfx::Stream* stream, void* buffer, int size);  // 10
};
}  // namespace

extern "C" void GFxStream_SetPosition(gfx::Stream* stream, int position);  // 140d79cc0: GFxStream::SetPosition
extern "C" void GFx_ApplyAlphaBleed(GFxRasterImage* image);  // 140e0eed0

extern "C" void sub_140e0b1d0(GFxLoadProcess* self /* src: GUESS (medium) */) {
    const unsigned int charId = GFxLoadProcess_ReadU16(self);  // src: GUESS (medium)
    GFxLogBase_LogParse_2b8b0(self->GetLog(), (void*)"  GFx_DefineBitsJpeg3Loader: charid = %d pos = %d\n", charId, gfx::StreamOf(self)->Tell());

    const unsigned int jpegSize = self->ReadU32();  // src: GUESS (medium)
    const int alphaPosition = jpegSize + gfx::StreamOf(self)->Tell();  // src: GUESS (medium)

    GFxRasterImage* image = nullptr;  // src: GUESS (medium)
    auto* zlib = (ZlibSupport*)self->pLoadStates->pZlibSupport;  // src: GUESS (medium)
    if (!zlib) {
        GFxLogBase_GFxLoadProcess_LogError(self->GetLog(), "Error: GFxZlibState is not set - can't load zipped image data\n");
    } else {
        auto* jpegSystem = (gfx::JpegSystem*)self->pLoadStates->pJpegSupport;  // src: GUESS (medium)
        if (!jpegSystem) {
            GFxLogBase_GFxLoadProcess_LogError(self->GetLog(), "Error: Jpeg System is not installed - can't load jpeg image data\n");
        } else {
            GMemoryHeap* heap = gfx::ImageHeapOf(self);  // src: GUESS (medium)
            image = (GFxRasterImage*)jpegSystem->ReadSwfJpeg3(gfx::StreamOf(self)->GetUnderlyingFile(), heap);
            GFxStream_SetPosition(gfx::StreamOf(self), alphaPosition);

            const int pixelCount = (int)image->height * (int)image->width;  // src: GUESS (medium)
            auto* alpha = (unsigned char*)gfx::AllocateIn(GMemory_pGlobalHeap, pixelCount);  // src: GUESS (medium)
            zlib->InflateWrapper(gfx::StreamOf(self), alpha, pixelCount);
            for (int i = 0; i < pixelCount; ++i)
                ((unsigned char*)image->pixels)[i * 4 + 3] = alpha[i];
            GFx_ApplyAlphaBleed(image);
            gfx::Free(alpha);
        }
    }

    gfx::AddImageResource(self, charId, image);
    if (image)
        GRefCountNTSImpl_Release((gfx::ImageDesc*)image);
}
