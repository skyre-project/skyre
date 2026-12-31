// Scaleform__Render__Text__ParagraphFormatter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__ParagraphFormatter.h
#include "types/Scaleform__Render__Text__ParagraphFormatter.h"
#include "types/GMemoryHeap.h"
#include "placeholder_slots.h"
#include <stdlib.h>
#include <string.h>
#include "types/StyledTextContextRecord.h"
#include "types/Struct_140d4fb80.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <math.h>
#include "skd_ints.h"
#include "gfx_paragraph_formatter.h"
#include "gfx_text.h"
#include "types/GStringBuffer.h"
#include "types/GFxTextLineBuffer__GlyphEntry.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e49670_unk00: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e49670_unk00 {
    unsigned char _pad_0[0x1C4];
    unsigned char viewFlags;  // 1C4  src: GUESS (low)
    unsigned char _pad_1C5[0x1];
    unsigned char textFlags;  // 1C6  src: GUESS (low)
};
}

namespace {
// Struct_140e49670_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e49670_a0 {
    unsigned char _pad_0[0x8];
    int lineCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e49670_unk70: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e49670_unk70 {
    unsigned char _pad_0[0x40];
    int unk40;                          // 40
    short unk44;                        // 44
};
}

namespace {
// Struct_140e49670_unk10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e49670_unk10 {
    unsigned char _pad_0[0x1A];
    unsigned short formatFlags;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_140e49670_curLine: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_curLine {
    unsigned char _pad_0[0x2];
    short advance;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x2];
    short glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_curLine) == 0x8, "Struct_140e49670_curLine layout");
}
namespace {
// Struct_140e49670_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_v10 {
    unsigned char _pad_0[0x14];
    short leading;  // 14  src: GUESS (medium)
    unsigned char _pad_16[0x4];
    short formatFlags;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_v10) == 0x1C, "Struct_140e49670_v10 layout");
}
namespace {
// Struct_140e49670_allocRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_allocRec {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x10];
    short unk18;  // 18
    unsigned char _pad_1A[0x2];
    int unk1C;  // 1C
    unsigned char _pad_20[0x4];
    short unk24;  // 24
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_140e49670_allocRec) == 0x28, "Struct_140e49670_allocRec layout");
}
namespace {
// Struct_140e49670_newLine: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_newLine {
    unsigned char _pad_0[0x8];
    unsigned char textPos[0x3];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk0B;                         // 0B
    int offsetX;                          // 0C  src: GUESS (medium)
    int offsetY;                          // 10  src: GUESS (medium)
    short width;                        // 14  src: GUESS (medium)
    short compactHeight;                        // 16  src: GUESS (medium)
    unsigned char height[0x2];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    short compactBaseline;                        // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x1];
    char compactLeading;  // 1D  src: GUESS (medium)
    unsigned char _pad_1E[0x2];
    int unk20;  // 20
    unsigned char _pad_24[0x2];
    short baseline;                        // 26  src: GUESS (medium)
    short leading;                        // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x2];
};
static_assert(sizeof(Struct_140e49670_newLine) == 0x2C, "Struct_140e49670_newLine layout");
}
namespace {
// Struct_140e49670_v47: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_v47 {
    unsigned char _pad_0[0x1A];
    unsigned char formatFlags;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_v47) == 0x1B, "Struct_140e49670_v47 layout");
}
namespace {
// Struct_140e49670_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_cur {
    unsigned char _pad_0[0x2];
    unsigned short advance;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x2];
    unsigned short glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_cur) == 0x8, "Struct_140e49670_cur layout");
}
namespace {
// Struct_140e49670_v50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e49670_v50 {
    unsigned char _pad_0[0x6];
    short glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e49670_v50) == 0x8, "Struct_140e49670_v50 layout");
}
// Opaque_140e49670_v37: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e49670_v37;
namespace {
// Struct_140e49670_layout: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e49670_layout {
    unsigned long long docView;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long paraStyle;           // 10  src: GUESS (low)
    void* tempLine;                        // 18  src: GUESS (medium)
    unsigned long long lastGlyph;           // 20  src: GUESS (medium)
    unsigned long long fontHandle;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    float lastAdvance;                        // 38  src: GUESS (medium)
    int lastGlyphWidth;                          // 3C  src: GUESS (low)
    int unk40;                          // 40
    unsigned char _pad_44[0x2C];
    unsigned long long unk70;           // 70
    int runningHeight;                          // 78  src: GUESS (low)
    int indentOffset;                          // 7C  src: GUESS (low)
    unsigned int unk80;                 // 80
    float ascent;                        // 84  src: GUESS (medium)
    float descent;                        // 88  src: GUESS (medium)
    float lineHeight;                        // 8C  src: GUESS (low)
    unsigned char _pad_90[0x58];
    int indent;                          // E8  src: GUESS (medium)
    int leftMargin;                          // EC  src: GUESS (medium)
    int rightMargin;                          // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x14];
    unsigned int glyphCount;  // 108  src: GUESS (low)
    unsigned char _pad_10C[0x4];
    unsigned int styleCount;  // 110  src: GUESS (low)
    unsigned char _pad_114[0x4];
    unsigned int spaceCount;                // 118  src: GUESS (medium)
    unsigned int trailingSpaceCount;                // 11C  src: GUESS (medium)
    unsigned char _pad_120[0x5];
    char isParagraphEnd;  // 125  src: GUESS (low)
    unsigned char _pad_126[0x36A];
    float viewWidth;  // 490  src: GUESS (medium)
    unsigned char _pad_494[0x264];
    void* lineCursor;  // 6F8  src: GUESS (medium)
    unsigned char _pad_700[0x408];
    int offsetY;                         // B08  src: GUESS (medium)
    unsigned int unkB0C;                // B0C
    unsigned char _pad_B10[0x8];
    int blockBottom;                         // B18  src: GUESS (medium)
    int unkB1C;                         // B1C
    unsigned char _pad_B20[0x4];
    char unkB24;  // B24
    unsigned char _pad_B25[0x3];
};
static_assert(sizeof(Struct_140e49670_layout) == 0xB28, "Struct_140e49670_layout layout");
}
typedef long long i64;
extern "C" i64 Scaleform_Render_Text_LineBuffer_InsertNewLine(void* arr, int idx, i64 a, i64 b, int flag);  // 140e33360
extern "C" void* GFxTextLineBuffer_Line_GetFormatData(i64 line);  // 140e331c0
extern "C" void GFxTextLineBuffer_Line_Begin(i64 line, void* it);  // 140e087c0
extern "C" void sub_140e48220(void* it);
namespace {
struct LineIter {
    i64 cur;
    i64 end;
    i64 rest[14];
    i64 v80;
    i64 v81;
    i64 v90;  // +0x90: sub_140e087c0 / sub_140e48220 use it (retail object 0x98, room 0xd8)
};
static_assert(sizeof(LineIter) == 0x98, "retail size");

inline int rnd(float f) {
    double d = f;
    return f <= 0.0 ? d - 0.5 : d + 0.5;
}
}

using GlyphEntry = GFxTextLineBuffer__GlyphEntry;
using gfx::CharacterInfo;
using Formatter = gfx::ParagraphFormatter;
using State = GFxLineCursor;
using gfx::DocView;
using gfx::kAsksListener;
using gfx::kGoesBack;

