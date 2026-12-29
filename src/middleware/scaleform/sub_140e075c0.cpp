// name: GFxStaticTextCharacter::GFxStaticTextCharacter  // src: SCALEFORM_SDK (GFxStaticText.h declares GFxStaticTextCharacter(GFxStaticTextCharacterDef* pdef, GFxMovieDefImpl* pbindingDefImpl, GFxASCharacter* parent, GFxResourceId id) and its members TextGlyphRecords, Filter, pHighlight, Flags; called by CreateCharacterInstance 140e08bb0 on 0x1F0 bytes; confidence: high)
// sub_140e075c0: Makes the instance of a static text (DefineText of a movie): one line of glyphs in TextGlyphRecords per text record
// of the definition, at the record's offset from the corner of the text's bounds, with the record's font (from the bindings of the
// movie) and colour as the format of its first glyph. Warns once per definition about fonts that come from imports; a record without
// a font ends the work with an error in the log (the line buffer keeps what it has).
#include <stddef.h>
#include "gfx_text.h"
#include "gfx_resource.h"
#include "gfx_state.h"
#include "gfx_matrix.h"
#include "types/GFxTextFilter.h"
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" char DAT_141a3c9a0[];  // the vtable of GFxStaticTextCharacter
extern "C" char DAT_141a3cb30[];  // and of its second base, at +18
extern "C" char vtbl_1418ef390[];  // GRefCountNTSImplCore
extern "C" char vtbl_141a2f218[];  // GFxTextFilter

