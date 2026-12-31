// name: GFxGlyphRasterCache::GFxGlyphRasterCache  // src: GUESS (confidence: medium) (clears all fields, sets up the texture slots, the slot queue and the glyph table)
// sub_140e9d5d0: constructor of the cache of drawn characters: empty arrays, 32 textures with their event handlers, the three
// 256-entry byte tables of the scanline filter (floor(i * k)) and an empty slot queue.
// Members: src: SCALEFORM_SDK (GFxGlyphCache.h, GFxGlyphFitter.h, GCompoundShape.h, GListAlloc.h).
#include <math.h>
#include <new>
#include "types/GFxGlyphDynaSlot.h"
#include "types/GFxGlyphRasterCache__TextureEventHandler.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" char vtbl_141a408a8[];  // GFxGlyphRasterCache::TextureEventHandler
extern "C" void sub_140e853c0(char* p);  // GRasterizer constructor

namespace {
struct Array {  // GArrayUnsafeLH_POD
    void*  Data = nullptr;  // 00
    size_t Size = 0;        // 08
    size_t Capacity = 0;    // 10
};
struct PagedArray {  // GArrayPagedLH_POD
    size_t Size = 0;         // 00
    size_t NumPages = 0;     // 08
    size_t MaxPages = 0;     // 10
    void** Pages = nullptr;  // 18
};
struct ListAlloc {  // GListAllocLH_POD
    void*    FirstPage = nullptr;       // 00
    void*    LastPage = nullptr;        // 08
    uint32_t NumElementsInPage = 127;   // 10
    void*    FirstEmptySlot = nullptr;  // 18
    void*    pHeapOrPtr = this;         // 20
};
struct TextureEventHandler : GFxGlyphRasterCache__TextureEventHandler {
    TextureEventHandler() {
        __vftable = vtbl_141a408a8;
        pCache = nullptr;
        TextureId = ~0u;
    }
};
struct TextureType {
    void*               pTexture;           // 00
    TextureEventHandler Handler;            // 08
    uint32_t            NumGlyphsToUpdate;  // 20
};
static_assert(sizeof(TextureType) == 0x28, "TextureType layout");
struct TextureUpdatePacker {  // GFxTextureUpdatePacker
    uint32_t Width = 0;          // 00
    uint32_t Height = 0;         // 04
    uint32_t LastX = 0;          // 08
    uint32_t LastY = 0;          // 0C
    uint32_t LastMaxHeight = 0;  // 10
};
struct CompoundShape {  // GCompoundShape
    float      CurveTolerance = 1.0f;      // 00
    float      ToleranceSquare = 0.0625f;  // 04
    PagedArray Vertices;                   // 08
    PagedArray Paths;                      // 28
    void*      CurrPath = nullptr;         // 48
    int        MinStyle = 0x7fffffff;      // 50
    int        MaxStyle = -0x7fffffff;     // 54
    float      MinX = 1.0f;                // 58
    float      MinY = 1.0f;                // 5C
    float      MaxX = 0.0f;                // 60
    float      MaxY = 0.0f;                // 64
    bool       NonZeroFill = false;        // 68
};
static_assert(sizeof(CompoundShape) == 0x70, "GCompoundShape layout");
struct Rasterizer {  // GRasterizer
    char unk00[0xA0];  // 00
    Rasterizer() { sub_140e853c0(unk00); }
};
struct ScanlineFilter {  // GFxGlyphScanlineFilter
    unsigned char Primary[256];    // 000  share of the pixel itself
    unsigned char Secondary[256];  // 100  share of the pixels beside it
    unsigned char Tertiary[256];   // 200  share of the pixels two away
    __forceinline ScanlineFilter() {
        for (unsigned i = 0; i < 256; ++i) {
            Primary[i] = (unsigned char)(int)floorf((float)i * 0.47632316f);
            Secondary[i] = (unsigned char)(int)floorf((float)i * 0.21169919f);
            Tertiary[i] = (unsigned char)(int)floorf((float)i * 0.050139282f);
        }
    }
};
struct GlyphFitter {  // GFxGlyphFitter
    int        NominalFontHeight = 1024;  // 00
    PagedArray Contours;                  // 08
    PagedArray Vertices;                  // 28
    Array      Events;                    // 48
    PagedArray LerpPairs;                 // 60
    Array      LerpRampX;                 // 80
    Array      LerpRampY;                 // 98
    short      MinX, MinY, MaxX, MaxY;    // B0  not set here
    int        Direction;                 // B8  not set here
    int        UnitsPerPixelX;            // BC  not set here
    int        UnitsPerPixelY;            // C0  not set here
    int        SnappedHeight;             // C4  not set here
};
static_assert(sizeof(GlyphFitter) == 0xC8, "GFxGlyphFitter layout");
struct SlotList {  // GList<GFxGlyphDynaSlot>, empty: both links lead to the list itself
    void* pPrev;  // 00
    void* pNext;  // 08
    SlotList() {
        pPrev = this;
        pNext = this;
    }
};
struct ActiveSlotList {  // GList2<GFxGlyphDynaSlot, GFxGlyphDynaSlot_Active>: the root is a slot of its own
    GFxGlyphDynaSlot Root;  // 00
    ActiveSlotList() {
        Root.pPrevActive = &Root;
        Root.pNextActive = &Root;
    }
};
struct SlotQueueType {  // GFxGlyphSlotQueue
    uint32_t       MinSlotSpace = 10;        // 00
    uint32_t       FirstTexture = 0;         // 04
    uint32_t       NumTextures = 0;          // 08
    uint32_t       TextureWidth = 0;         // 0C
    uint32_t       TextureHeight = 0;        // 10
    uint32_t       MaxSlotHeight = 0;        // 14
    uint32_t       NumBandsInTexture = 0;    // 18
    ListAlloc      Slots;                    // 20
    SlotList       SlotQueue;                // 48
    uint32_t       SlotQueueSize = 0;        // 58
    ActiveSlotList ActiveSlots;              // 60
    ListAlloc      Glyphs;                   // A8
    Array          Bands;                    // D0
    void*          GlyphHTable = nullptr;    // E8
    uint32_t       NumUsedBands = 0;         // F0
    void*          pEventHandler = nullptr;  // F8
};
static_assert(sizeof(SlotQueueType) == 0x100, "GFxGlyphSlotQueue layout");

struct GlyphRasterCache {  // GFxGlyphRasterCache
    uint32_t            TextureWidth = 0;         // 000
    uint32_t            TextureHeight = 0;        // 004
    uint32_t            MaxNumTextures = 0;       // 008
    uint32_t            MaxSlotHeight = 0;        // 00C
    uint32_t            SlotPadding = 0;          // 010
    float               ScaleU = 0.0f;            // 014
    float               ScaleV = 0.0f;            // 018
    PagedArray          GlyphsToUpdate;           // 020
    Array               RectsToUpdate;            // 040
    TextureType         Textures[32];             // 058
    void*               TexUpdBuffer = nullptr;   // 558
    TextureUpdatePacker TexUpdPacker;             // 560
    void*               KnockOutCopy = nullptr;   // 578
    Array               BlurStack;                // 580
    Array               BlurSum;                  // 598
    CompoundShape       Shape;                    // 5B0
    Rasterizer          Raster;                   // 620  Rasterizer in the library
    ScanlineFilter      Filter;                   // 6C0  ScanlineFilter in the library
    GlyphFitter         Fitter;                   // 9C0
    SlotQueueType       SlotQueue;                // A88
    void*               pEventHandler = nullptr;  // B88

    __forceinline GlyphRasterCache() {
        for (int i = 0; i < 32; ++i) {
            Textures[i].pTexture = nullptr;
            Textures[i].NumGlyphsToUpdate = 0;
        }
    }
};
static_assert(sizeof(GlyphRasterCache) == 0xB90, "GFxGlyphRasterCache layout");
static_assert(offsetof(GlyphRasterCache, Shape) == 0x5B0 && offsetof(GlyphRasterCache, SlotQueue) == 0xA88, "GFxGlyphRasterCache layout");
}  // namespace

extern "C" char* sub_140e9d5d0(void* self) {
    return (char*)new (self) GlyphRasterCache;
}
