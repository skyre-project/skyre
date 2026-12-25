// name: GFx_FontTextureInfoLoader  // src: GUESS (confidence: high) (the tag loader beside DefineExternalImageLoader2 and DefineExternalGradientImageLoader; its log strings are those of the FontTextureInfo tag)
// sub_140e0d350: loads a FontTextureInfo tag: an image file with the glyphs of fonts. It reads the image's id, format, file
// name and size, adds the image to the movie, reads where each glyph is in the image, then tells each named font which of
// its glyphs are there; a font without texture glyph data gets new data. A font that is not found loses the rest of its
// record: its glyph list is not read.
#include "gfx_local.h"
#include "gfx_resource.h"
#include "gfx_stream.h"
#include "gfx_text.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e0d350_texGlyph: GFxTextureGlyph, the place of a glyph in the image; src: SHAPE
struct Struct_140e0d350_texGlyph {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned char _pad_0C[0x4];
    gfx::ResourceHandle image;          // 10
    float uvBounds[4];                  // 20  left, top, right, bottom
    float uvOrigin[2];                  // 30
};
static_assert(offsetof(Struct_140e0d350_texGlyph, image) == 0x10 && offsetof(Struct_140e0d350_texGlyph, uvBounds) == 0x20 &&
                  sizeof(Struct_140e0d350_texGlyph) == 0x38,
              "Struct_140e0d350_texGlyph layout");

// Struct_140e0d350_texGlyphs: GArray<GFxTextureGlyph>; src: SHAPE
struct Struct_140e0d350_texGlyphs {
    Struct_140e0d350_texGlyph* data;    // 00
    size_t size;                        // 08
    size_t capacity;                    // 10
};

// Struct_140e0d350_config: GFxTextureGlyphData::TextureConfig; src: SHAPE
struct Struct_140e0d350_config {
    int nominalSize;                    // 00
    int padPixels;                      // 04
    int textureWidth;                   // 08
    int textureHeight;                  // 0C
};

// Struct_140e0d350_glyphData: GFxTextureGlyphData; src: SHAPE
struct Struct_140e0d350_glyphData {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned char _pad_0C[0x4];
    Struct_140e0d350_config config;     // 10
    int unk20;                          // 20
    int unk24;                          // 24
    Struct_140e0d350_texGlyphs glyphs;  // 28
    void* textures;                     // 40  GHash of the images by id
    bool isFileCreation;                // 48
};
static_assert(offsetof(Struct_140e0d350_glyphData, config) == 0x10 && offsetof(Struct_140e0d350_glyphData, glyphs) == 0x28 &&
                  offsetof(Struct_140e0d350_glyphData, isFileCreation) == 0x48 && sizeof(Struct_140e0d350_glyphData) == 0x50,
              "Struct_140e0d350_glyphData layout");

// Struct_140e0d350_glyphPtrs: GArray<GPtr<GFxTextureGlyph>>; src: SHAPE
struct Struct_140e0d350_glyphPtrs {
    Struct_140e0d350_texGlyph** data;   // 00
    size_t size;                        // 08
    size_t capacity;                    // 10
};

// Struct_140e0d350_dataDef: GFxMovieDataDef; src: SHAPE
struct Struct_140e0d350_dataDef {
    unsigned char _pad_00[0x38];
    GMemoryHeap* heap;  // 38
};

// Struct_140e0d350_process: GFxLoadProcess; src: SHAPE
struct Struct_140e0d350_process {
    unsigned char _pad_00[0x38];
    Struct_140e0d350_dataDef* dataDef;  // 38
};

// Struct_140e0d350_tagInfo: GFxTagInfo; src: SHAPE
struct Struct_140e0d350_tagInfo {
    int tagType;  // 00
};

using TexGlyph = Struct_140e0d350_texGlyph;
using GlyphData = Struct_140e0d350_glyphData;
using GlyphPtrs = Struct_140e0d350_glyphPtrs;
using Process = Struct_140e0d350_process;