extern "C" char DAT_141b58020[];
extern "C" gfx::String* GString_ctor_fc640(gfx::String* self, const gfx::String* source);  // 140cfc640
extern "C" gfx::String* GString_ctor_fc9d0(gfx::String* self);  // 140cfc9d0
extern "C" void GStringBuffer_ctor_fcaa0(GStringBuffer* self, GMemoryHeap* heap);  // 140cfcaa0
extern "C" void sub_140cfd1d0(GStringBuffer* self);  // ~GStringBuffer
extern "C" size_t GString_GetLength(const gfx::String* self);  // 140cfeb40
extern "C" void GMatrix2D_Transform(const float* self, float* result, const float* point);  // 140d03e90
extern "C" void GFxLogBase_LogError_FromSubobject(void* log, const char* format, ...);  // 140d4c270
extern "C" gfx::FontHandle* GFxFontManager_CreateFontHandle(void* manager, const char* name, unsigned flags, bool allowsFontsOfMovie, void* searchLog);  // 140dfb120
extern "C" const gfx::String* GFxTextFormat_GetFontList(const gfx::TextFormat* format);  // 140dfebb0
extern "C" const int* GFxTextParagraphFormat_GetTabStops(const gfx::ParagraphFormat* format, unsigned* count);  // 140dff010
extern "C" const CharacterInfo* GFxTextParagraph_CharactersIterator_times(gfx::CharactersIterator* iterator);  // 140e3b880: operator*
extern "C" void sub_140e3bc70(gfx::CharactersIterator* iterator, size_t count);  // operator+=
extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(char* self);  // 140e3e8f0
extern "C" size_t GetWideStringLength_40870(const gfx::Paragraph* paragraph);  // 140e40870: GFxTextParagraph::GetLength
extern "C" const wchar_t* GParagraph_CharactersIterator_GetRemainingTextPtr(gfx::CharactersIterator* iterator, size_t* length);  // 140e41390
extern "C" void ScaleformTextBlock_assign(State* self, const State* source);  // 140e47e10
extern "C" const CharacterInfo* GFxLineCursor_times(State* self);  // 140e48020: operator*
extern "C" bool GFxParagraphFormatter_CheckWordWrap(Formatter* self);  // 140e488e0
extern "C" i64 Scaleform_Render_Text_ParagraphFormatter_FinalizeLine(Formatter* self);  // 140e49670
extern "C" gfx::FontHandle* Scaleform_Render_Text_DocView_FindFont(DocView* self, gfx::FontSearch* search, bool isEndOfText);
extern "C" gfx::ImageDesc* Scaleform_Render_Text_DocView_ImageSubstitutor_FindImageDesc(void* self, const wchar_t* text, size_t length, size_t* lengthReplaced);  // 140e4a220
extern "C" float Scaleform_Render_Text_ParagraphFormatter_GetActualFontSize(Formatter* self);  // 140e4c750
extern "C" void Scaleform_Render_Text_ParagraphFormatter_InitParagraph(Formatter* self, const gfx::Paragraph* paragraph);  // 140e4ea40
extern "C" bool Scaleform_Render_Text_WordWrapHelper_IsAsianChar(unsigned languages, uint16_t character);  // 140e4f000
extern "C" void Scaleform_Render_Text_LineBuffer_GlyphEntry_SetFontSize(GlyphEntry* self, float size);  // 140e4fd20
extern "C" void Scaleform_Render_Text_GFxLineCursor_TrackFontParams(State* self, const gfx::FontResource* font, float scale);
extern "C" bool GFxWWHelper_CheckCharProperty(unsigned languages, uint16_t character, unsigned char property);  // 140e6ce60

namespace {

constexpr int kHyphen = '-';
constexpr wchar_t kNoBreakSpace = 0xA0;

// GlyphEntry::LenAndFontSize and Flags
constexpr unsigned kLengthShift = 12;
constexpr uint16_t kFontSizeMask = 0xFFF;

constexpr uint16_t kIsSpace = 0x2;          // src: GUESS (medium)
constexpr uint16_t kIsComposed = 0x4;       // src: GUESS (medium)
constexpr uint16_t kFractionalSize = 0x10;
constexpr uint16_t kNegativeAdvance = 0x40;
constexpr uint16_t kHasUrl = 0x80;          // src: GUESS (medium)
constexpr uint16_t kIsNewline = 0x100;      // src: GUESS (medium)
constexpr uint16_t kIsInvisible = 0x200;    // src: GUESS (medium)
constexpr uint16_t kIsUnderlined = 0x400;   // src: GUESS (medium)
constexpr uint16_t kHasImage = 0x800;       // src: GUESS (medium)
constexpr uint16_t kHasColor = 0x1000;      // src: GUESS (medium)
constexpr uint16_t kHasFont = 0x2000;       // src: GUESS (medium)
constexpr uint16_t kHasFormat = 0x4000;     // src: GUESS (medium) (one of the three above)

// GFxTextDocView::DocumentListener::LineFormatDesc
struct LineFormatDesc {
    enum Alignment : uint8_t { kLeft = 0,
                               kRight = 1,
                               kCenter = 2,
                               kJustify = 3 };

    wchar_t* paragraphText;             // 00
    size_t paragraphTextLength;         // 08
    float* widths;                      // 10  the width of the line before each character
    size_t lineStart;                   // 18
    size_t numCharsInLine;              // 20
    float visibleWidth;                 // 28
    float lineWidth;                    // 2C
    float lineWidthBeforeWordWrap;      // 30
    float dashWidth;                    // 34
    uint8_t alignment;                  // 38
    size_t wordWrapPoint;               // 40  in and out
    bool usesHyphenation;               // 48  out
};

struct DocumentListener {
    virtual void Destroy(int flags);
    virtual bool OnLineFormat(DocView* view, LineFormatDesc* desc);
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual const gfx::String* GetCharacterPath(gfx::String* result);  // 48  src: GUESS (medium) (the text field's name for messages)
};

struct StyledText {
    char unk0[0x40];
    uint8_t flags;  // 40  src: GUESS (medium)

    __forceinline bool UsesCarriageReturn() const { return (flags & 2) != 0; }
};

// The part of GFxTextFormat that has no names in gfx_text.h.
enum TextFormatFlags : uint8_t {  // TextFormat::unk40  src: GUESS (medium)
    kBold = 1,
    kItalic = 2,
    kUnderline = 4,
    kKerning = 8,
};
enum TextFormatPresence : uint16_t {  // TextFormat::presence  src: GUESS (medium)
    kLetterSpacing = 0x2,
    kUrl = 0x100,
    kImage = 0x200,
    kFontHandle = 0x1000,
};

// ParagraphFormat::unk10, all in pixels
enum { kBlockIndent, kIndent, kLeading, kLeftMargin, kRightMargin };  // src: GUESS (medium)

// GFxTextImageDesc
struct TextImage {
    char unk0[8];
    int refCount;                 // 08  src: GUESS (high)
    char unkC[0x1C];
    unsigned width;               // 28  src: GUESS (high)
    unsigned height;              // 2C  src: GUESS (high)
    float matrix[6];              // 30  src: GUESS (medium)
};

// GFxFont with the last of its functions
struct FontWithRanges : gfx::Font {
    virtual const gfx::String* GetCharRanges(gfx::String* result);  // 88  src: GUESS (medium) (which characters it has, for messages)
};

// Where fonts have been looked for, for a message.
struct FontSearchLog {
    int unk0;              // 00
    GStringBuffer buffer;  // 08  src: GUESS (medium)
};

struct TemporaryMemory {
    virtual void unk0();
    virtual void unk1();
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void unk8();
    virtual void unk9();
    virtual void* Allocate(size_t size, const void* info);  // 50
};

struct TextContext {
    char unk0[0x30];
    TemporaryMemory* memory;  // 30
};

}
namespace gfx {

// GFxTextDocView
struct DocView {
    enum : unsigned char { kWordWrap = 8,
                           kUseDeviceFont = 0x20 };  // flags  src: GUESS (medium)
    enum : unsigned char { kAutoFit = 4,
                           kMissingGlyphReported = 0x10 };  // runtimeFlags  src: GUESS (medium)

