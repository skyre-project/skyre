// name: GFxFontCacheManagerImpl::DisplayBatchPackage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.624; declared void GFxFontCacheManagerImpl::DisplayBatchPackage(GFxBatchPackage *,GFxDisplayContext &,GMatrix2D const &,GRenderer::Cxform const &))
// Draws the glyphs of a text that are in textures: first the shadows and glows of all of them, then the letters.
#include "gfx_hash.h"

namespace {
struct Renderer {  // GRenderer
    void** vtbl;  // 00
    __forceinline void SetCxform(const void* colorTransform) { ((void (*)(Renderer*, const void*))vtbl[0x10])(this, colorTransform); }
    __forceinline void DrawBitmaps(const void* bitmaps, int numBitmaps, int first, int count, void* texture, const void* matrix, void* cache) {
        ((void (*)(Renderer*, const void*, int, int, int, void*, const void*, void*))vtbl[0x26])(this, bitmaps, numBitmaps, first, count,
                                                                                                 texture, matrix, cache);
    }
    __forceinline void DrawDistanceFieldBitmaps(const void* bitmaps, int numBitmaps, int first, int count, void* texture, const void* matrix,
                                                const void* parameters, void* cache) {
        ((void (*)(Renderer*, const void*, int, int, int, void*, const void*, const void*, void*))vtbl[0x27])(
            this, bitmaps, numBitmaps, first, count, texture, matrix, parameters, cache);
    }
};

struct DisplayContext {  // GFxDisplayContext
    struct RenderConfig {
        char unk00[0x18];               // 00
        Renderer* renderer;             // 18
    };
    char unk00[0x68];                   // 00
    RenderConfig* config;               // 68
};

struct Batch {  // bitmaps from one texture
    long long next;                     // 00
    void* keyTexture;                   // 08
    char unk10[8];                      // 10
    int layer;                          // 18  0 is drawn first
    int unk1C;                          // 1C
    int first;                          // 20
    int unk24;                          // 24
    int count;                          // 28
    int unk2C;                          // 2C
    void* texture;                      // 30
    int isDistanceField;                // 38
    int unk3C;                          // 3C
};
static_assert(sizeof(Batch) == 0x40, "layout");

struct BatchPackageData {
    void* batches;                      // 00  a hash table of Batch
    void* bitmaps;                      // 08  GRenderer::BitmapDesc
    size_t numBitmaps;                  // 10
    char unk18[0x20];                   // 18
    void* rendererData;                 // 38  the renderer's own copy of the bitmaps
    char unk40[8];                      // 40
    char distanceFieldParameters[1];    // 48  GRenderer::DistanceFieldParams
};
static_assert(offsetof(BatchPackageData, rendererData) == 0x38 && offsetof(BatchPackageData, distanceFieldParameters) == 0x48, "layout");

struct BatchPackage {  // GFxBatchPackage
    char unk00[0x10];                   // 00
    BatchPackageData* data;             // 10
    const void* owner;                  // 18  the font cache manager that has made it
};

struct CacheProvider {  // GRenderer::CacheProvider
    void** data;                        // 00
    bool isDiscarded;                   // 08
};
}  // namespace

extern "C" void sub_140e6f050(const void* self, BatchPackage* package, const DisplayContext* context, const void* matrix,
                              const void* colorTransform) {
    constexpr int kNumLayers = 2;
    if (!package || package->owner != self || !package->data || package->data->numBitmaps == 0)
        return;
    BatchPackageData* data = package->data;
    Renderer* renderer = context->config->renderer;
    renderer->SetCxform(colorTransform);
    CacheProvider cache = {&data->rendererData, false};
    for (int layer = 0; layer < kNumLayers; ++layer) {
        for (gfx::HashIterator<Batch> batch(&data->batches); !batch.IsEnd(); batch.Next()) {
            if (batch->layer != layer)
                continue;
            if (batch->isDistanceField) {
                renderer->DrawDistanceFieldBitmaps(data->bitmaps, data->numBitmaps, batch->first, batch->count, batch->texture, matrix,
                                                   data->distanceFieldParameters, &cache);
            } else {
                renderer->DrawBitmaps(data->bitmaps, data->numBitmaps, batch->first, batch->count, batch->texture, matrix, &cache);
            }
        }
    }
}