// a new GFxTextureGlyphData
constexpr int kDefaultNominalSize = 0x30;
constexpr int kDefaultPadPixels = 3;
constexpr int kDefaultTextureSize = 0x400;
}  // namespace

extern "C" char vtbl_1418ef390[];  // GRefCountImplCore
extern "C" char vtbl_141a3cca8[];  // GFxTextureGlyph
extern "C" char vtbl_141a3ccb8[];  // GFxTextureGlyphData
extern "C" char DAT_141b58020[];  // ""

extern "C" void GFxLogBase_LogParse_634c0(void* stream, const char* format, ...);  // 140d634c0: GFxStream::LogParse (compiled out)
extern "C" bool GFxStream_ReadStringWithLength_79810(gfx::Stream* stream, gfx::String* text);  // 140d79810: GFxStream::ReadStringWithLength
extern "C" gfx::ResourceHandle* GFx_AddImageFileResource(gfx::ResourceHandle* result, Process* process, const unsigned* resourceId, const char* fileName,
                                                         const char* exportName, unsigned short format, unsigned short targetWidth,
                                                         unsigned short targetHeight, unsigned char flags);  // adds an image file to the movie's resources
extern "C" gfx::Font* GFxMovieDataDef_LoadTaskData_GetFontData(Struct_140e0d350_dataDef* dataDef, const unsigned* fontId);  // 140d7fde0: the font with this id; null if there is none
extern "C" void sub_140e0ed70(GlyphPtrs* array, GlyphPtrs* heapOwner, size_t capacity);  // GArray<GPtr<GFxTextureGlyph>>::Reserve
extern "C" void GArrayDataBase_Reserve_0ee10(Struct_140e0d350_texGlyphs* array, Struct_140e0d350_texGlyphs* heapOwner, size_t capacity);  // 140e0ee10: GArray<GFxTextureGlyph>::Reserve
extern "C" void GFxTextureGlyphData_AddTexture_19400(GlyphData* self, const unsigned* textureId, const gfx::ResourceHandle* image);  // 140e19400: GFxTextureGlyphData::AddTexture
extern "C" void ArrayData_SetElement(GlyphData* self, unsigned glyphIndex, TexGlyph* glyph);  // 140e19500: GFxTextureGlyphData::AddTextureGlyph