    char unk0[0x10];
    StyledText* document;  // 10
    void* fontManager;     // 18  src: GUESS (high)
    DocumentListener* listener;  // 20
    void* unk28;
    void* imageSubstitutor;  // 30  src: GUESS (high)
    char unk38[0x18A];
    uint16_t fontScaleFactor;  // 1C2  src: GUESS (high) (in twentieths)
    char unk1C4[2];
    uint8_t flags;  // 1C6  src: GUESS (high)
    char unk1C7;
    uint8_t runtimeFlags;  // 1C8  src: GUESS (high)
};
static_assert(offsetof(DocView, fontScaleFactor) == 0x1C2, "GFxTextDocView layout");
static_assert(offsetof(DocView, runtimeFlags) == 0x1C8, "GFxTextDocView layout");

}  // namespace gfx

extern "C" void GFxTextLineBuffer_GlyphInserter_ResetTo(gfx::GlyphInserter* self, const gfx::GlyphInserter* source);  // 140e33a70
extern "C" State* Scaleform_Render_Text_GFxLineCursor_ctor(State* self);  // 140e472c0
extern "C" const State* GFxTextFormattingState_assign(State* self, const State* source);  // 140e47c00
// 140e47e10: the same
static __forceinline gfx::Font* FontOf(const State& state) { return state.lastFont->resource->font; }
static __forceinline int Round(float value) { return value > 0.0f ? value + 0.5 : value - 0.5; }
static __forceinline float AdvanceOf(const GlyphEntry& glyph) {
    return (glyph.Flags & kNegativeAdvance) ? -(int)glyph.Advance : (int)glyph.Advance;
}
static __forceinline unsigned LengthOf(const GlyphEntry& glyph) { return glyph.LenAndFontSize >> kLengthShift; }
static __forceinline uint8_t AlignmentOf(const gfx::ParagraphFormat* format) {
    switch (format->Alignment()) {
    case 1:
        return LineFormatDesc::kRight;
    case 2:
        return LineFormatDesc::kJustify;
    case 3:
        return LineFormatDesc::kCenter;
    default:
        return LineFormatDesc::kLeft;
    }
}
// Fills in the width of the line before each of its characters. Glyphs at the start that stand for no character, such as the mark of
// a list, belong to the margin.
static __forceinline void MeasureCharacters(const Formatter* self, LineFormatDesc* desc) {
    const GlyphEntry* glyphs = self->current.glyphs.glyphs;
    const unsigned numGlyphs = self->current.glyphs.index;
    float margin = 0.0f;
    unsigned first = 0;
    for (; first < numGlyphs && LengthOf(glyphs[first]) == 0; ++first)
        margin += AdvanceOf(glyphs[first]);
    desc->visibleWidth -= margin;
    desc->lineWidth -= margin;
    desc->lineWidthBeforeWordWrap -= margin;

    float width = 0.0f;
    size_t character = 0;
    for (unsigned i = first; i < numGlyphs; ++i) {
        desc->widths[character] = width;
        width += AdvanceOf(glyphs[i]);
        const unsigned length = LengthOf(glyphs[i]);
        if (length > 1) {  // a glyph for several characters
            for (unsigned j = 0; j < length; ++j) {
                self->text[character + j] = kNoBreakSpace;
                desc->widths[character + j] = 0.0f;
            }
        }
        character += length;
    }
    desc->widths[character] = width;
}
// Goes back to the last state that was saved before the place that the listener has chosen.
static __forceinline void GoBack(Formatter* self, size_t wordWrapPoint) {
    const State* state = &self->atWordWrap;
    if (!self->atHyphenation.characters.IsFinished() && wordWrapPoint > self->atHyphenation.numChars)
        state = &self->atHyphenation;
    else if (!self->atWordWrap2.characters.IsFinished() && wordWrapPoint > self->atWordWrap2.numChars)
        state = &self->atWordWrap2;
    GFxTextLineBuffer_GlyphInserter_ResetTo(&self->current.glyphs, &state->glyphs);
    ScaleformTextBlock_assign(&self->current, state);
    self->numCharsTaken = 0;
    self->mode = kGoesBack;
    self->requestedWordWrap = wordWrapPoint;
}
// True if the listener has chosen another place than the one proposed.
static __forceinline bool AskListener(Formatter* self) {
    constexpr size_t kNumWidthsOnStack = 256;
    float widthsOnStack[kNumWidthsOnStack];
    const State& current = self->current;
    const State& wrapped = self->atHyphenation.characters.IsFinished() ? current : self->atHyphenation;

    LineFormatDesc desc;
    desc.paragraphText = self->text;
    desc.paragraphTextLength = self->textLength;
    desc.lineStart = self->line->TextPosition() - self->paragraph->start;
    desc.numCharsInLine = current.numChars;
    desc.visibleWidth = self->visibleWidth;
    desc.lineWidth = current.lineWidth;
    desc.lineWidthBeforeWordWrap = wrapped.lineWidth;
    desc.alignment = AlignmentOf(self->format);
    const gfx::FontResource* resource = wrapped.lastFont->resource;
    const int hyphen = resource->font->GetGlyphIndex(kHyphen);
    if (hyphen > 0)
        desc.dashWidth = resource->font->GetGlyphWidth(hyphen);
    const size_t proposed = wrapped.numChars;
    desc.wordWrapPoint = proposed;
    float* widths = widthsOnStack;
    if (desc.numCharsInLine + 1 > kNumWidthsOnStack) {
        TemporaryMemory* memory = ((TextContext * (*)(StyledText* document)) GFxStyledText_GetAllocator)(self->view->document)->memory;
        widths = (float*)memory->Allocate((desc.numCharsInLine + 1) * sizeof(float), nullptr);
    }
    desc.widths = widths;
    MeasureCharacters(self, &desc);
    desc.usesHyphenation = false;

    const bool isHandled = self->view->listener->OnLineFormat(self->view, &desc);
    if (isHandled) {
        self->needsHyphen = desc.usesHyphenation;
        if (!desc.wordWrapPoint)
            desc.wordWrapPoint = 1;
        if (desc.wordWrapPoint != proposed)
            GoBack(self, desc.wordWrapPoint);
    }
    if (widths != widthsOnStack) {
        ((TextContext * (*)(StyledText* document)) GFxStyledText_GetAllocator)(self->view->document);  // retail does nothing with it
        gfx::Free(widths);
    }
    State empty;
    empty.Clear();
    ScaleformTextBlock_assign(&self->atWordWrap, GFxTextFormattingState_assign(&self->atWordWrap2, &empty));
    empty.Release();
    return isHandled && self->mode == kGoesBack;
}
static __forceinline void StopGoingBack(Formatter* self) {
    State empty;
    GFxTextFormattingState_assign(&self->atHyphenation, Scaleform_Render_Text_GFxLineCursor_ctor(&empty));
    empty.Release();
    self->mode = kAsksListener;
}
static __forceinline void SetAdvance(GlyphEntry* glyph, int advance) {
    if (advance < 0) {
        glyph->Advance = -advance;
        glyph->Flags |= kNegativeAdvance;
    } else {
        glyph->Advance = advance;
        glyph->Flags &= ~kNegativeAdvance;
    }
}
// Small sizes are kept in sixteenths if they are not whole numbers.
static __forceinline void SetFontSize(GlyphEntry* glyph, float size) {
    constexpr float kMaxFractionalSize = 256.0f;
    constexpr int kFractions = 16;
    const long long inFractions = (long long)(size * (float)kFractions);
    if (size < kMaxFractionalSize && (inFractions & (kFractions - 1)) != 0) {
        glyph->Flags |= kFractionalSize;
        glyph->LenAndFontSize = (uint16_t)inFractions & kFontSizeMask;
    } else {
        glyph->Flags &= ~kFractionalSize;
        glyph->LenAndFontSize = (uint16_t)(long long)size & kFontSizeMask;
    }
}
static __forceinline void AddHyphen(Formatter* self) {
    constexpr float kMargin = 20.0f;  // a pixel
    State& current = self->current;
    GlyphEntry* glyph = &current.glyphs.glyphs[current.glyphs.index];
    glyph->LenAndFontSize = 0;
    glyph->Flags = 0;
    const int lastAdvance = Round(current.lastAdvance);
    if (current.prevGlyph)
        SetAdvance(current.prevGlyph, lastAdvance);

    const unsigned hyphen = FontOf(current)->GetGlyphIndex(kHyphen);
    glyph->Index = hyphen;
    SetFontSize(glyph, self->fontSize);

    current.lineWidth = self->position;
    const float advance = FontOf(current)->GetAdvance(hyphen) * self->scale;
    gfx::Rect bounds = {};
    const float right = self->fontResource->font->GetGlyphBounds(hyphen, &bounds)->right * self->scale + kMargin;
    const int width = Round(right > advance ? right : advance);
    FontOf(current)->GetGlyphWidth(hyphen);  // retail does nothing with it
    current.numOfTrailingSpaces = 0;
    current.lastGlyphWidth = width;
    current.lastGlyphIndex = hyphen;
    current.lineWidthWithoutTrailingSpaces = width + self->position;
    self->needsHyphen = false;
    current.prevGlyph = glyph;
    current.lastAdvance = width;
    current.glyphs.Next();
}

