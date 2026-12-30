// name: GFxGlyphRasterCache::Init  // src: GUESS (confidence: medium) (sets the size and number of the glyph textures, allocates the arrays and the slots)
// locals: src: GUESS (confidence: medium) (named from their use)
// Init an image/tile-table record at a1: bit-width setup, vtable alloc of 0x48/0x50-byte arrays, sub-object reinit.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9f1e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxGlyphRasterCache at the same offsets
struct Struct_140e9f1e0_a1 {
    unsigned int TextureWidth;                 // 00
    unsigned int TextureHeight;                 // 04
    unsigned int textureCount;                 // 08  src: GUESS (medium)
    int maxSlotHeight;                          // 0C  src: GUESS (low)
    int slotPadding;                          // 10  src: GUESS (low)
    float scaleU;                        // 14  src: GUESS (medium)
    float scaleV;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x53C];
    void* image;                       // 558  src: GUESS (low)
    unsigned int updateWidth;                // 560  src: GUESS (medium)
    unsigned int updateHeight;                // 564  src: GUESS (medium)
    unsigned long long unk568;          // 568
    unsigned int unk570;                // 570
    unsigned char _pad_574[0x514];
    unsigned char slotQueue[0xD0];         // A88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bands[0x8];          // B58  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e9f1e0_a1) == 0xB60, "Struct_140e9f1e0_a1 layout");
}

namespace {
// Struct_140e9f1e0_v27: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9f1e0_v27 {
    long long storage;                    // 00  src: GUESS (medium)
    long long itemCount;                    // 08  src: GUESS (medium)
    long long capacity;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9f1e0_v27) == 0x18, "Struct_140e9f1e0_v27 layout");
}

struct GImage;
extern "C" void GFxGlyphRasterCache_releaseAllTextures(void* self);  // 140e9ec10
extern "C" void GFxGlyphSlotQueue_Clear(void* self);  // 140e9ecd0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GImage* GImage_ctor(GImage* self, int fmt, unsigned w, unsigned h);  // 140e696f0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e9f1e0(Struct_140e9f1e0_a1* self, unsigned texWidth /* src: GUESS (medium) */, unsigned texHeight /* src: GUESS (medium) */, unsigned maxNumTextures /* src: GUESS (medium) */, int maxSlotHeight /* src: GUESS (medium) */, int slotPadding /* src: GUESS (medium) */, unsigned texUpdWidth /* src: GUESS (medium) */, unsigned texUpdHeight /* src: GUESS (medium) */) {
    GFxGlyphRasterCache_releaseAllTextures(self);
    unsigned heightBits = 0x3F;
    unsigned widthBits = 0x3F;
    if (texWidth >= 0x40)
        widthBits = texWidth - 1;
    if (texHeight >= 0x40)
        heightBits = texHeight - 1;
    long long unk00 = 0;
    unsigned char widthShift = 0;
    unsigned char i = 0;
    for (; widthBits; widthBits >>= 1)
        ++widthShift;
    for (; heightBits; heightBits >>= 1)
        ++i;
    self->maxSlotHeight = maxSlotHeight;
    unsigned unk08 = 0x20;
    self->slotPadding = slotPadding;
    slotPadding = 3;
    if (maxNumTextures <= 0x20)
        unk08 = maxNumTextures;
    self->TextureWidth = 1u << widthShift;
    self->TextureHeight = 1u << i;
    self->textureCount = unk08;
    self->scaleU = 1.0f / (float)(long long)(1u << widthShift);
    self->scaleV = 1.0f / (float)(long long)(1u << i);
    void* imageMem = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x48, &slotPadding);
    unsigned unk564 = texUpdHeight;
    unsigned unk560 = texUpdWidth;
    void* image;
    if (imageMem)
        image = GImage_ctor((GImage*)imageMem, 9, (texUpdWidth + 3) & 0xFFFFFFFCu, texUpdHeight);
    else
        image = (void*)unk00;
    char* unk558 = (char*)self->image;
    if (unk558)
        GRefCountNTSImpl_Release(unk558);
    self->image = image;
    self->updateWidth = unk560;
    self->updateHeight = unk564;
    self->unk568 = 0;
    self->unk570 = 0;
    char* unkA88 = (char*)&self->slotQueue;
    GFxGlyphSlotQueue_Clear(unkA88);
    unsigned* d = (unsigned*)unkA88;
    unsigned savedMaxSlotHeight = maxSlotHeight;
    d[2] = unk08;
    long long result = texHeight / savedMaxSlotHeight;
    d[4] = texHeight;
    unsigned unk10 = (unsigned)result * unk08;
    d[1] = 0;
    d[3] = texWidth;
    d[5] = savedMaxSlotHeight;
    d[6] = result;
    Struct_140e9f1e0_v27* unkB58 = (Struct_140e9f1e0_v27*)&self->bands;
    if ((unsigned long long)unk10 > (unsigned long long)unkB58->capacity) {
        result = ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unkB58->storage);
        unkB58->capacity = unk10;
        if (unk10) {
            maxSlotHeight = 0xC3;
            result = (long long)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (long long*)unkB58, (unsigned long long)unk10 * 0x50, &maxSlotHeight);
            unk00 = result;
        }
        unkB58->storage = unk00;
    }
    unkB58->itemCount = unk10;
    return result;
}
