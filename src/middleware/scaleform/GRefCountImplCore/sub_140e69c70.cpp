// name: GImage::ConvertImage  // src: SCALEFORM_SDK (declared in GImage.h (destFormat, heap); this image with one more reference, or a new one in the other format)
// sub_140e69c70: convert or addref image buffer to target format
#include <stdint.h>

extern "C" void* GImage_CreateImage(unsigned a, int b, int c, void* alloc);  // 140e6a2d0
extern "C" bool ConvertImageScanlines(
    void* src,
    int srcBpp,
    unsigned int srcFmt,
    int srcPitch,
    void* dst,
    int dstBpp,
    unsigned int dstFmt,
    int dstPitch,
    void* palette);
extern "C" void GRefCountNTSImpl_Release(void* img);  // 140cf3270

namespace {
struct ImageBuffer {
    void* vftable;
    int32_t refCount;
    int32_t pad0C;
    uint32_t format;
    int32_t width;
    uint32_t height;
    int32_t pitch;
    uint8_t* data;
};

__forceinline int GetBitsPerPixel(uint32_t fmt) {
    switch (fmt) {
    case 1:
        return 0x20;
    case 2:
        return 0x18;
    case 8:
    case 9:
    case 0xB:
    case 0xC:
    case 0x64:
        return 8;
    case 0xA:
        return 0x10;
    default:
        return 0;
    }
}
}  // namespace

extern "C" ImageBuffer* sub_140e69c70(ImageBuffer* self, unsigned int format, void* alloc) {
    uint32_t height = self->height;
    if (self->format == format) {
        ++self->refCount;
        return self;
    }

    ImageBuffer* dst = static_cast<ImageBuffer*>(GImage_CreateImage(format, self->width, height, alloc));
    ImageBuffer* result = nullptr;
    if (dst) {
        uint32_t y = 0;
        if (height) {
            do {
                int dstPitch = dst->pitch;
                int srcPitch = self->pitch;
                uint8_t* dstRow = dst->data + static_cast<uint32_t>(dstPitch * y);
                uint8_t* srcRow = self->data + static_cast<uint32_t>(srcPitch * y);
                int dstBpp = GetBitsPerPixel(dst->format);
                uint32_t srcFmt = self->format;
                int srcBpp = GetBitsPerPixel(srcFmt);
                if (!ConvertImageScanlines(srcRow, srcBpp, srcFmt, srcPitch, dstRow, dstBpp, format, dstPitch, nullptr)) {
                    goto done;
                }
                ++y;
            } while (y < height);
        }
        ++dst->refCount;
        result = dst;
    }

done:
    if (dst) {
        GRefCountNTSImpl_Release(dst);
    }
    return result;
}
