// name: GFxGlyphRasterCache::makeKnockOutCopy  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.746; declared void GFxGlyphRasterCache::makeKnockOutCopy(GImage const &,unsigned int,unsigned int,unsigned int,unsigned int))
// Keeps a copy of a part of the image, for the knock-out effect of glyphs. The image for it is made anew only when it is too small.
#include "gfx_object.h"

extern "C" void* crt_memcpy(void* destination, const void* source, size_t byteCount);  // 1415a97ec: memcpy

namespace {
struct Image {  // GImage
    char unk00[0x14];                   // 00
    unsigned width;                     // 14
    unsigned height;                    // 18
    unsigned pitch;                     // 1C
    unsigned char* data;                // 20
    char unk28[0x20];                   // 28

    __forceinline unsigned char* Row(unsigned y) const { return data + y * pitch; }
};
struct GlyphRasterCache {  // GFxGlyphRasterCache
    char unk00[0x578];                  // 00
    Image* knockOutCopy;                // 578
};
static_assert(offsetof(Image, data) == 0x20 && sizeof(Image) == 0x48, "GImage layout");
static_assert(offsetof(GlyphRasterCache, knockOutCopy) == 0x578, "GFxGlyphRasterCache layout");
}  // namespace

extern "C" Image* GImage_ctor(void* memory, int format, unsigned width, unsigned height);  // 140e696f0: GImage's constructor

extern "C" void sub_140ea09e0(GlyphRasterCache* self, const Image* image, unsigned x, unsigned y, unsigned width, unsigned height) {
    constexpr int kImageA8 = 9;
    constexpr int kStatId = 3;
    constexpr unsigned kReserve = 16;
    const Image* old = self->knockOutCopy;
    if (!old || old->width < width || old->height < height) {
        void* memory = gfx::Allocate(self, sizeof(Image), kStatId);
        Image* copy = memory ? GImage_ctor(memory, kImageA8, width + kReserve, height + kReserve) : nullptr;
        gfx::ReleaseLocal(self->knockOutCopy);
        self->knockOutCopy = copy;
    }
    for (unsigned row = 0; row < height; ++row)
        crt_memcpy(self->knockOutCopy->Row(row), image->Row(y + row) + x, width);
}
