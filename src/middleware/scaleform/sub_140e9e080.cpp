// name: GFxGlyphRasterCache::~GFxGlyphRasterCache  // src: GUESS (confidence: medium) (releases all textures, frees tables, pools and buffers and destroys the texture handlers)
// Members: src: SCALEFORM_SDK (GFxGlyphCache.h). They go in the opposite order of their construction (sub_140e9d5d0).
#include "types/GFxGlyphFitter.h"
#include "types/GFxGlyphSlotQueue.h"
#include "types/GFxGlyphRasterCache__TextureEventHandler.h"
#include "types/GMemoryHeap.h"
#include "types/GRasterizer.h"
#include "global_names.h"  // global names

namespace {
struct Array {  // GArrayUnsafeLH_POD
    void*  Data;      // 00
    size_t Size;      // 08
    size_t Capacity;  // 10
};
struct PagedArray {  // GArrayPagedLH_POD
    size_t Size;      // 00
    size_t NumPages;  // 08
    size_t MaxPages;  // 10
    void** Pages;     // 18
};
struct TextureType {
    void*                                    pTexture;           // 00
    GFxGlyphRasterCache__TextureEventHandler Handler;            // 08
    uint32_t                                 NumGlyphsToUpdate;  // 20
};
static_assert(sizeof(TextureType) == 0x28, "TextureType layout");
struct GlyphRasterCache {  // GFxGlyphRasterCache
    unsigned char     _pad_0[0x20];
    PagedArray        GlyphsToUpdate;      // 020
    Array             RectsToUpdate;       // 040
    TextureType       Textures[32];        // 058
    void*             TexUpdBuffer;        // 558
    unsigned char     _pad_560[0x18];
    void*             KnockOutCopy;        // 578
    Array             BlurStack;           // 580
    Array             BlurSum;             // 598
    unsigned char     _pad_5B0[0x8];
    PagedArray        ShapeVertices;       // 5B8  Shape.Vertices
    PagedArray        ShapePaths;          // 5D8  Shape.Paths
    unsigned char     _pad_5F8[0x28];
    GRasterizer       Rasterizer;          // 620
    unsigned char     ScanlineFilter[0x300];  // 6C0
    GFxGlyphFitter    Fitter;              // 9C0
    unsigned char     _pad_A70[0x18];
    GFxGlyphSlotQueue SlotQueue;           // A88
};
static_assert(sizeof(GlyphRasterCache) == 0xB88, "GFxGlyphRasterCache layout");
}
extern "C" void GFxGlyphRasterCache_releaseAllTextures(void* p);  // 140e9ec10
extern "C" void GFxGlyphSlotQueue_dtor(void* p);  // 140e9e220
extern "C" void GFxGlyphFitter_dtor(void* p);  // 140e9e010
extern "C" void GRasterizer_dtor(void* p);  // 140e2c480
extern "C" void GArrayPagedBase_ClearAndRelease_25250(void* p);  // 140e25250
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(void* p);  // 140e251c0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GArrayPagedBase_ClearAndRelease_9def0(void* p);  // 140e9def0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a3fbf0[];

extern "C" void* sub_140e9e080(GlyphRasterCache* self) {
    GFxGlyphRasterCache_releaseAllTextures(self);
    GFxGlyphSlotQueue_dtor(&self->SlotQueue);
    GFxGlyphFitter_dtor(&self->Fitter);
    GRasterizer_dtor(&self->Rasterizer);
    GArrayPagedBase_ClearAndRelease_25250(&self->ShapePaths);
    GArrayPagedBase_ClearAndRelease_251c0(&self->ShapeVertices);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->BlurSum.Data);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->BlurStack.Data);
    if (self->KnockOutCopy)
        GRefCountNTSImpl_Release(self->KnockOutCopy);
    if (self->TexUpdBuffer)
        GRefCountNTSImpl_Release(self->TexUpdBuffer);
    TextureType* texture = &self->Textures[32];
    for (int i = 32; i != 0; --i)
        (--texture)->Handler.__vftable = GTexture_ChangeHandler_vftable;  // only the base class is left
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->RectsToUpdate.Data);
    return GArrayPagedBase_ClearAndRelease_9def0(&self->GlyphsToUpdate);
}