namespace {
__forceinline unsigned short ReadU16(gfx::Stream* stream) {
    const int bytesLeft = stream->dataSize - (int)stream->position;
    stream->Align();
    if (bytesLeft < 2)
        GFxStream_PopulateBuffer(stream, 2);
    const unsigned char* bytes = stream->buffer + stream->position;
    stream->position += 2;
    return bytes[0] | bytes[1] << 8;
}

__forceinline unsigned ReadU32(gfx::Stream* stream) {
    const int bytesLeft = stream->dataSize - (int)stream->position;
    stream->Align();
    if (bytesLeft < 4)
        GFxStream_PopulateBuffer(stream, 4);
    const unsigned position = stream->position;
    const unsigned char* buffer = stream->buffer;
    stream->position = position + 4;
    return buffer[position] | (buffer[position + 1] | (buffer[position + 2] | buffer[position + 3] << 8) << 8) << 8;
}

__forceinline float ReadFloat(gfx::Stream* stream) {
    const unsigned bits = ReadU32(stream);
    return *(const float*)&bits;
}

__forceinline void ConstructTexGlyph(TexGlyph* glyph) {
    glyph->vtbl = vtbl_1418ef390;
    glyph->refCount = 1;
    glyph->vtbl = vtbl_141a3cca8;
    glyph->image.type = gfx::ResourceHandle::kPointer;
    glyph->image.resource = nullptr;
    *(long long*)&glyph->uvBounds[0] = 0;
    *(long long*)&glyph->uvBounds[2] = 0;
}

// GArray<GPtr<GFxTextureGlyph>>::PushBack
__forceinline void PushBack(GlyphPtrs* glyphs, TexGlyph* glyph) {
    const size_t oldSize = glyphs->size;  // src: GUESS (high)
    const size_t newSize = oldSize + 1;  // src: GUESS (high)
    if (newSize < oldSize) {
        for (size_t i = oldSize; i > newSize; --i)
            gfx::ReleaseLocal(glyphs->data[i - 1]);
        if (newSize < glyphs->capacity >> 1)
            sub_140e0ed70(glyphs, glyphs, newSize);
    } else if (newSize >= glyphs->capacity) {
        sub_140e0ed70(glyphs, glyphs, newSize + (newSize >> 2));
    }
    glyphs->size = newSize;
    if (glyph)
        ++glyph->refCount;
    glyphs->data[newSize - 1] = glyph;
}

// GArray<GFxTextureGlyph>::Resize
__forceinline void Resize(Struct_140e0d350_texGlyphs* glyphs, size_t newSize) {
    const size_t oldSize = glyphs->size;  // src: GUESS (high)
    if (newSize < oldSize) {
        for (size_t i = oldSize; i > newSize; --i) {
            TexGlyph* glyph = &glyphs->data[i - 1];  // src: GUESS (high)
            (*(void (**)(TexGlyph*, unsigned))glyph->vtbl)(glyph, 0);
        }
        if (newSize < glyphs->capacity >> 1)
            GArrayDataBase_Reserve_0ee10(glyphs, glyphs, newSize);
    } else if (newSize >= glyphs->capacity) {
        GArrayDataBase_Reserve_0ee10(glyphs, glyphs, newSize + (newSize >> 2));
    }
    glyphs->size = newSize;
    for (size_t i = oldSize; i < newSize; ++i)
        ConstructTexGlyph(&glyphs->data[i]);
}

__forceinline GlyphData* NewGlyphData(GMemoryHeap* heap, gfx::Font* font) {
    auto* data = (GlyphData*)gfx::AllocateIn(heap, sizeof(GlyphData));  // src: GUESS (high)
    if (!data)
        return nullptr;
    const unsigned glyphCount = font->GetGlyphShapeCount();  // src: GUESS (high)
    data->vtbl = vtbl_1418ef390;
    data->vtbl = vtbl_141a3ccb8;
    data->refCount = 1;
    data->config.nominalSize = kDefaultNominalSize;
    data->config.padPixels = kDefaultPadPixels;
    data->config.textureWidth = kDefaultTextureSize;
    data->config.textureHeight = kDefaultTextureSize;
    data->glyphs.data = nullptr;
    data->glyphs.size = 0;
    data->glyphs.capacity = 0;
    data->textures = nullptr;
    data->isFileCreation = true;
    Resize(&data->glyphs, glyphCount);
    data->unk20 = 0;
    data->unk24 = 1;
    return data;
}
}  // namespace

