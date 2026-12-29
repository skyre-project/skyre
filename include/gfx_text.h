// gfx_text.h -- memory, strings, fonts and the parts of a text document of Scaleform GFx, as our rewritten text functions use them.
// Class and member names: src: SCALEFORM_SDK (headers of GFx 3.3.94); members called unk<offset> are not understood.
#pragma once
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"

extern "C" GMemoryHeap* DAT_143275ae0;  // the global heap

namespace gfx {

struct MovieDef;
struct ImageDesc;

// ---- memory ----

__forceinline void Free(void* block) {
    (*(GMemoryHeap_vtbl**)DAT_143275ae0)->Free(DAT_143275ae0, block);
}

// Allocates in the heap that `owner` is in.
__forceinline void* Allocate(void* owner, size_t size, int statId) {
    using AllocateFunction = void* (*)(GMemoryHeap* heap, void* owner, size_t size, const int* statId);
    return ((AllocateFunction)(*(GMemoryHeap_vtbl**)DAT_143275ae0)->AllocAutoHeap_E)(DAT_143275ae0, owner, size, &statId);
}

// ---- GString ----

struct StringData {
    uint64_t sizeAndFlag;    // 00
    volatile long refCount;  // 08
    char text[4];            // 0C  as long as needed

    __forceinline size_t Size() const { return sizeAndFlag & 0x7FFFFFFFFFFFFFFF; }
};

struct String {
    uintptr_t dataAndHeapType;  // the two lowest bits tell where the heap is found

    __forceinline StringData* Data() const { return (StringData*)(dataAndHeapType & ~(uintptr_t)3); }
    __forceinline void Release() {
        StringData* data = Data();
        if (_InterlockedExchangeAdd(&data->refCount, -1) == 1)
            Free(data);
    }
};

// ---- fonts ----

struct Rect {
    float left, top, right, bottom;
};

enum FontFlags : unsigned {
    kItalic = 0x001,
    kBold = 0x002,
    kStyleMask = 0x003,
    kDeviceFont = 0x010,
    kNotResolved = 0x040,
    kCreateMask = 0x300,
};

struct Font {
    virtual void Destroy(int flags);  // 00
    virtual void* GetTextureGlyphData();
    virtual void SetTextureGlyphData(void* data);
    virtual int GetGlyphIndex(int code);  // 18
    virtual bool IsHintedVectorGlyph(unsigned glyph, unsigned size);
    virtual bool IsHintedRasterGlyph(unsigned glyph, unsigned size);
    virtual void* GetGlyphShape(unsigned glyph, unsigned size);
    virtual void* GetGlyphRaster(unsigned glyph, unsigned size);
    virtual float GetAdvance(unsigned glyph);  // 40
    virtual float GetKerningAdjustment(unsigned last, unsigned next);
    virtual float GetGlyphWidth(unsigned glyph);  // 50
    virtual float GetGlyphHeight(unsigned glyph);
    virtual const Rect* GetGlyphBounds(unsigned glyph, Rect* bounds);  // 60
    virtual int GetCharValue(unsigned glyph);
    virtual unsigned GetGlyphShapeCount();
    virtual const char* GetName();           // 78
    virtual bool HasVectorOrRasterGlyphs();  // 80

    int refCount;    // 08
    int _pad_0C;
    float ascent;    // 10
    float descent;   // 14
    float leading;   // 18
    unsigned flags;  // 1C  FontFlags
};
static_assert(sizeof(Font) == 0x20, "GFxFont layout");

struct FontResource {
    char unk0[0x18];
    Font* font;  // 18
};

struct FontHandle {
    int refCount;              // 00
    void* manager;             // 08
    unsigned overriddenFlags;  // 10
    String name;               // 18  empty if it is the font's own name
    float scale;               // 20
    float offsetX;             // 24
    float offsetY;             // 28
    FontResource* resource;    // 30
    MovieDef* sourceMovie;     // 38
};
static_assert(sizeof(FontHandle) == 0x40, "GFxFontHandle layout");

// ---- text documents ----

struct ParagraphFormat {
    int refCount;       // 00
    void* tabStops;     // 08
    uint16_t unk10[5];  // 10
    uint16_t presence;  // 1A  which attributes are set, and the alignment

    __forceinline unsigned Alignment() const { return (presence >> 9) & 3; }
};
static_assert(sizeof(ParagraphFormat) == 0x20, "GFxTextParagraphFormat layout");

struct TextFormat {
    int refCount;       // 00
    String unk8;        // 08
    void* unk10;        // 10
    String unk18;       // 18
    void* unk20;        // 20
    ImageDesc* image;   // 28
    FontHandle* font;   // 30
    unsigned color;     // 38
    uint16_t unk3C;     // 3C
    uint16_t unk3E;     // 3E
    uint8_t unk40;      // 40
    uint16_t presence;  // 42
};
static_assert(sizeof(TextFormat) == 0x48, "GFxTextFormat layout");

// A stretch of text with one format.
struct FormatRange {
    long long start;     // 00
    long long length;    // 08
    TextFormat* format;  // 10

    __forceinline long long End() const { return start + length; }
    __forceinline long long Last() const { return start + length - 1; }
};

// The formats of a paragraph, in the order of the text. Stretches without a format are not in it.
struct FormatRangeArray {
    FormatRange* items;  // 00
    long long count;     // 08

    __forceinline bool IsValid(long long index) const { return index >= 0 && (size_t)index < (size_t)count; }
};

struct Paragraph {
    wchar_t* text;             // 00
    size_t length;             // 08
    size_t capacity;           // 10
    ParagraphFormat* format;   // 18
    FormatRangeArray formats;  // 20
    size_t formatsCapacity;    // 30
    size_t start;              // 38  the paragraph's place in the document
    int unk40;                 // 40
    uint16_t numChanges;       // 44
};
static_assert(sizeof(Paragraph) == 0x48, "GFxTextParagraph layout");

struct TextAllocator {
    char unk0[0x30];
    GMemoryHeap* heap;  // 30
};

}  // namespace gfx

extern "C" void GFxTextFormat_dtor(gfx::TextFormat* format);  // 140d403b0: ~GFxTextFormat
extern "C" void GRefCountNTSImpl_Release(gfx::ImageDesc* image);  // 140cf3270: releases it
extern "C" void GFxFontHandle_Release(gfx::FontHandle* font);  // 140d4fb80: releases it

namespace gfx {

__forceinline void Release(TextFormat* format) {
    if (format && --format->refCount == 0) {
        GFxTextFormat_dtor(format);
        Free(format);
    }
}

}  // namespace gfx
