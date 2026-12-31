// name: GFxObject_141a3ebc8::GFxObject_141a3ebc8  // src: GUESS (confidence: low) (constructor: the counted base, the vtable 141a3ebc8 and start values)
// It is GFxFontGlyphPacker, which draws the glyphs of fonts and packs them into textures.
#include <new>
#include "gfx_compound_shape.h"
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" char GRefCountImplCore_vftable[];
extern "C" char GFxFontGlyphPacker_vftable[];
extern "C" void RefCountImpl_AddRef(void* object);  // 140cf31e0
extern "C" void GRectPacker_ctor(void* self);  // 140e84800
extern "C" char* sub_140e853c0(void* self);  // GRasterizer::GRasterizer

namespace {

// Names of all members src: SCALEFORM_SDK
struct TextureConfig {  // GFxFontPackParams::TextureConfig
    int nominalSize;    // 0  the size of the glyphs in the texture
    int padPixels;      // 4  around each glyph
    int textureWidth;   // 8
    int textureHeight;  // C

    __forceinline TextureConfig() : nominalSize(48), padPixels(3), textureWidth(1024), textureHeight(1024) {}
};
struct FontPackParams {            // GFxFontPackParams
    char unk00[0x18];              // 00
    TextureConfig textureConfig;   // 18
};

struct RectPacker {  // GRectPacker
    int width;       // 00
    int height;      // 04
    char unk08[0xB0];  // 08
};

struct SharedPointer {  // GPtr
    void* object;       // 0

    __forceinline SharedPointer(void* newObject) {
        if (newObject)
            RefCountImpl_AddRef(newObject);
        object = newObject;
    }
};

struct FontGlyphPacker {               // GFxFontGlyphPacker
    const void* vtbl;                  // 000
    int refCount;                      // 008
    FontPackParams* params;            // 010
    TextureConfig textureConfig;       // 018
    void* textureIdGenerator;          // 028
    SharedPointer imageCreator;        // 030
    SharedPointer renderConfig;        // 038
    SharedPointer log;                 // 040
    void* fontHeap;                    // 048
    RectPacker packer;                 // 050
    char rasterizer[0xA0];             // 108
    gfx::CompoundShape shape;          // 1A8
    void* glyphGeometry;               // 218  a hash table
    bool isLoadingThreaded;            // 220
};
static_assert(sizeof(FontGlyphPacker) == 0x228, "FontGlyphPacker layout");

template <class Item, int kPageShift>
__forceinline void Clear(gfx::PagedArray<Item, kPageShift>* array) {
    array->size = 0;
    array->numPages = 0;
    array->maxPages = 0;
    array->pages = nullptr;
}

__forceinline void InitShape(gfx::CompoundShape* shape) {
    shape->curveTolerance = 1.0f;
    shape->toleranceSquare = 0.0625f;
    Clear(&shape->vertices);
    Clear(&shape->paths);
    shape->currentPath = nullptr;
    shape->minStyle = 0x7FFFFFFF;
    shape->maxStyle = -0x7FFFFFFF;
    shape->minX = 1.0f;
    shape->minY = 1.0f;
    shape->maxX = 0.0f;
    shape->maxY = 0.0f;
    shape->isNonZeroFill = false;
}

}  // namespace

extern "C" void* sub_140e2c190(FontGlyphPacker* self, FontPackParams* params, void* imageCreator, void* renderConfig, void* log,
                              void* textureIdGenerator, void* fontHeap, bool isLoadingThreaded) {
    self->params = params;
    *(const void* volatile*)&self->vtbl = GRefCountImplCore_vftable;  // each constructor sets its own
    self->refCount = 1;
    self->vtbl = GFxFontGlyphPacker_vftable;
    new (&self->textureConfig) TextureConfig;
    self->textureIdGenerator = textureIdGenerator;
    new (&self->imageCreator) SharedPointer(imageCreator);
    new (&self->renderConfig) SharedPointer(renderConfig);
    new (&self->log) SharedPointer(log);
    self->fontHeap = fontHeap;
    GRectPacker_ctor(&self->packer);
    sub_140e853c0(&self->rasterizer);
    InitShape(&self->shape);
    self->glyphGeometry = nullptr;
    self->isLoadingThreaded = isLoadingThreaded;

    if (self->params)
        self->textureConfig = self->params->textureConfig;
    self->packer.width = self->textureConfig.textureWidth;
    self->packer.height = self->textureConfig.textureHeight;
    return self;
}