// sub_140e49670  name: Scaleform::Render::Text::ParagraphFormatter::FinalizeLine  // src: FO4_PDB (?FinalizeLine@ParagraphFormatter@Text@Render@Scaleform@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 8.9)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform GFx text layout: finalizes the current text line (rounds pen/ascent/descent metrics), allocates a new line record in the line buffer, copies glyph/style data, optionally distributes extra vertical space across lines, and resets the layout cursor state.
long long Scaleform__Render__Text__ParagraphFormatter::FinalizeLine() {
    SKD_FN(140e49670);
    Struct_140e49670_layout* layout /* src: GUESS (low) */ = (Struct_140e49670_layout*)this;
    float unk38 = layout->lastAdvance;
    i64 curLine = layout->lastGlyph;  // src: GUESS (medium)
    int unk3C = rnd(unk38);
    if (curLine) {
        short unk06 = ((Struct_140e49670_curLine*)curLine)->glyphFlags;
        short lineFlags;
        if (unk3C < 0) {
            ((Struct_140e49670_curLine*)curLine)->advance = abs(unk3C);
            lineFlags = unk06 | 0x40;
        } else {
            ((Struct_140e49670_curLine*)curLine)->advance = unk3C;
            lineFlags = unk06 & 0xFFBF;
        }
        ((Struct_140e49670_curLine*)curLine)->glyphFlags = lineFlags;
    }
    int unk78 = layout->runningHeight;
    if (layout->fontHandle)
        unk3C = layout->lastGlyphWidth;
    i64 unk10 = layout->paraStyle;
    int sum = unk78 + unk3C;
    layout->runningHeight = sum;
    short unk1A = ((Struct_140e49670_v10*)unk10)->formatFlags;
    char isJustified = *(char*)&((Struct_140e49670_v10*)unk10)->formatFlags & 1;
    if ((isJustified && (unk1A & 0x600) == 0x200) || (isJustified && (unk1A & 0x600) == 0x600)) {
        int unkF0 = layout->rightMargin;
        sum += unkF0;
        layout->indentOffset += unkF0;
        layout->runningHeight = sum;
        unk1A = ((Struct_140e49670_v10*)unk10)->formatFlags;
    }
    float lineHeight;
    if (unk1A & 8)
        lineHeight = 0x14 * ((Struct_140e49670_v10*)unk10)->leading;
    else
        lineHeight = layout->lineHeight;
    float lineWidth = layout->descent + layout->ascent;
    unsigned unk16 = rnd(lineWidth);
    int unk7C = layout->indentOffset;
    i64 glyphCount = layout->glyphCount;  // src: GUESS (low)
    i64 styleCount = layout->styleCount;  // src: GUESS (low)
    if (sum < 0)
        sum = 0;
    layout->runningHeight = sum;
    int unk1D = rnd(lineHeight);
    if (unk7C < 0)
        unk7C = 0;
    layout->indentOffset = unk7C;
    int* unk6F8;
    i64 allocRec;  // src: GUESS (medium)
    if ((((Struct_140e49670_unk00*)layout->docView)->viewFlags & 0x30) != 0 || layout->unk80 > 0xFFu || (unsigned)glyphCount > 0xFFu || (unsigned)(unk1D + 0x80) > 0xFFu || unk16 > 0xFFFFu || (unsigned)sum > 0xFFFFu) {
        unk6F8 = (int*)layout->lineCursor;
        int innerIndex = unk6F8[4];
        if (innerIndex < 0)
            innerIndex = ((Struct_140e49670_a0*)(*(i64*)unk6F8))->lineCount;
        allocRec = Scaleform_Render_Text_LineBuffer_InsertNewLine(*(void**)unk6F8, innerIndex, glyphCount, styleCount, 1);
    } else {
        unk6F8 = (int*)layout->lineCursor;
        int innerIndex = unk6F8[4];
        if (innerIndex < 0)
            allocRec = Scaleform_Render_Text_LineBuffer_InsertNewLine(*(void**)unk6F8, ((Struct_140e49670_a0*)(*(i64*)unk6F8))->lineCount, glyphCount, styleCount, 0);
        else
            allocRec = Scaleform_Render_Text_LineBuffer_InsertNewLine(*(void**)unk6F8, innerIndex, glyphCount, styleCount, 0);
    }
    ++unk6F8[4];
    i64 newLine = allocRec;  // src: GUESS (medium)
    int lineIndent = ((Struct_140e49670_unk70*)layout->unk70)->unk40;
    int isLongLine = *(int*)allocRec >> 0x1F;
    if (*(int*)allocRec >= 0)
        ((Struct_140e49670_allocRec*)allocRec)->unk1C = lineIndent;
    else
        ((Struct_140e49670_allocRec*)allocRec)->unk04 = lineIndent;
    short rightIndent = ((Struct_140e49670_unk70*)layout->unk70)->unk44;
    if ((char)isLongLine)
        ((Struct_140e49670_allocRec*)allocRec)->unk18 = rightIndent;
    else
        ((Struct_140e49670_allocRec*)allocRec)->unk24 = rightIndent;
    int* unk18 = (int*)layout->tempLine;
    i64 dstOffset = 0x1E;
    i64 srcOffset = 0x1E;
    if (*unk18 >= 0)
        srcOffset = 0x2A;
    Opaque_140e49670_v37* source = (Opaque_140e49670_v37*)((char*)unk18 + srcOffset);
    if (!(char)isLongLine)
        dstOffset = 0x2A;
    memcpy((void*)(allocRec + dstOffset), source, 8 * glyphCount);
    const void* alignedEnd = GFxTextLineBuffer_Line_GetFormatData((i64)layout->tempLine);
    void* destination = GFxTextLineBuffer_Line_GetFormatData(newLine);
    memcpy(destination, alignedEnd, 8 * styleCount);
    int* sourceLine = (int*)layout->tempLine;
    unsigned baseOffset = sourceLine[2];
    if (*sourceLine < 0) {
        baseOffset &= 0xFFFFFFu;
        if (baseOffset == 0xFFFFFFu)
            baseOffset = 0xFFFFFFFFu;
    }
    int newBase;
    if (*(int*)newLine >= 0)
        newBase = baseOffset;
    else
        newBase = *(int*)((Struct_140e49670_newLine*)newLine)->textPos ^ (baseOffset ^ *(int*)((Struct_140e49670_newLine*)newLine)->textPos) & 0xFFFFFF;
    *(int*)((Struct_140e49670_newLine*)newLine)->textPos = newBase;
    int newLineFlags = *(int*)newLine;
    int unk80 = layout->unk80;
    if (*(int*)newLine >= 0)
        ((Struct_140e49670_newLine*)newLine)->unk20 = unk80;
    else
        ((Struct_140e49670_newLine*)newLine)->unk0B = unk80;
    int unk84 = layout->ascent;
    if (newLineFlags >= 0)
        ((Struct_140e49670_newLine*)newLine)->baseline = unk84;
    else
        ((Struct_140e49670_newLine*)newLine)->compactBaseline = unk84;
    if (!layout->isParagraphEnd && (((Struct_140e49670_unk00*)layout->docView)->textFlags & 8) != 0) {
        unsigned gapCount = layout->spaceCount - layout->trailingSpaceCount;
        if (gapCount) {
            i64 paraStyle = layout->paraStyle;
            if ((((Struct_140e49670_v47*)paraStyle)->formatFlags & 1) != 0 && (*(unsigned short*)&((Struct_140e49670_v47*)paraStyle)->formatFlags & 0x600) == 0x400) {
                int extraSpace = (int)(layout->viewWidth - 30.0f) - layout->rightMargin - layout->leftMargin - layout->indent - layout->indentOffset;
                if (extraSpace > 0) {
                    int gapShare = extraSpace / (int)gapCount;
                    LineIter it;
                    GFxTextLineBuffer_Line_Begin(newLine, &it);
                    for (;;) {
                        i64 current = it.cur;
                        if (!it.cur || it.cur >= it.end) {
                            layout->runningHeight += extraSpace;
                            if (it.v81)
                                ((void (*)(i64 p))GRefCountNTSImpl_Release)(it.v81);
                            if (it.v80)
                                ((i64(*)(i64 p))GFxFontHandle_Release)(it.v80);
                            break;
                        }
                        unsigned short unk06 = ((Struct_140e49670_cur*)it.cur)->glyphFlags;
                        if ((unk06 & 2) != 0) {
                            int unk02 = ((Struct_140e49670_cur*)it.cur)->advance;
                            if ((unk06 & 0x40) != 0)
                                unk02 = -((Struct_140e49670_cur*)it.cur)->advance;
                            int adjustedDelta = gapShare + unk02;
                            if (adjustedDelta < 0) {
                                ((Struct_140e49670_cur*)it.cur)->advance = (short)abs(adjustedDelta);
                                ((Struct_140e49670_v50*)current)->glyphFlags = unk06 | 0x40;
                            } else {
                                ((Struct_140e49670_cur*)it.cur)->advance = (short)adjustedDelta;
                                ((Struct_140e49670_v50*)current)->glyphFlags = unk06 & 0xFFBF;
                            }
                        }
                        sub_140e48220(&it);
                    }
                }
            }
        }
    }
    int lineAscent = layout->indent + layout->leftMargin;
    int unkB08 = layout->offsetY;
    ((Struct_140e49670_newLine*)newLine)->offsetX = lineAscent;
    ((Struct_140e49670_newLine*)newLine)->offsetY = unkB08;
    int newLineBits = *(int*)newLine;
    if (*(int*)newLine >= 0)
        ((Struct_140e49670_newLine*)newLine)->leading = unk1D;
    else
        ((Struct_140e49670_newLine*)newLine)->compactLeading = unk1D;
    int verticalOffset;
    bool isClamped;
    if (((((Struct_140e49670_unk10*)layout->paraStyle)->formatFlags >> 9) & 3) == 1) {
        int modeFlags = newLineBits & 0xCFFFFFFF | 0x10000000;
        *(int*)newLine = modeFlags;
        int totalExtra = layout->indentOffset;
        if (modeFlags >= 0) {
            *(int*)&((Struct_140e49670_newLine*)newLine)->width = totalExtra;
            *(int*)((Struct_140e49670_newLine*)newLine)->height = unk16;
        } else {
            ((Struct_140e49670_newLine*)newLine)->width = totalExtra;
            ((Struct_140e49670_newLine*)newLine)->compactHeight = unk16;
        }
        float unk490 = layout->viewWidth;
        int availableWidth = rnd(unk490);
        isClamped = availableWidth - layout->indentOffset < 0;
        verticalOffset = availableWidth - layout->indentOffset;
    } else {
        if (((((Struct_140e49670_unk10*)layout->paraStyle)->formatFlags >> 9) & 3) != 3) {
            int plainFlags = newLineBits & 0xCFFFFFFF;
            *(int*)newLine = plainFlags;
            int runningHeight = layout->runningHeight;
            if (plainFlags >= 0) {
                *(int*)&((Struct_140e49670_newLine*)newLine)->width = runningHeight;
                *(int*)((Struct_140e49670_newLine*)newLine)->height = unk16;
            } else {
                ((Struct_140e49670_newLine*)newLine)->width = runningHeight;
                ((Struct_140e49670_newLine*)newLine)->compactHeight = unk16;
            }
            goto LABEL_110;
        }
        int centerFlags = newLineBits & 0xCFFFFFFF | 0x20000000;
        *(int*)newLine = centerFlags;
        int remainingExtra = layout->indentOffset;
        if (centerFlags >= 0) {
            *(int*)&((Struct_140e49670_newLine*)newLine)->width = remainingExtra;
            *(int*)((Struct_140e49670_newLine*)newLine)->height = unk16;
        } else {
            ((Struct_140e49670_newLine*)newLine)->width = remainingExtra;
            ((Struct_140e49670_newLine*)newLine)->compactHeight = unk16;
        }
        int unkEC = layout->leftMargin;
        float centeredOffset = (float)((float)(layout->viewWidth - (float)unkEC) * 0.5f) - (float)(layout->indentOffset / 2);
        int roundedOffset = rnd(centeredOffset);
        isClamped = unkEC + roundedOffset < 0;
        verticalOffset = unkEC + roundedOffset;
    }
    if (isClamped)
        verticalOffset = 0;
    ((Struct_140e49670_newLine*)newLine)->offsetX = verticalOffset;
    if ((((Struct_140e49670_unk00*)layout->docView)->textFlags & 1) != 0 || (((Struct_140e49670_unk00*)layout->docView)->viewFlags & 0x30) != 0)
        layout->unkB24 = 1;
LABEL_110:
    int blockBottom = lineAscent + layout->runningHeight;
    if (blockBottom < layout->blockBottom)
        blockBottom = layout->blockBottom;
    unsigned baselineShift = unk16 - layout->unkB0C;
    layout->blockBottom = blockBottom;
    int previousBottom = layout->offsetY;
    layout->unkB1C = previousBottom + baselineShift;
    double roundedSum = (double)(int)(unk16 + unk1D);
    double roundedTotal = roundedSum <= 0.0 ? roundedSum - 0.5 : roundedSum + 0.5;
    layout->indent = 0;
    i64 result = (unsigned)(previousBottom + (int)roundedTotal);
    layout->offsetY = result;
    layout->styleCount = 0;
    layout->glyphCount = 0;
    layout->unk40 = 0;
    i64 unk28 = layout->fontHandle;
    if (unk28)
        result = ((i64(*)(i64 p))GFxFontHandle_Release)(unk28);
    layout->fontHandle = 0;
    return result;
}