namespace {

// Names: src: SCALEFORM_SDK (GFxText.h, GFxTextLineBuffer.h, GFxMovieDef.h); offsets as this function uses them.
struct StaticTextRecord {  // GFxStaticTextRecord
    struct GlyphEntry {
        unsigned glyphIndex;            // 00
        float glyphAdvance;             // 04  from the glyph before
    };
    GlyphEntry* glyphs;                 // 00  Glyphs (GArrayLH)
    unsigned long long glyphCount;      // 08
    unsigned long long glyphCapacity;   // 10
    gfx::ResourceHandle font;           // 18  pFont
    unsigned color;                     // 28
    float offsetX;                      // 2C  Offset
    float offsetY;                      // 30
    float textHeight;                   // 34  twips
    unsigned short fontId;              // 38
};
static_assert(offsetof(StaticTextRecord, color) == 0x28 && offsetof(StaticTextRecord, fontId) == 0x38, "GFxStaticTextRecord layout");

struct StaticTextCharacterDef {  // GFxStaticTextCharacterDef
    enum : unsigned char { kFlagsHasInstances = 0x02 };
    char unk00[0x20];                   // 00  GFxCharacterDef
    gfx::Rect textRect;                 // 20
    gfx::Matrix2D matrix;               // 30  MatrixPriv
    StaticTextRecord** records;         // 48  TextRecords
    unsigned records_size;              // 50  as it is read
    char unk54[0xC];                    // 54
    unsigned char flags;                // 60
};
static_assert(offsetof(StaticTextCharacterDef, records) == 0x48 && offsetof(StaticTextCharacterDef, flags) == 0x60, "GFxStaticTextCharacterDef layout");

struct ImportData {  // GFxImportData
    struct Symbol {
        gfx::String symbolName;         // 00
        int characterId;                // 08
        unsigned bindIndex;             // 0C
    };
    Symbol* imports;                    // 00  Imports
    unsigned long long imports_size;    // 08
    char unk10[0x18];                   // 10
    ImportData* next;                   // 28  pNext
};
static_assert(offsetof(ImportData, next) == 0x28 && sizeof(ImportData::Symbol) == 0x10, "GFxImportData layout");

struct LoadTaskDataImports {  // GFxMovieDataDef::LoadTaskData, the part gfx_movie_def.h leaves out
    char unk000[0x100];
    ImportData* importData;  // 100  pImportData
};

struct GlyphEntry {  // GFxTextLineBuffer::GlyphEntry
    enum : unsigned short {
        kShiftLength = 12,
        kMaskFontSize = 0xFFF,
        kFlagsNextFormat = 0x4000,
        kFlagsFmtHasFont = 0x2000,
        kFlagsFmtHasColor = 0x1000,
        kFlagsNegAdvance = 0x0040,
        kFlagsFractionalFontSize = 0x0010,
    };
    unsigned short index;               // 00
    unsigned short advance;             // 02
    unsigned short lenAndFontSize;      // 04
    unsigned short flags;               // 06
};
static_assert(sizeof(GlyphEntry) == 8, "GlyphEntry layout");

union FormatDataEntry {  // GFxTextLineBuffer::GFxFormatDataEntry
    gfx::FontHandle* font;
    unsigned color;
};

struct Line32 {  // GFxTextLineBuffer::Line with LineData32
    unsigned memSize;                   // 00  Flags_Data8 clear
    unsigned glyphsCount;               // 04
    unsigned textPos;                   // 08
    int offsetX;                        // 0C
    int offsetY;                        // 10
    unsigned width;                     // 14
    unsigned height;                    // 18
    unsigned paragraphId;               // 1C
    unsigned textLength;                // 20
    unsigned short paragraphModId;      // 24
    unsigned short baseLineOffset;      // 26
    short leading;                      // 28
    GlyphEntry glyphs[1];               // 2A
};
static_assert(offsetof(Line32, glyphs) == 0x2A, "LineData32 layout");
struct Line8 {  // GFxTextLineBuffer::Line with LineData8
    enum : unsigned { kMaskTextPos = 0xFFFFFF };
    unsigned memSize;                   // 00  Flags_Data8 set
    unsigned paragraphId;               // 04
    unsigned textPosAndLength;          // 08  the length in the upper byte
    int offsetX;                        // 0C
    int offsetY;                        // 10
    unsigned short width;               // 14
    unsigned short height;              // 16
    unsigned short paragraphModId;      // 18
    unsigned short baseLineOffset;      // 1A
    unsigned char glyphsCount;          // 1C
    signed char leading;                // 1D
    GlyphEntry glyphs[1];               // 1E
};
static_assert(offsetof(Line8, glyphs) == 0x1E && offsetof(Line8, baseLineOffset) == 0x1A, "LineData8 layout");
constexpr unsigned kLineFlagsData8 = 0x80000000;

struct StaticTextCharacter {  // GFxStaticTextCharacter
    void* vtbl;                         // 000
    char unk008[0x10];                  // 008
    void* vtbl18;                       // 018
    char unk020[0x80];                  // 020  GFxGenericCharacter
    char textGlyphRecords[0x2C];        // 0A0  GFxTextLineBuffer TextGlyphRecords
    gfx::Rect visibleRect;              // 0CC  TextGlyphRecords.Geom.VisibleRect
    char unk0DC[0x4C];                  // 0DC
    unsigned char geomFlags;            // 128  TextGlyphRecords.Geom.Flags
    char unk129[0x87];                  // 129
    GFxTextFilter filter;               // 1B0
    void* highlight;                    // 1E0  pHighlight
    unsigned char flags;                // 1E8
};
static_assert(offsetof(StaticTextCharacter, visibleRect) == 0xCC && offsetof(StaticTextCharacter, geomFlags) == 0x128 &&
                  offsetof(StaticTextCharacter, filter) == 0x1B0 && offsetof(StaticTextCharacter, flags) == 0x1E8,
              "GFxStaticTextCharacter layout");
constexpr unsigned char kGeomFlagStaticText = 0x04;  // GFxLineBufferGeometry::Flag_StaticText
constexpr unsigned kFontFlagHasLayout = 0x2000;  // GFxFont::FF_HasLayout
constexpr int kStatTextMemory = 0x146;  // the statistics id of the font handle; src: GUESS (medium)
constexpr float kTwipsPerPixel = 20.0f;
constexpr float kMaxFractionalFontSize = 256.0f;

}  // namespace

