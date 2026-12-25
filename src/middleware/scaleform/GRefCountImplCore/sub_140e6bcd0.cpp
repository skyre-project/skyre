// name: GImage::WriteTga  // src: SCALEFORM_SDK (declared in GImage.h (file); writes the image as a TGA file)
// sub_140e6bcd0: writes an image buffer (format 1=RGBA, 2=RGB, 9=8-bit paletted) to a stream in TGA format
#include <stdint.h>

namespace {

struct ImageStream {
    virtual void vfunc0() = 0;
    virtual void vfunc1() = 0;
    virtual void vfunc2() = 0;
    virtual bool IsValid() = 0;
    virtual void vfunc4() = 0;
    virtual void vfunc5() = 0;
    virtual void vfunc6() = 0;
    virtual void vfunc7() = 0;
    virtual void vfunc8() = 0;
    virtual int Write(const void* buf, int bytes) = 0;

    __forceinline void WriteU8(uint8_t v) {
        Write(&v, 1);
    }

    __forceinline void WriteU16(uint16_t v) {
        Write(&v, 2);
    }
};

struct ImageData {
    void* vftable;
    uint64_t unk08;
    uint32_t format;
    uint32_t width;
    uint32_t height;
    uint32_t pitch;
    uint8_t* pData;
};

}  // namespace

extern "C" bool sub_140e6bcd0(const ImageData* img, ImageStream* stream) {
    if (!stream->IsValid())
        return false;

    stream->WriteU8(0);
    stream->WriteU8(img->format == 9 ? 1 : 0);
    stream->WriteU8(img->format == 9 ? 1 : 2);

    if (img->format == 9) {
        stream->WriteU16(0);
        stream->WriteU16(256);
        stream->WriteU8(24);
    } else {
        stream->WriteU16(0);
        stream->WriteU16(0);
        stream->WriteU8(0);
    }

    stream->WriteU16(0);
    stream->WriteU16(0);
    stream->WriteU16((uint16_t)img->width);
    stream->WriteU16((uint16_t)img->height);

    if (img->format == 9) {
        stream->WriteU8(8);
    } else if (img->format == 2) {
        stream->WriteU8(24);
    } else {
        stream->WriteU8(32);
    }

    stream->WriteU8(img->format == 1 ? 0x28 : 0x20);

    if (img->format == 9) {
        for (uint32_t i = 0; i < 256; ++i) {
            stream->WriteU8((uint8_t)i);
            stream->WriteU8((uint8_t)i);
            stream->WriteU8((uint8_t)i);
        }
    }

    for (uint32_t y = 0; y < img->height; ++y) {
        const uint8_t* scanline = img->pData + y * img->pitch;
        uint32_t fmt = img->format;
        if (fmt == 2) {
            uint32_t n = img->width * 3;
            for (uint32_t x = 0; x < n; x += 3) {
                stream->WriteU8(scanline[x + 2]);
                stream->WriteU8(scanline[x + 1]);
                stream->WriteU8(scanline[x]);
            }
        } else if (fmt == 1) {
            uint32_t n = img->width * 4;
            for (uint32_t x = 0; x < n; x += 4) {
                stream->WriteU8(scanline[x + 2]);
                stream->WriteU8(scanline[x + 1]);
                stream->WriteU8(scanline[x]);
                stream->WriteU8(scanline[x + 3]);
            }
        } else if (fmt == 9) {
            for (uint32_t x = 0; x < img->width; ++x) {
                stream->WriteU8(scanline[x]);
            }
        }
    }

    if (!stream->IsValid())
        return false;

    return true;
}
