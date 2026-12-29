// name: Scaleform::Render::Text::ParagraphFormatter::InitParagraph  // src: FO4_PDB (?InitParagraph@ParagraphFormatter@Text@Render@Scaleform@@QEAAXAEBVParagraph@234@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 9.1)
// ParagraphFormatter::InitParagraph: gets ready to break a paragraph of text into lines: the place in the text where it begins, and an empty line as big as
// the whole paragraph. What it returns is not used. Names of members src: FO4_PDB (Scaleform::Render::Text); locals: src: GUESS (confidence: high) (from use)
// name: Scaleform::Render::Text::ParagraphFormatter::InitParagraph  // src: FO4_PDB (?InitParagraph@ParagraphFormatter@Text@Render@Scaleform@@QEAAXAEBVParagraph@234@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 9.1)
// sub_140e4ea40: initialiser for a Scaleform-side parse/tessellation context (ctx) from its source record (src).
// Copies the owner and parent links, builds two temporary 0x110-byte descriptor records (one tied to src through sub_140e3af10,
// one default) which are handed to the list/array append helpers (sub_140e47c00 / sub_140e47e10) and then released
// (ref-counted members at +0x70 / +0xb0, owned members at +0x08 / +0x28), caches the font/resource pointers from the owner,
// sizes and initialises the working buffer (small inline buffer at ctx+0x700 below 0x400 units, otherwise a pooled buffer
// at ctx[0x160] from the owner's allocator at +0x140), and resets the per-run counters.
#include <string.h>
#include <stddef.h>
#include "types/GFxTextEditorKit.h"
#include "types/Struct_140e087c0.h"
#include "types/Struct_140e47c00.h"
#include <emmintrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

typedef unsigned long long u64;

extern "C" void GParagraph_CharactersIterator_ctor_3af10(void* out, void* src, long long);  // 140e3af10
extern "C" Struct_140e47c00* GFxTextFormattingState_assign(void* dst, void* src);
extern "C" void* ScaleformTextBlock_assign(void* dst, void* src);  // 140e47e10
extern "C" void GFxTextFormat_dtor(void* p);  // 140d403b0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxFontHandle_Release(void* p);  // 140d4fb80
extern "C" u64 GetWideStringLength_40870(void* p);  // 140e40870
extern "C" void GFxParagraphFormatter_InitCustomWordWrapping(void* self);  // 140e4e8c0
extern "C" unsigned sub_140e2fcb0(unsigned a, unsigned b, int c);
extern "C" void GFxTextLineBuffer_TextLineAllocator_FreeLine(void* pool, void* buf);  // 140e32fc0
extern "C" void* sub_140e2f760(void* pool, unsigned size, int flag);
extern "C" u64 sub_140e53a20(char* p, u64 v);
extern "C" u64 GFxTextLineBuffer_Line_GetFormatData(void* p);  // 140e331c0
extern "C" GMemoryHeap* DAT_143275ae0;  // allocator object; vslot 0x60 = free