extern "C" void* GFxGenericCharacter_ctor(void* character, void* def, void* parent, const int* id);  // 140d305b0: GFxGenericCharacter::GFxGenericCharacter
extern "C" void* GFxTextLineBuffer_ctor(void* lineBuffer);  // 140e2f610: GFxTextLineBuffer::GFxTextLineBuffer
extern "C" void GMatrix2D_SetInverse(gfx::Matrix2D* result, const gfx::Matrix2D* matrix);  // 140d03ac0: GMatrix2D::SetInverse
extern "C" void GMatrix2D_EncloseTransform(const gfx::Matrix2D* matrix, gfx::Rect* result, const gfx::Rect* rect);  // 140d035f0: EncloseTransform
extern "C" unsigned* Scaleform_Render_Text_LineBuffer_InsertNewLine(void* lineBuffer, unsigned index, unsigned glyphCount, unsigned formatDataCount, int longFormat);  // 140e33360: InsertNewLine
extern "C" FormatDataEntry* GFxTextLineBuffer_Line_GetFormatData(const unsigned* line);  // 140e331c0: Line::GetFormatData
extern "C" uintptr_t* GStringLH_ctor_fd1b0(gfx::String* text);  // 140cfd1b0: GString::GString
extern "C" void GFxLogBase_GFxLog_LogWarning(void* logBase, const char* format, ...);  // 140d816c0: GFxLogBase::LogWarning
extern "C" void GFxLogBase_LogError_FromSubobject(void* logBase, const char* format, ...);  // 140d4c270: GFxLogBase::LogError

namespace {

// GFxTextFilter::SetDefaultShadow
__forceinline void SetDefaultShadow(GFxTextFilter* filter) {
    filter->BlurX = 0;
    filter->BlurY = 0;
    filter->BlurStrength = 0x10;
    filter->ShadowFlags = 0x80;
    filter->ShadowBlurX = 0x40;
    filter->ShadowBlurY = 0x40;
    filter->ShadowStrength = 0x10;
    filter->ShadowAlpha = 0xFF;
    filter->ShadowAngle = 450;          // 45 degrees
    filter->ShadowDistance = 80;        // 4 pixels
    filter->ShadowOffsetX = 57;  // the distance in that direction
    filter->ShadowOffsetY = 57;
    for (int i = 0; i < 4; ++i) {
        filter->ShadowColor[i] = 0;
        filter->GlowColor[i] = 0;
    }
    filter->GlowSize = 0;
}

// The log of the movie; the reference that comes with it is let go at once.
__forceinline void* LogBaseOf(gfx::MovieDefImpl* movie) {
    gfx::StateBag* const states = (gfx::StateBag*)((char*)movie + 0x18);
    char* const log = (char*)states->GetStateAddRef(gfx::kStateLog);
    if (!log)
        return nullptr;
    RefCountImpl_Release(log);
    return log + 0x18;
}

__forceinline int Round(float value) {
    return value > 0 ? (double)value + 0.5 : (double)value - 0.5;
}

// A float to an unsigned number as the x64 compiler does it (through a 64-bit number).
__forceinline unsigned ToUInt(float value) { return (unsigned)(long long)value; }

}  // namespace