static constexpr float kTwipsPerPixel = 20.0f;

// A line can be broken at these.
static __forceinline bool IsBreakingSpace(uint16_t character) {
    switch (character) {
    case '\t':
    case '\r':
    case ' ':
    case 0x3000:
        return true;
    default:
        return false;
    }
}
static __forceinline uint16_t NewlineOf(const DocView* view) { return view->document->UsesCarriageReturn() ? '\r' : '\n'; }
static __forceinline void SetFlag(GlyphEntry* glyph, uint16_t flag, bool isSet) {
    glyph->Flags = isSet ? glyph->Flags | flag : glyph->Flags & (uint16_t)~flag;
}
static __forceinline void SetLength(GlyphEntry* glyph, unsigned length) {
    glyph->LenAndFontSize = glyph->LenAndFontSize & kFontSizeMask | (uint16_t)(length << kLengthShift);
}
static __forceinline bool HasUrl(const gfx::TextFormat* format) { return (format->presence & kUrl) && GString_GetLength(&format->unk18); }
static __forceinline FontWithRanges* FontOf(const Formatter* self) { return (FontWithRanges*)self->fontResource->font; }

static __forceinline void AddFont(gfx::GlyphInserter* inserter, gfx::FontHandle* font) {
    inserter->Current().Flags |= kHasFormat;
    inserter->Current().Flags |= kHasFont;
    inserter->formats[inserter->formatIndex++].font = font;
    ++font->refCount;
}
static __forceinline void AddColor(gfx::GlyphInserter* inserter, unsigned color) {
    inserter->Current().Flags |= kHasFormat;
    inserter->Current().Flags |= kHasColor;
    inserter->formats[inserter->formatIndex++].color = color;
}
static __forceinline void AddImage(gfx::GlyphInserter* inserter, TextImage* image) {
    inserter->Current().Flags |= kHasFormat;
    inserter->Current().Flags |= kHasImage;
    inserter->formats[inserter->formatIndex++].image = (gfx::ImageDesc*)image;
    ++image->refCount;
}
static __forceinline void Release(TextImage* image) {
    if (image)
        GRefCountNTSImpl_Release((gfx::ImageDesc*)image);
}
static __forceinline void SetFont(gfx::FontHandle** target, gfx::FontHandle* font) {
    if (*target)
        GFxFontHandle_Release(*target);
    *target = font;
}
static __forceinline gfx::FontHandle* FindFont(Formatter* self, bool isEndOfText) {
    gfx::FontHandle* const font = Scaleform_Render_Text_DocView_FindFont(self->view, &self->fontSearch, isEndOfText);
    if (font)
        ++font->refCount;
    return font;
}

