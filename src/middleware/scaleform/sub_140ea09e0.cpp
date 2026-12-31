// name: GFxGlyphRasterCache::makeKnockOutCopy  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.746; declared void GFxGlyphRasterCache::makeKnockOutCopy(GImage const &,unsigned int,unsigned int,unsigned int,unsigned int))
// Keeps a copy of a part of the image, for the knock-out effect of glyphs. The image for it is made anew only when it is too small.
#include "gfx_object.h"
#include "types/GFxGlyphRasterCache.h"
#include "types/GImage.h"

extern "C" void* crt_memcpy(void* destination, const void* source, size_t byteCount);  // 1415a97ec: memcpy

extern "C" GImage* GImage_ctor(void* memory, int format, unsigned width, unsigned height);  // 140e696f0: GImage's constructor

static __forceinline unsigned char* Row(const GImage* image, unsigned y) { return image->pData + y * image->Pitch; }

extern "C" void sub_140ea09e0(GFxGlyphRasterCache* self, const GImage* image, unsigned x, unsigned y, unsigned width, unsigned height) {
    constexpr int kImageA8 = 9;
    constexpr int kStatId = 3;
    constexpr unsigned kReserve = 16;
    const GImage* old = self->KnockOutCopy;
    if (!old || old->Width < width || old->Height < height) {
        void* memory = gfx::Allocate(self, sizeof(GImage), kStatId);
        GImage* copy = memory ? GImage_ctor(memory, kImageA8, width + kReserve, height + kReserve) : nullptr;
        gfx::ReleaseLocal(self->KnockOutCopy);
        self->KnockOutCopy = copy;
    }
    for (unsigned row = 0; row < height; ++row)
        crt_memcpy(Row(self->KnockOutCopy, row), Row(image, y + row) + x, width);
}