namespace init_paragraph {

struct DocView;
struct Paragraph;

struct ParagraphFormat {
    unsigned char unk00[0x1A];
    unsigned short presentMask;
};
struct Paragraph {
    void* text;
    unsigned long long textLength;
    unsigned long long unk10;
    ParagraphFormat* format;
    unsigned char unk20[0x18];
    unsigned long long startIndex;  // in the whole text
};
struct CompositionString {  // text that is just being typed with an input method, as for Chinese
    void* vtbl;
    int refCount;
    unsigned char unk0C[0x1C];
    unsigned char text[0x38];
    unsigned long long position;
};
struct EditorKit {
    unsigned char unk00[0x28];
    CompositionString* composition;
};
struct DocView {
    unsigned char unk00[0x74];
    float left;
    float unk78;
    float right;
    unsigned char unk80[0xC0];
    unsigned char lineAllocator[0x40];
    EditorKit* editorKit;
    unsigned char unk188[0x3A];
    unsigned short fontScale;  // 20: as it is
};
static_assert(offsetof(DocView, editorKit) == 0x180 && offsetof(DocView, fontScale) == 0x1C2, "retail layout");

struct Line {  // LineBuffer::Line. A small one has other places for the same numbers.
    unsigned int sizeAndFlags;
    union {  // src: GUESS (confidence: medium) (names from the use in this file)
        unsigned char data[0x28];
        struct {
            unsigned int glyphCount;    // 04
            unsigned int textPosition;  // 08
            unsigned char _pad_C[0x14];
            unsigned int unk20;  // 20
            unsigned char _pad_24[0x2];
            unsigned char unk26[0x4];   // 26  one number, not aligned
            unsigned char glyphs[0x2];  // 2A  they begin here
        } large;
        struct {
            unsigned char _pad_4[0x4];
            unsigned int textPosition;  // 08  the lower three bytes
            unsigned char _pad_C[0x10];
            unsigned char glyphCount;  // 1C
            unsigned char _pad_1D[0x1];
            unsigned char glyphs[0xE];  // 1E  they begin here
        } compact;
    };
    static const unsigned int kSizeMask = 0xFFFFFFF;  // the flags are above it
    __forceinline bool IsSmall() const { return (int)sizeAndFlags < 0; }

    __forceinline void SetSize(unsigned int size) {
        sizeAndFlags &= ~kSizeMask;
        sizeAndFlags |= size & kSizeMask;
    }
    __forceinline void Clear() {
        sizeAndFlags &= kSizeMask;
        memset(data, 0, 0x18);
        large.unk20 = 0;
        *(unsigned int*)large.unk26 = 0;
    }
    __forceinline void SetNumGlyphs(unsigned int count) {
        if (IsSmall())
            compact.glyphCount = (unsigned char)count;
        else
            large.glyphCount = count;
    }
    __forceinline unsigned int NumGlyphs() { return IsSmall() ? compact.glyphCount : large.glyphCount; }
    __forceinline void SetTextPosition(unsigned int position) {
        unsigned int& stored = large.textPosition;
        stored = IsSmall() ? stored ^ ((stored ^ position) & 0xFFFFFF) : position;
    }
    __forceinline void* Glyphs() { return (char*)this + (IsSmall() ? offsetof(Line, compact.glyphs) : offsetof(Line, large.glyphs)); }
};

struct Format {  // GFxTextFormat
    int refCount;
    __forceinline void DropUse() {
        if (--refCount != 0)
            return;
        GFxTextFormat_dtor(this);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
    }
};
struct GlyphInserter {
    void* glyphs;
    void* nextFormatData;
    unsigned int index;
    unsigned int count;
    unsigned int formatDataIndex;
    unsigned int pad1C;
    __forceinline void Begin(Line* line) {
        void* const formatData = (void*)GFxTextLineBuffer_Line_GetFormatData(line);  // GetFormatData
        glyphs = line->Glyphs();
        count = line->NumGlyphs();
        nextFormatData = formatData;
        index = 0;
        formatDataIndex = 0;
    }
};

struct LineCursor {
    void* previousGlyph;
    void* lastFont;  // counted
    unsigned long long lastCharCodeAndGlyph;
    unsigned long long lastAdvanceAndWidth;
    unsigned int firstGlyphWidth;
    unsigned int lastColor;
    CompositionString* composition;  // counted
    unsigned long long compositionPosition;
    unsigned long long compositionLength;
    unsigned long long compositionCurrentPosition;
    const DocView* docView;
    const Paragraph* paragraph;
    unsigned long long lineWidths;
    unsigned long long lineLengthAndAscent;
    unsigned long long descentAndLeading;
    struct {  // CharactersIterator
        Format* format;
        unsigned long long unk08;
        unsigned long long unk10;
        unsigned long long formatInfo;
        unsigned long long formatIterator;
        unsigned long long formatIndex;
        unsigned long long text;
        unsigned long long textIndex;
    } characters;
    Format* currentFormat;
    unsigned long long unkB8;
    unsigned short unkC0;
    unsigned long long indentAndLeftMargin;
    unsigned int rightMargin;
    GlyphInserter glyphs;
    unsigned long long numSpaces;
    float fontScaleFactor;
    unsigned short unk104;
    unsigned long long numChars;