// The dot before an item of a list, in two thirds of the size of the text.
static __forceinline void AddBullet(Formatter* self) {
    constexpr int kBullet = 0x2022;
    constexpr uint16_t kBulletAdvance = 300;
    GlyphEntry* const glyph = &self->current.glyphs.Current();
    glyph->LenAndFontSize = 0;
    glyph->Flags = 0;
    self->fontSearch.format = GFxLineCursor_times(&self->current)->format;
    if (!self->fontSearch.format)
        return;
    gfx::FontHandle* const font = FindFont(self, false);
    glyph->Index = font->resource->font->GetGlyphIndex(kBullet);
    glyph->Flags &= ~kNegativeAdvance;
    glyph->Advance = kBulletAdvance;
    const float size = Scaleform_Render_Text_ParagraphFormatter_GetActualFontSize(self);
    Scaleform_Render_Text_LineBuffer_GlyphEntry_SetFontSize(glyph, (size + size) / 3.0f);
    glyph->LenAndFontSize &= kFontSizeMask;
    const unsigned color = self->fontSearch.format->color;
    AddFont(&self->current.glyphs, font);
    AddColor(&self->current.glyphs, color);
    self->current.glyphs.Next();
    ++font->refCount;
    SetFont(&self->current.lastFont, font);
    self->current.lastColor = color;
    GFxFontHandle_Release(font);
}

// Saves the state where the line can be broken, and once more at its start and after the middle, for a listener that wants to break it
// at another place.
static __forceinline void SaveState(Formatter* self, const CharacterInfo* character, const TextImage* lastImage) {
    constexpr unsigned kAllLanguages = 7;
    constexpr unsigned char kNotAtStartOfLine = 1;
    constexpr unsigned char kNotAtEndOfLine = 2;
    if (self->mode == kAsksListener) {
        if ((self->view->flags & DocView::kWordWrap) && !lastImage) {
            const uint16_t last = self->current.lastCharCode;
            const uint16_t next = character->character;
            if (last &&
                (IsBreakingSpace(last) || Scaleform_Render_Text_WordWrapHelper_IsAsianChar(kAllLanguages, next) ||
                 Scaleform_Render_Text_WordWrapHelper_IsAsianChar(kAllLanguages, last) || last == kHyphen) &&
                !GFxWWHelper_CheckCharProperty(kAllLanguages, next, kNotAtStartOfLine) &&
                !GFxWWHelper_CheckCharProperty(kAllLanguages, last, kNotAtEndOfLine))
                ScaleformTextBlock_assign(&self->atHyphenation, &self->current);
        }
        if (self->mode == kAsksListener && self->asksListener) {
            const float visibleWidth = self->visibleWidth;
            if (!self->current.lineWidth && !self->atWordWrap.docView)
                ScaleformTextBlock_assign(&self->atWordWrap, &self->current);
            if ((float)self->current.lineWidth > visibleWidth * 0.5f && !self->atWordWrap2.docView)
                ScaleformTextBlock_assign(&self->atWordWrap2, &self->current);
        }
    }
}

// Picture that replaces some characters, or that the format of the character has.
static __forceinline TextImage* FindImage(Formatter* self, const CharacterInfo* character) {
    TextImage* image = nullptr;
    if (self->view->imageSubstitutor) {
        size_t length;
        size_t lengthReplaced;
        const wchar_t* const text = GParagraph_CharactersIterator_GetRemainingTextPtr(&self->current.characters, &length);
        image = (TextImage*)Scaleform_Render_Text_DocView_ImageSubstitutor_FindImageDesc(self->view->imageSubstitutor, text, length, &lengthReplaced);
        if (image) {
            ++image->refCount;
            self->numCharsTaken = lengthReplaced;
        }
    }
    if (!image && character->format && (character->format->presence & kImage) && character->character) {
        image = (TextImage*)character->format->image;
        if (image) {
            ++image->refCount;
            Release(image);  // a pointer object that lived for a moment
            ++image->refCount;
        }
    }
    return image;
}

static __forceinline void ReportMissingGlyph(Formatter* self, const CharacterInfo* character) {
    FontSearchLog searchLog;
    searchLog.unk0 = 1;
    GStringBuffer_ctor_fcaa0(&searchLog.buffer, DAT_143275ae0);
    const gfx::TextFormat* const format = self->fontSearch.format;
    const DocView* const view = self->view;
    const unsigned style = (format->unk40 & kBold) * gfx::kBold |
                           ((format->unk40 & kItalic) | (view->flags & DocView::kUseDeviceFont)) >> 1;  // kItalic and kDeviceFont
    gfx::FontHandle* const font =
        GFxFontManager_CreateFontHandle(view->fontManager, GFxTextFormat_GetFontList(format)->Data()->text, style, !(format->presence & kFontHandle), &searchLog);

    gfx::String temporary;
    const gfx::String* result;
    if (self->view->listener)
        result = self->view->listener->GetCharacterPath(&temporary);
    else
        result = GString_ctor_fc9d0(&temporary);
    gfx::String path;
    GString_ctor_fc640(&path, result);
    temporary.Release();
    gfx::String ranges;
    FontOf(self)->GetCharRanges(&ranges);
    const unsigned numGlyphs = FontOf(self)->GetGlyphShapeCount();
    GFxLogBase_LogError_FromSubobject((char*)self->log + 0x18,
                                      "Missing \"%s\" glyph '%c' (0x%x) in \"%s\".\nFont has %u glyphs, ranges %s.\nSearch log: \n%s",
                                      GFxTextFormat_GetFontList(self->fontSearch.format)->Data()->text, (char)character->character,
                                      character->character, path.Data()->text, numGlyphs, ranges.Data()->text,
                                      searchLog.buffer.pData ? searchLog.buffer.pData : "");
    self->view->runtimeFlags |= DocView::kMissingGlyphReported;
    ranges.Release();
    path.Release();
    if (font)
        GFxFontHandle_Release(font);
    sub_140cfd1d0(&searchLog.buffer);
}

