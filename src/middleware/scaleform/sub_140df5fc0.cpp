// name: GFxLoaderImpl::LoadMovieImage  // src: SCALEFORM_SDK (same string literals 0.849, 2 matched callees agree; declared GFxImageResource * GFxLoaderImpl::LoadMovieImage(char const *,GFxImageLoader *,GFxLog *,GMemoryHeap *))
// Loads an image with the program's own image loader and wraps it up as a resource. If that fails, a fixed image takes its place.
#include "types/GFxImageResource.h"
#include "gfx_object.h"

namespace {
struct ImageLoader {  // GFxImageLoader
    virtual void Destroy(int flags);
    virtual void* LoadImage(const char* url);
};
constexpr int kLogBaseOffset = 0x18;
constexpr size_t kSizeOfImageResource = 0x38;
constexpr int kUseBitmap = 1;  // src: SCALEFORM_SDK (GFxResource::Use_Bitmap)
}  // namespace

extern "C" void* GFxLoaderImpl_CreateStaticUserImage();  // 140df50e0: GFxLoaderImpl::CreateStaticUserImage
extern "C" GFxImageResource* GFxImageResource_ctor(void* memory, void* image, int use);  // 140df33b0: GFxImageResource's constructor
extern "C" void GFxLogBase_GFxLog_LogScriptWarning(void* log, const char* format, ...);  // 140d4c2b0: GFxLogBase::LogWarning

extern "C" GFxImageResource* sub_140df5fc0(const char* url, ImageLoader* loader, char* log, GMemoryHeap* heap) {
    void* image = loader ? loader->LoadImage(url) : nullptr;
    if (!image) {
        if (log)
            GFxLogBase_GFxLog_LogScriptWarning(log + kLogBaseOffset, "Could not load user image \"%s\" - GFxImageLoader failed or not specified\n", url);
        image = GFxLoaderImpl_CreateStaticUserImage();
        if (!image)
            return nullptr;
    }
    void* memory = gfx::AllocateIn(heap, kSizeOfImageResource);
    GFxImageResource* resource = memory ? GFxImageResource_ctor(memory, image, kUseBitmap) : nullptr;
    GRefCountNTSImpl_Release((gfx::ImageDesc*)image);
    return resource;
}