    __forceinline void Reset(const DocView* view, const Paragraph* itsParagraph) {
        previousGlyph = nullptr;
        lastFont = nullptr;
        lastCharCodeAndGlyph = 0;
        lastAdvanceAndWidth = 0;
        firstGlyphWidth = 0;
        composition = nullptr;
        compositionPosition = 0xFFFFFFFFFFFFFFFF;
        compositionLength = 0;
        compositionCurrentPosition = 0;
        docView = view;
        paragraph = itsParagraph;
        lineWidths = 0;
        lineLengthAndAscent = 0;
        descentAndLeading = 0;
    }
    __forceinline void ResetRest() {
        currentFormat = nullptr;
        unkB8 = 0;
        unkC0 = 0;
        indentAndLeftMargin = 0;
        rightMargin = 0;
        glyphs.glyphs = nullptr;
        glyphs.nextFormatData = nullptr;
        glyphs.index = 0;
        glyphs.count = 0;
        glyphs.formatDataIndex = 0;
        numSpaces = 0;
        fontScaleFactor = 1.0f;
        unk104 = 0;
        numChars = 0;
    }
    __forceinline LineCursor() {
        Reset(nullptr, nullptr);
        memset(&characters, 0, sizeof(characters));
        characters.formatIndex = 0xFFFFFFFFFFFFFFFF;
        ResetRest();
    }
    __forceinline LineCursor(const DocView* view, const Paragraph* itsParagraph) {
        Reset(view, itsParagraph);
        GParagraph_CharactersIterator_ctor_3af10(&characters, (void*)itsParagraph, 0);
        ResetRest();
    }
    __forceinline ~LineCursor() {
        if (currentFormat)
            currentFormat->DropUse();
        if (characters.format)
            characters.format->DropUse();
        if (composition)
            GRefCountNTSImpl_Release(composition);
        if (lastFont)
            GFxFontHandle_Release(lastFont);
    }
};
static_assert(sizeof(LineCursor) == 0x110 && offsetof(LineCursor, glyphs) == 0xD8, "retail layout");
struct LineCursorPlace {
    unsigned char data[sizeof(LineCursor)];
};

struct Formatter {  // GFxParagraphFormatter
    const DocView* docView;
    const Paragraph* paragraph;
    ParagraphFormat* format;
    Line* line;
    LineCursor lineCursor;
    unsigned char unk130[0x30];
    LineCursorPlace startPoint;  // of the line
    LineCursorPlace halfPoint;  // where it can be broken if there is nothing better
    LineCursorPlace wordWrapPoint;  // where a word ends
    float textWidth;
    unsigned int numTabStops;
    unsigned int tabStopIndex;
    int textDirection;
    int pass;
    bool isHyphenationRequested;
    unsigned int requestedWordWrapPosition;
    unsigned char unk4AC[0x244];
    bool isSpace;
    unsigned char unk6F1[0xF];
    Line smallLine;
    unsigned char unk72C[0x3D4];
    Line* bigLine;
    unsigned char unkB08[0x10];
    unsigned long long paragraphWidthAndHeight;
    unsigned int numLines;
};
static_assert(offsetof(Formatter, startPoint) == 0x160 && offsetof(Formatter, textWidth) == 0x490 && offsetof(Formatter, pass) == 0x4A0, "retail layout");
static_assert(offsetof(Formatter, isSpace) == 0x6F0 && offsetof(Formatter, smallLine) == 0x700 && offsetof(Formatter, bigLine) == 0xB00 &&
                  offsetof(Formatter, numLines) == 0xB20,
              "retail layout");

__forceinline void TakeCompositionString(LineCursor& cursor, const DocView* view) {
    if (!view->editorKit || !view->editorKit->composition || !GetWideStringLength_40870(view->editorKit->composition->text))
        return;
    CompositionString* const composition = view->editorKit->composition;
    if (composition)
        ++composition->refCount;
    if (cursor.composition)
        GRefCountNTSImpl_Release(cursor.composition);
    cursor.composition = composition;
    cursor.compositionPosition = composition->position;
    cursor.compositionLength = GetWideStringLength_40870(composition->text);
}

// The formatter has room for a line of the usual length. A longer one is allocated, and kept for the next paragraph.
__forceinline Line* GetTemporaryLine(Formatter* formatter, unsigned int size) {
    const unsigned int kSizeOfSmallLine = 0x400, kReserve = 100;
    if (size < kSizeOfSmallLine) {
        formatter->smallLine.sizeAndFlags = 0;
        formatter->smallLine.SetSize(size);
        return &formatter->smallLine;
    }
    void* const allocator = (void*)formatter->docView->lineAllocator;
    Line*& line = formatter->bigLine;
    const bool isBigEnough = line && size < (line->sizeAndFlags & Line::kSizeMask);
    if (!isBigEnough) {
        if (line)
            GFxTextLineBuffer_TextLineAllocator_FreeLine(allocator, line);  // FreeLine
        line = (Line*)sub_140e2f760(allocator, size + kReserve, 1);  // AllocLine
    }
    return line;
}

// As the program knows it; an input method may have put something before it
__forceinline unsigned int TextPositionOf(const DocView* view, const Paragraph* paragraph) {
    const unsigned long long position = paragraph->startIndex;
    return (unsigned int)(view->editorKit ? sub_140e53a20((char*)view->editorKit, position) : position);
}

}  // namespace init_paragraph