// Finds the font of a character, its glyph and how wide it is. False if there is no font.
static __forceinline bool MeasureCharacter(Formatter* self, const CharacterInfo* character) {
    constexpr float kUnitsPerEm = 1024.0f;
    self->isNoBreakSpace = character->character == kNoBreakSpace;
    const uint16_t code = character->character;
    self->isSpace = !code || IsBreakingSpace(code);
    if (self->fontSearch.font && self->fontSearch.format == character->format) {
        ++self->fontSearch.font->refCount;
        SetFont(&self->font, self->fontSearch.font);
    } else {
        self->fontSearch.format = character->format;
        gfx::FontHandle* const font = FindFont(self, character->character == 0);
        SetFont(&self->font, font);
        if (!font)
            return false;
    }
    self->fontResource = self->font->resource;
    self->fontSize = Scaleform_Render_Text_ParagraphFormatter_GetActualFontSize(self);
    self->scale = self->fontSize * kTwipsPerPixel * (1.0f / kUnitsPerEm);
    float advance;
    if (character->character == NewlineOf(self->view) || !character->character) {
        self->glyphIndex = self->fontResource->font->GetGlyphIndex(' ');
        advance = FontOf(self)->GetAdvance(self->glyphIndex) * 0.5f * self->scale;
    } else if (character->character == '\t') {
        self->glyphIndex = -1;
        advance = 0.0f;
    } else {
        self->glyphIndex = self->fontResource->font->GetGlyphIndex(character->character);
        if (self->glyphIndex == -1 && self->log && !(self->view->runtimeFlags & DocView::kMissingGlyphReported))
            ReportMissingGlyph(self, character);
        advance = FontOf(self)->GetAdvance(self->glyphIndex) * self->scale;
    }
    self->advance = advance;
    float lastAdvance = self->current.lastAdvance;
    if (self->current.prevGlyph) {
        float kerning = 0.0f;
        if (self->current.lastKerning)
            kerning = self->current.lastFont->resource->font->GetKerningAdjustment(self->current.lastCharCode, character->character) * self->scale;
        lastAdvance = kerning + self->current.lastAdvance;
    }
    self->lastAdvance = Round(lastAdvance);
    self->advanceInt = Round(self->advance);
    self->visibleAdvance = self->isSpace ? 0 : self->advanceInt;
    return true;
}
static __forceinline void MeasureImage(Formatter* self, const CharacterInfo* character, const TextImage* image) {
    constexpr float kMargin = 40.0f;  // two pixels
    self->fontSearch.format = character->format;
    self->advanceInt = Round((float)image->width);
    self->advance = (float)self->advanceInt + kMargin;
    self->glyphIndex = -1;
    self->isSpace = false;
    self->isNoBreakSpace = false;
    self->lastAdvance = Round(self->current.lastAdvance);
    self->visibleAdvance = self->advanceInt;
}

static __forceinline void EndTrailingSpaces(Formatter* self) {
    self->current.numOfTrailingSpaces = 0;
    self->current.lineWidthWithoutTrailingSpaces = self->position + self->visibleAdvance;
}

static __forceinline void AddImageGlyph(Formatter* self, GlyphEntry* glyph, TextImage* image) {
    AddImage(&self->current.glyphs, image);
    SetLength(glyph, self->numCharsTaken);
    self->current.lastKerning = false;
    const float origin[2] = {0.0f, 0.0f};
    float place[2];
    GMatrix2D_Transform(image->matrix, place, origin);
    const float ascent = -place[1];
    self->current.maxFontAscent = self->current.maxFontAscent > ascent ? self->current.maxFontAscent : ascent;
    EndTrailingSpaces(self);
    const float descent = (float)image->height - ascent;
    self->current.maxFontDescent = self->current.maxFontDescent > descent ? self->current.maxFontDescent : descent;
    SetFlag(glyph, kHasUrl, HasUrl(self->fontSearch.format));
}
static __forceinline void AddCharacterGlyph(Formatter* self, GlyphEntry* glyph, const CharacterInfo* character) {
    constexpr float kMaxFractionalSize = 256.0f;
    constexpr int kFractions = 16;
    const unsigned color = self->fontSearch.format->color;
    long long size;
    if (self->fontSize < kMaxFractionalSize && ((size = (long long)(self->fontSize * (float)kFractions)) & (kFractions - 1)) != 0) {
        glyph->Flags |= kFractionalSize;
    } else {
        glyph->Flags &= ~kFractionalSize;
        size = (long long)self->fontSize;
    }
    glyph->LenAndFontSize ^= ((uint16_t)size ^ glyph->LenAndFontSize) & kFontSizeMask;
    if (self->font != self->current.lastFont)
        AddFont(&self->current.glyphs, self->font);
    if (color != self->current.lastColor)
        AddColor(&self->current.glyphs, color);

    if (character->character != NewlineOf(self->view) && character->character) {
        if (self->isSpace || self->isNoBreakSpace) {
            glyph->Flags |= kIsSpace;
            if (self->glyphIndex >= 0) {
                gfx::Rect bounds = {};
                FontOf(self)->GetGlyphBounds(self->glyphIndex, &bounds);
                if (bounds.left >= bounds.right || bounds.top >= bounds.bottom)
                    glyph->Flags |= kIsInvisible;
            } else {
                glyph->Flags |= kIsInvisible;
            }
            ++self->current.numOfSpaces;
            if (self->isSpace)
                ++self->current.numOfTrailingSpaces;
            else
                EndTrailingSpaces(self);
        } else {
            EndTrailingSpaces(self);
        }
        glyph->LenAndFontSize &= kFontSizeMask;
        glyph->LenAndFontSize |= 1 << kLengthShift;
        Scaleform_Render_Text_GFxLineCursor_TrackFontParams(&self->current, self->fontResource, self->scale);
    } else {
        uint16_t length = glyph->LenAndFontSize & kFontSizeMask;
        if (character->character)
            length |= 1 << kLengthShift;
        glyph->LenAndFontSize = length;
        glyph->Flags |= kIsNewline | kIsInvisible;
        self->advanceInt = 0;
        self->current.lineHasNewLine = true;
        if (!character->index)
            Scaleform_Render_Text_GFxLineCursor_TrackFontParams(&self->current, self->fontResource, self->scale);
    }
    SetFlag(glyph, kIsUnderlined, (self->fontSearch.format->unk40 & kUnderline) != 0);
    SetFlag(glyph, kHasUrl, HasUrl(self->fontSearch.format));
    if (self->font)
        ++self->font->refCount;
    if (self->current.lastFont)
        GFxFontHandle_Release(self->current.lastFont);
    self->current.lastFont = self->font;
    self->current.lastColor = color;
    self->current.lastKerning = (self->fontSearch.format->unk40 & kKerning) != 0;
}