extern "C" StaticTextCharacter* sub_140e075c0(StaticTextCharacter* self, StaticTextCharacterDef* def /* src: SCALEFORM_SDK */,
                                              gfx::MovieDefImpl* bindingDefImpl /* src: SCALEFORM_SDK */,
                                              void* parent /* src: SCALEFORM_SDK */, const int* id /* src: SCALEFORM_SDK */) {
    const int characterId = *id;
    GFxGenericCharacter_ctor(self, def, parent, &characterId);
    self->vtbl = GFxStaticTextCharacter_vftable;
    self->vtbl18 = GFxStaticTextCharacter_vftable_GFxLogBase;
    GFxTextLineBuffer_ctor(self->textGlyphRecords);
    self->filter.__vftable = vtbl_1418ef390;  // GFxTextFilter::GFxTextFilter
    self->filter.RefCount = 1;
    self->filter.__vftable = vtbl_141a2f218;
    SetDefaultShadow(&self->filter);
    self->highlight = nullptr;
    self->flags = 0;

    // The bounds of the text in its own space, with the corner (0, 0) in them.
    gfx::Matrix2D inverse = def->matrix;
    const gfx::Matrix2D matrix = def->matrix;
    GMatrix2D_SetInverse(&inverse, &matrix);
    gfx::Rect bounds = {};
    GMatrix2D_EncloseTransform(&inverse, &bounds, &def->textRect);
    if (!(0.0f > bounds.left))
        bounds.left = 0;
    if (!(0.0f > bounds.top))
        bounds.top = 0;
    if (!(bounds.right > 0.0f))
        bounds.right = 0;
    if (!(bounds.bottom > 0.0f))
        bounds.bottom = 0;

    const unsigned recordCount = def->records_size;
    unsigned textPos = 0;
    gfx::ResourceBinding* const binding = (gfx::ResourceBinding*)bindingDefImpl->bindData->resourceBinding;
    for (unsigned lineIndex = 0; lineIndex < recordCount; ++lineIndex) {
        StaticTextRecord* const record = def->records[lineIndex];

        // The font: the resource of the record's handle, with a reference.
        gfx::BoundResource bound = {};
        if (record->font.type == gfx::ResourceHandle::kIndex) {
            const unsigned index = record->font.index;
            if (binding->isFrozen && index < binding->count) {
                const gfx::BoundResource& entry = binding->resources[index];
                if (entry.resource)
                    GFxResource_AddRef_077d0(entry.resource);
                bound = entry;
            } else {
                GFxResourceBinding_GetResourceData_Locked_153d0(binding, &bound, index);
            }
        } else {
            bound.binding = binding;
            gfx::Resource* const resource = record->font.type == gfx::ResourceHandle::kPointer ? record->font.resource : nullptr;
            if (resource)
                GFxResource_AddRef_077d0(resource);
            bound.resource = resource;
        }
        gfx::FontResource* const font = (gfx::FontResource*)bound.resource;
        if (!font) {
            if (void* const log = LogBaseOf(bindingDefImpl))
                GFxLogBase_LogError_FromSubobject(log, "Error: text style with undefined font; FontId = %d\n", record->fontId);
            gfx::ReleaseResource(bound.resource);
            return self;
        }

        if (!(def->flags & StaticTextCharacterDef::kFlagsHasInstances)) {
            ImportData* imports = ((LoadTaskDataImports*)bindingDefImpl->LoadData())->importData;
            for (; imports; imports = imports->next) {
                for (unsigned i = 0; i < imports->imports_size; ++i) {
                    if (imports->imports[i].bindIndex != record->font.index)
                        continue;
                    if (void* const log = LogBaseOf(bindingDefImpl))
                        GFxLogBase_GFxLog_LogWarning(log, "Warning: static text uses imported font! FontId = %d, import name = %s\n", record->fontId,
                                                     imports->imports[i].symbolName.Data()->text);
                }
            }
        }

        gfx::FontHandle* const fontHandle = (gfx::FontHandle*)gfx::Allocate(self, sizeof(gfx::FontHandle), kStatTextMemory);
        if (fontHandle) {
            fontHandle->refCount = 1;
            fontHandle->manager = nullptr;
            fontHandle->overriddenFlags = 0;
            GStringLH_ctor_fd1b0(&fontHandle->name);
            fontHandle->scale = 1.0f;
            GFxResource_AddRef_077d0(font);
            fontHandle->resource = font;
            fontHandle->sourceMovie = nullptr;
            fontHandle->offsetX = 0;
            fontHandle->offsetY = 0;
        }

        const unsigned glyphCount = (unsigned)record->glyphCount;
        const bool hasLayout = (font->font->flags & kFontFlagHasLayout) != 0;
        unsigned* const line = Scaleform_Render_Text_LineBuffer_InsertNewLine(self->textGlyphRecords, lineIndex, glyphCount, 2, glyphCount > 0xFF || hasLayout);
        Line8* const line8 = (Line8*)line;
        Line32* const line32 = (Line32*)line;
        const bool isData8 = (*line & kLineFlagsData8) != 0;
        if (isData8)
            line8->textPosAndLength = (line8->textPosAndLength & ~Line8::kMaskTextPos) | (textPos & Line8::kMaskTextPos);
        else
            line32->textPos = textPos;
        textPos += glyphCount;

        const float x = record->offsetX + -bounds.left;
        float y;
        float height;
        if (hasLayout) {
            const float textHeight = record->textHeight;
            const float scale = textHeight * (1.0f / 1024);  // the units of a font's metrics
            y = (record->offsetY - textHeight) + -bounds.top;
            if (isData8)
                line8->baseLineOffset = (unsigned short)(int)textHeight;
            else
                line32->baseLineOffset = (unsigned short)(int)textHeight;
            height = (float)((double)font->font->descent * (double)scale + (double)record->textHeight);
        } else {
            height = 0;
            y = -bounds.top + record->offsetY;
        }
        const int offsetY = Round(y);
        const int offsetX = Round(x);
        line8->offsetX = offsetX;  // the same place in both forms
        line8->offsetY = offsetY;
        if (isData8) {
            line8->width = 0;
            line8->height = 0;
        } else {
            line32->width = 0;
            line32->height = 0;
        }

        GlyphEntry* const glyphs = isData8 ? line8->glyphs : line32->glyphs;
        FormatDataEntry* const formatData = GFxTextLineBuffer_Line_GetFormatData(line);
        int width = 0;
        for (unsigned i = 0; i < glyphCount; ++i) {
            const StaticTextRecord::GlyphEntry& source = record->glyphs[i];
            GlyphEntry& glyph = glyphs[i];
            glyph.lenAndFontSize = 1 << GlyphEntry::kShiftLength;  // one character
            glyph.flags = 0;
            glyph.index = source.glyphIndex;
            const int advance = (int)source.glyphAdvance;
            glyph.flags = advance < 0 ? GlyphEntry::kFlagsNegAdvance : 0;
            glyph.advance = advance < 0 ? 0u - (unsigned)advance : (unsigned)advance;
            const float fontSize = record->textHeight / kTwipsPerPixel;
            width += (int)source.glyphAdvance;
            unsigned size;
            if (kMaxFractionalFontSize > fontSize && ((size = ToUInt(fontSize * 16.0f)) & 0xF) != 0) {  // 12.4 fixed point
                glyph.flags |= GlyphEntry::kFlagsFractionalFontSize;
            } else {
                glyph.flags &= ~GlyphEntry::kFlagsFractionalFontSize;
                size = ToUInt(fontSize);
            }
            glyph.lenAndFontSize = (glyph.lenAndFontSize & ~GlyphEntry::kMaskFontSize) | (size & GlyphEntry::kMaskFontSize);
            if (i == 0) {
                glyph.flags |= GlyphEntry::kFlagsNextFormat | GlyphEntry::kFlagsFmtHasFont;
                formatData[0].font = fontHandle;
                ++fontHandle->refCount;
                glyph.flags |= GlyphEntry::kFlagsNextFormat | GlyphEntry::kFlagsFmtHasColor;
                formatData[1].color = record->color;
            }
        }

        if (hasLayout) {
            const int lineHeight = Round(height);
            if (width < 0)
                width = 0;
            if (isData8) {
                line8->width = width;
                line8->height = lineHeight;
                line8->textPosAndLength = (line8->textPosAndLength & Line8::kMaskTextPos) | (glyphCount << 24);
            } else {
                line32->width = width;
                line32->height = lineHeight;
                line32->textLength = glyphCount;
            }
            const unsigned lineWidth = isData8 ? line8->width : line32->width;
            const unsigned heightOfLine = isData8 ? line8->height : line32->height;
            const float right = (float)(int)(lineWidth + line8->offsetX);
            const float bottom = (float)(int)(heightOfLine + line8->offsetY);
            if (!(right > bounds.left))
                bounds.left = right;
            if (!(bottom > bounds.top))
                bounds.top = bottom;
            if (!(bounds.right > right))
                bounds.right = right;
            if (!(bounds.bottom > bottom))
                bounds.bottom = bottom;
        }
        if (fontHandle)
            GFxFontHandle_Release(fontHandle);
        gfx::ReleaseResource(bound.resource);
    }

    self->visibleRect = bounds;
    self->geomFlags |= kGeomFlagStaticText;
    SetDefaultShadow(&self->filter);
    def->flags |= StaticTextCharacterDef::kFlagsHasInstances;
    return self;
}