extern "C" u64 sub_140e4ea40(init_paragraph::Formatter* formatter, const init_paragraph::Paragraph* paragraph) {
    using namespace init_paragraph;
    const DocView* const view = formatter->docView;
    formatter->paragraph = paragraph;
    formatter->format = paragraph->format;
    {
        LineCursor atStart(view, paragraph);
        GFxTextFormattingState_assign(&formatter->lineCursor, &atStart);
    }
    {
        LineCursor nowhere;
        void* const wordWrapPoint = GFxTextFormattingState_assign(&formatter->wordWrapPoint, &nowhere);
        void* const halfPoint = ScaleformTextBlock_assign(&formatter->halfPoint, wordWrapPoint);
        ScaleformTextBlock_assign(&formatter->startPoint, halfPoint);
    }
    formatter->lineCursor.fontScaleFactor = (float)view->fontScale / 20.0f;
    TakeCompositionString(formatter->lineCursor, view);
    GFxParagraphFormatter_InitCustomWordWrapping(formatter);

    const unsigned short kHasBullet = 0x8080;  // the attribute is there, and it is on
    const bool hasBullet = (formatter->format->presentMask & kHasBullet) == kHasBullet;
    const unsigned int numGlyphs = (unsigned int)(formatter->lineCursor.compositionLength + paragraph->textLength + hasBullet);
    Line* const line = GetTemporaryLine(formatter, sub_140e2fcb0(numGlyphs, 2 * numGlyphs, 1));  // GetNeededSize
    formatter->line = line;
    line->Clear();
    line->SetNumGlyphs(numGlyphs);
    line->SetTextPosition(TextPositionOf(view, paragraph));
    formatter->lineCursor.glyphs.Begin(line);

    formatter->paragraphWidthAndHeight = 0;
    formatter->numLines = 0;
    formatter->textDirection = 1;
    formatter->pass = 1;
    formatter->isHyphenationRequested = false;
    formatter->requestedWordWrapPosition = 0;
    formatter->isSpace = false;
    formatter->numTabStops = 0;
    formatter->tabStopIndex = 0;
    formatter->textWidth = view->right - view->left;
    return (u64)view;
}
