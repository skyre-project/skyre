// name: GFxGlyphSlotQueue::Init  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.627, 1 matched callees agree; declared void GFxGlyphSlotQueue::Init(unsigned int,unsigned int,unsigned int,unsigned int,unsigned int))
// Says how many textures there are and how large they are, and makes room for the bands of characters in them.
#include "gfx_array.h"

namespace {
struct GlyphSlotQueue {  // GFxGlyphSlotQueue
    unsigned minSlotSpace;              // 00
    unsigned firstTexture;              // 04
    unsigned numTextures;               // 08
    unsigned textureWidth;              // 0C
    unsigned textureHeight;             // 10
    unsigned maxSlotHeight;             // 14
    unsigned numBandsInTexture;         // 18
    char unk1C[0xB4];                   // 1C
    gfx::ArrayData bands;               // D0
};
static_assert(offsetof(GlyphSlotQueue, numBandsInTexture) == 0x18 && offsetof(GlyphSlotQueue, bands) == 0xD0, "GFxGlyphSlotQueue layout");
constexpr size_t kSizeOfBand = 0x50;
constexpr int kStatId = 0xC3;
}  // namespace

extern "C" void GFxGlyphSlotQueue_Clear(GlyphSlotQueue* self);  // 140e9ecd0: Clear

extern "C" void sub_140e9f400(GlyphSlotQueue* self, unsigned firstTexture, unsigned numTextures, unsigned textureWidth, unsigned textureHeight,
                              unsigned maxSlotHeight) {
    GFxGlyphSlotQueue_Clear(self);
    self->textureHeight = textureHeight;
    self->firstTexture = firstTexture;
    self->numBandsInTexture = textureHeight / maxSlotHeight;
    self->numTextures = numTextures;
    self->textureWidth = textureWidth;
    self->maxSlotHeight = maxSlotHeight;

    const unsigned numBands = numTextures * self->numBandsInTexture;
    gfx::ArrayData& bands = self->bands;
    if (numBands > bands.capacity) {
        gfx::Free(bands.items);
        bands.capacity = numBands;
        bands.items = numBands != 0 ? gfx::Allocate(&bands, numBands * kSizeOfBand, kStatId) : nullptr;
    }
    bands.size = numBands;
}