extern "C" void sub_140e0d350(Process* process /* src: GUESS (high) */, const Struct_140e0d350_tagInfo* tagInfo /* src: GUESS (high) */) {
    gfx::Stream* const stream = gfx::StreamOf((GFxLoadProcess*)process);  // src: GUESS (high)
    GMemoryHeap* const heap = process->dataDef->heap;  // src: GUESS (high)

    const unsigned textureId = ReadU32(stream);  // src: GUESS (high)
    const unsigned short format = ReadU16(stream);  // src: GUESS (high)
    gfx::LocalString fileName;  // src: GUESS (high)
    GFxStream_ReadStringWithLength_79810(stream, &fileName);
    Struct_140e0d350_config config;  // src: GUESS (high)
    config.textureWidth = ReadU16(stream);
    config.textureHeight = ReadU16(stream);
    config.padPixels = stream->ReadU8();
    config.nominalSize = ReadU16(stream);
    GFxLogBase_LogParse_634c0(stream, "  FontTextureInfo: tagInfo.TagType = %d, id = 0x%X, fmt = %d, name = '%s', w = %d, h = %d\n", tagInfo->tagType, textureId,
                              (int)format, fileName.Data()->text, config.textureWidth, config.textureHeight);
    unsigned imageId = textureId;  // src: GUESS (high)
    gfx::LocalResourceHandle image;  // src: GUESS (high)
    GFx_AddImageFileResource(&image, process, &imageId, fileName.Data()->text, str_Empty_19, format, config.textureWidth,
                             config.textureHeight, 1);

    GlyphPtrs glyphs = {};  // src: GUESS (high)
    const unsigned glyphCount = ReadU16(stream);  // src: GUESS (high)
    GFxLogBase_LogParse_634c0(stream, "  PadPixels = %d, nominal glyph size = %d, numTexGlyphs = %d\n", config.padPixels, config.nominalSize, glyphCount);
    for (unsigned i = 0; i < glyphCount; ++i) {
        float bounds[4];  // src: GUESS (high)
        for (float& value : bounds)
            value = ReadFloat(stream);
        float origin[2];  // src: GUESS (high)
        for (float& value : origin)
            value = ReadFloat(stream);
        GFxLogBase_LogParse_634c0(stream, "  TEXGLYPH[%d]: uvBnd.Left = %f, uvBnd.Top = %f, uvBnd.Right = %f, uvBnd.Bottom = %f\n", i, (double)bounds[0],
                                  (double)bounds[1], (double)bounds[2], (double)bounds[3]);
        GFxLogBase_LogParse_634c0(stream, "                uvOrigin.x = %f, uvOrigin.y = %f\n", (double)origin[0], (double)origin[1]);

        auto* glyph = (TexGlyph*)gfx::AllocateIn(heap, sizeof(TexGlyph));  // src: GUESS (high)
        if (glyph)
            ConstructTexGlyph(glyph);
        glyph->image = image;  // retail does not test it here
        glyph->uvBounds[0] = bounds[0];
        glyph->uvBounds[1] = bounds[1];
        glyph->uvBounds[2] = bounds[2];
        glyph->uvBounds[3] = bounds[3];
        glyph->uvOrigin[0] = origin[0];
        glyph->uvOrigin[1] = origin[1];
        PushBack(&glyphs, glyph);
        gfx::ReleaseLocal(glyph);
    }

    const unsigned fontCount = ReadU16(stream);  // src: GUESS (high)
    GFxLogBase_LogParse_634c0(stream, "  NumFonts = %d\n", fontCount);
    for (size_t fontsLeft = fontCount; fontsLeft; --fontsLeft) {
        unsigned fontId = ReadU16(stream);  // src: GUESS (high)
        gfx::Font* const font = GFxMovieDataDef_LoadTaskData_GetFontData(process->dataDef, &fontId);  // src: GUESS (high)
        if (!font)
            continue;
        auto* data = (GlyphData*)font->GetTextureGlyphData();  // src: GUESS (high)
        if (data) {
            ++data->refCount;
        } else {
            data = NewGlyphData(heap, font);
            if (data) {
                data->config = config;
                font->SetTextureGlyphData(data);
            }
        }
        if (data) {
            unsigned id = textureId;  // src: GUESS (high)
            GFxTextureGlyphData_AddTexture_19400(data, &id, &image);
        }
        for (unsigned indicesLeft = ReadU16(stream); indicesLeft; --indicesLeft) {
            const unsigned glyphIndex = ReadU16(stream);  // src: GUESS (high)
            const unsigned texGlyphIndex = ReadU16(stream);  // src: GUESS (high)
            if (data)
                ArrayData_SetElement(data, glyphIndex, glyphs.data[texGlyphIndex]);
        }
        gfx::ReleaseLocal(data);
    }
    GFxLogBase_LogParse_634c0(stream, "\n");

    for (size_t i = glyphs.size; i; --i)
        gfx::ReleaseLocal(glyphs.data[i - 1]);
    gfx::Free(glyphs.data);
}