// After the last tab stop there is one after every eight spaces.
static __forceinline void GoToTabStop(Formatter* self, const int* tabStops) {
    if (self->tabStop < self->numTabStops) {
        const int position = (int)kTwipsPerPixel * tabStops[self->tabStop++];
        if (position > self->position)
            self->advance = (float)(position - self->position);
    } else {
        const float width = floor((self->fontSize + self->fontSize + 8.0f) * 0.125f) * 8.0 * 20.0;
        const float position = (float)self->position;
        const float next = floor((position + width) / width) * width;
        self->advance = next - position;
    }
}

// Goes on in the text. At the place of the composition string its characters come first.
static __forceinline void SkipCharacters(Formatter* self) {
    size_t count = self->numCharsTaken;
    if (self->current.composition && GetWideStringLength_40870(gfx::TextOf(self->current.composition))) {
        const size_t position = self->current.paragraph->start + self->current.characters.currentTextIndex;
        const size_t place = self->current.composition->String.StartIndex;
        if (position <= place && position + count >= place) {
            const size_t all = count;
            if (place - position < count)
                count = place - position;
            size_t index = self->current.compositionCurrent - count + all;
            if (index > GetWideStringLength_40870(gfx::TextOf(self->current.composition))) {
                count = self->current.compositionCurrent - GetWideStringLength_40870(gfx::TextOf(self->current.composition)) + all;
                index = GetWideStringLength_40870(gfx::TextOf(self->current.composition));
                self->current.numChars += index;
            } else {
                self->current.numChars += all - count;
            }
            self->current.compositionCurrent = index;
        }
    }
    if ((unsigned)count) {
        sub_140e3bc70(&self->current.characters, (unsigned)count);
        self->current.numChars += (unsigned)count;
    }
}

// sub_140e4a3c0  name: Scaleform::Render::Text::ParagraphFormatter::Format  // src: FO4_PDB (?Format@ParagraphFormatter@Text@Render@Scaleform@@QEAAXAEBVParagraph@234@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 6.7)
// Makes a glyph for each character and each picture of the paragraph and breaks the lines that get too long.
uint64_t Scaleform__Render__Text__ParagraphFormatter::Format(u64* paragraph /* src: GUESS (medium) */) {
    SKD_FN(140e4a3c0);
    constexpr uint16_t kIsListItem = 0x8080;
    Formatter* const self = (Formatter*)this;
    Scaleform_Render_Text_ParagraphFormatter_InitParagraph(self, (const gfx::Paragraph*)paragraph);

    self->current.leftMargin = 0;
    if ((self->format->presence & kIsListItem) == kIsListItem) {
        constexpr int kTextOfItem = 700;  // 35 pixels
        AddBullet(self);
        self->current.leftMargin = kTextOfItem;
        self->current.lineWidth = kTextOfItem;
        self->current.indent = -300;
    } else {
        self->current.indent = 20 * (int16_t)self->format->unk10[kIndent];
    }
    self->current.leftMargin += 20 * (self->format->unk10[kLeftMargin] + self->format->unk10[kBlockIndent]);
    self->current.rightMargin = 20 * self->format->unk10[kRightMargin];
    const int* const tabStops = GFxTextParagraphFormat_GetTabStops(self->format, &self->numTabStops);

    TextImage* image = nullptr;
    while (!self->current.characters.IsFinished()) {
        const CharacterInfo* const character = GFxLineCursor_times(&self->current);
        SaveState(self, character, image);
        self->numCharsTaken = 1;
        Release(image);
        image = FindImage(self, character);

        self->fontResource = nullptr;
        self->scale = 1.0f;
        self->fontSize = -1.0f;
        bool hasGlyph = true;
        if (!image)
            hasGlyph = MeasureCharacter(self, character);
        else
            MeasureImage(self, character, image);
        if (hasGlyph) {
            self->position = self->current.lineWidth + self->lastAdvance;
            hasGlyph = !GFxParagraphFormatter_CheckWordWrap(self);
        }
        if (hasGlyph) {
            if (self->current.prevGlyph)
                SetAdvance(self->current.prevGlyph, self->lastAdvance);
            GlyphEntry* const glyph = &self->current.glyphs.Current();
            glyph->LenAndFontSize = 0;
            glyph->Flags = 0;
            glyph->Index = self->glyphIndex;
            if (self->current.composition && GetWideStringLength_40870(gfx::TextOf(self->current.composition))) {
                const CharacterInfo* const place = GFxTextParagraph_CharactersIterator_times(&self->current.characters);
                if (self->current.paragraph->start + place->index >= self->current.composition->String.StartIndex &&
                    self->current.compositionCurrent < GetWideStringLength_40870(gfx::TextOf(self->current.composition)))
                    glyph->Flags |= kIsComposed;
            }
            if (image)
                AddImageGlyph(self, glyph, image);
            else
                AddCharacterGlyph(self, glyph, character);
            if (character->character == '\t')
                GoToTabStop(self, tabStops);

            self->current.lineLength += LengthOf(*glyph);
            self->current.prevGlyph = glyph;
            self->current.lastCharCode = character->character;
            self->current.lineWidth = self->position;
            self->current.lastGlyphIndex = self->glyphIndex;
            self->current.lastAdvance = self->advance;
            if (self->fontSearch.format->presence & kLetterSpacing)
                self->current.lastAdvance = (float)(int16_t)self->fontSearch.format->unk3C / kTwipsPerPixel * kTwipsPerPixel + self->advance;
            self->current.lastGlyphWidth = self->advanceInt;
            self->current.glyphs.Next();
        }
        SkipCharacters(self);
    }

    if (self->line)
        Scaleform_Render_Text_ParagraphFormatter_FinalizeLine(self);
    if (self->text && self->text != self->textBuffer) {
        GFxStyledText_GetAllocator((char*)self->view->document);  // retail does nothing with it
        gfx::Free(self->text);
    }
    Release(image);
    return 0;
}

// sub_140e4c750  name: Scaleform::Render::Text::ParagraphFormatter::GetActualFontSize  // src: FO4_PDB (?GetActualFontSize@ParagraphFormatter@Text@Render@Scaleform@@QEAAMXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 6.4 above the next one)
// In pixels, with the scale of the font and that of a text that is made to fit in its field.
float Scaleform__Render__Text__ParagraphFormatter::GetActualFontSize() {
    SKD_FN(140e4c750);
    const Formatter* const self = (Formatter*)this;
    float size = (float)self->fontSearch.format->unk3E / kTwipsPerPixel;
    const float scale = self->fontSearch.font->scale;
    if (scale != 1.0f)
        size *= scale;
    if (self->view->runtimeFlags & DocView::kAutoFit)
        size *= (float)self->view->fontScaleFactor / kTwipsPerPixel;
    return size;
}

// sub_140e4df70  name: Scaleform::Render::Text::ParagraphFormatter::HandleCustomWordWrap  // src: FO4_PDB (?HandleCustomWordWrap@ParagraphFormatter@Text@Render@Scaleform@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 6.8)
// The part of the paragraph formatter that has to do with breaking a line. Asks the document's listener where to break the line, if
// it wants to say so; when the listener has chosen another place, the formatter goes back to a state saved before that place, and
// the result is true. Then adds a hyphen to the line if one is needed.
bool Scaleform__Render__Text__ParagraphFormatter::HandleCustomWordWrap() {
    SKD_FN(140e4df70);
    if (!((Formatter*)this)->current.lastFont)
        return false;
    if (((Formatter*)this)->mode == kAsksListener) {
        if (((Formatter*)this)->asksListener && AskListener(((Formatter*)this)))
            return true;
    } else if (((Formatter*)this)->mode == kGoesBack) {
        StopGoingBack(((Formatter*)this));
    }
    if (((Formatter*)this)->needsHyphen)
        AddHyphen(((Formatter*)this));
    return false;
}
