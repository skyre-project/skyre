// name: GFxTextCompositionString::GFxTextCompositionString  // src: GUESS (confidence: high) (sets the vtable of GFxTextCompositionString, empties the string and its ten highlight styles)
// It is GFxTextCompositionString: the text that is being entered with an input method, inside a text field.
// The text gets the field's format and ten highlighters, and there is a look for each kind of its segments.
#include <new>
#include "gfx_text.h"

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3f438[];

namespace {

struct TextAllocator {     // GFxTextAllocator
    const void* vtbl;      // 00
    volatile int refCount;  // 08
    char unk0C[0x24];      // 0C
    GMemoryHeap* heap;     // 30
};

struct DocView {                       // GFxTextDocView
    char unk00[0x10];                  // 00
    struct StyledText* styledText;     // 10
};
struct StyledText {                    // GFxStyledText
    char unk00[0x38];                  // 00
    gfx::TextFormat* defaultFormat;    // 38
};
struct EditorKit {       // GFxTextEditorKit
    char unk00[0x10];    // 00
    DocView* docView;    // 10
};

union Color {  // GColor
    unsigned raw;
    struct {
        unsigned char blue, green, red, alpha;
    };

    __forceinline Color() {}
    __forceinline explicit Color(unsigned value) : raw(value) {}
    __forceinline Color(unsigned char r, unsigned char g, unsigned char b, unsigned char a) {
        red = r;
        green = g;
        blue = b;
        alpha = a;
    }
};

struct HighlightInfo {  // GFxTextHighlightInfo; names src: SCALEFORM_SDK
    enum Flags : unsigned char {
        kUnderlineSingle = 1,
        kUnderlineThick = 2,
        kUnderlineDotted = 3,
        kHasBackground = 0x08,
        kHasTextColor = 0x10,
        kHasUnderlineColor = 0x20,
    };
    Color background;     // 0
    Color text;           // 4
    Color underline;      // 8
    unsigned char flags;  // C  Flags

    __forceinline HighlightInfo() {
        text = Color(0);
        underline = Color(0);
        background = Color(0);
        flags = 0;
    }
    __forceinline void Set(Color newBackground, Color newText, Color newUnderline, unsigned newFlags) {
        background = newBackground;
        text = newText;
        underline = newUnderline;
        flags = (unsigned char)newFlags;
    }
};
static_assert(sizeof(HighlightInfo) == 0x10, "HighlightInfo layout");

struct ImeStyle {  // GFxTextIMEStyle; names src: SCALEFORM_SDK
    enum Category {
        kCompositionSegment,
        kClauseSegment,
        kConvertedSegment,
        kPhraseLengthAdjustment,
        kLowConfidenceSegment,
        kNumCategories,
    };
    HighlightInfo highlights[kNumCategories];  // 00
    unsigned char presence;                    // 50  a bit for every category that has a look

    __forceinline ImeStyle() : presence(0) {}
};
static_assert(sizeof(ImeStyle) == 0x54, "ImeStyle layout");

struct HighlightDesc {     // GFxTextHighlightDesc; names src: SCALEFORM_SDK
    size_t start;          // 00
    size_t length;         // 08
    size_t offset;         // 10
    size_t adjustedStart;  // 18
    size_t numGlyphs;      // 20
    unsigned id;           // 28
    HighlightInfo info;    // 2C

    __forceinline HighlightDesc() : adjustedStart(0), numGlyphs(0), id(0) {}
};
static_assert(sizeof(HighlightDesc) == 0x40, "HighlightDesc layout");

struct CompositionString {     // GFxTextCompositionString; names src: SCALEFORM_SDK
    const void* vtbl;          // 00
    int refCount;              // 08
    gfx::TextFormat* defaultFormat;  // 10
    EditorKit* editorKit;      // 18
    TextAllocator* allocator;  // 20
    gfx::Paragraph string;     // 28
    size_t cursor;             // 70
    bool hasHighlighting;      // 78
    ImeStyle style;            // 7C
    unsigned highlighterIds[ImeStyle::kNumCategories * 2];  // D0
    unsigned char usedHighlighters;  // F8
};
static_assert(sizeof(CompositionString) == 0x100, "CompositionString layout");

}  // namespace

extern "C" uint64_t* GFxValue_ctor_fcc30(gfx::String* self, GMemoryHeap* heap);  // 140cfcc30: an empty string in this heap
extern "C" gfx::TextFormat* GFxTextAllocator_AllocateTextFormat(TextAllocator* allocator, const gfx::TextFormat* source);  // 140dfe290
extern "C" void* GParagraph_ctor(gfx::Paragraph* self, TextAllocator* allocator);  // 140e3b590
extern "C" void GFxTextParagraph_AppendTermNull(gfx::Paragraph* paragraph, TextAllocator* allocator, gfx::TextFormat* format);  // 140e3ca90
extern "C" void* Scaleform_Render_Text_DocView_CreateHighlighterManager(DocView* view);  // 140e48c80
extern "C" TextAllocator* sub_140e51c30(DocView* view);  // the allocator of the view's text
extern "C" HighlightDesc* GFxTextHighlighter_CreateNewHighlighter(void* manager, HighlightDesc* description);  // 140e76280

namespace {

struct DefaultFormat : gfx::TextFormat {
    __forceinline explicit DefaultFormat(GMemoryHeap* heap) {
        refCount = 1;
        GFxValue_ctor_fcc30(&unk8, heap);
        GFxValue_ctor_fcc30(&unk18, heap);
        image = nullptr;
        font = nullptr;
        color = 0xFF000000;
        unk3C = 0;
        unk3E = 0;
        unk40 = 0;
        presence = 0;
    }
    __forceinline void Destroy() {
        if (font)
            GFxFontHandle_Release(font);
        if (image)
            GRefCountNTSImpl_Release(image);
        unk18.Release();
        unk8.Release();
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140e505a0(CompositionString* self, EditorKit* editorKit) {
    self->vtbl = vtbl_1418ef390;
    self->refCount = 1;
    self->vtbl = vtbl_141a3f438;
    self->defaultFormat = nullptr;
    self->editorKit = editorKit;
    TextAllocator* allocator = sub_140e51c30(editorKit->docView);
    if (allocator)
        ++allocator->refCount;
    self->allocator = allocator;
    GParagraph_ctor(&self->string, sub_140e51c30(editorKit->docView));
    self->cursor = 0;
    self->hasHighlighting = false;
    new (&self->style) ImeStyle;
    self->usedHighlighters = 0;

    DefaultFormat plainFormat(self->allocator->heap);
    const gfx::TextFormat* sourceFormat = editorKit->docView->styledText->defaultFormat;
    if (!sourceFormat)
        sourceFormat = &plainFormat;
    gfx::TextFormat* format = GFxTextAllocator_AllocateTextFormat(self->allocator, sourceFormat);
    gfx::TextFormat* oldFormat = self->defaultFormat;
    if (oldFormat && --(unsigned&)oldFormat->refCount == 0) {
        GFxTextFormat_dtor(oldFormat);
        gfx::Free(oldFormat);
    }
    self->defaultFormat = format;
    GFxTextParagraph_AppendTermNull(&self->string, self->allocator, format);

    void* highlighters = Scaleform_Render_Text_DocView_CreateHighlighterManager(self->editorKit->docView);
    for (int i = 0; i < ImeStyle::kNumCategories * 2; ++i) {
        HighlightDesc description;
        description.start = 0;
        description.offset = 0;
        description.length = 0;
        self->highlighterIds[i] = GFxTextHighlighter_CreateNewHighlighter(highlighters, &description)->id;
    }

    using Info = HighlightInfo;
    auto& highlights = self->style.highlights;
    highlights[ImeStyle::kCompositionSegment].Set(Color(0), Color(0), Color(0), Info::kUnderlineDotted);
    highlights[ImeStyle::kClauseSegment].Set(Color(0), Color(0), Color(0), Info::kUnderlineThick);
    highlights[ImeStyle::kConvertedSegment].Set(Color(0), Color(0), Color(0), Info::kUnderlineSingle);
    highlights[ImeStyle::kPhraseLengthAdjustment].Set(Color(0xFF000000), Color(0xFFFFFFFF), Color(0), Info::kHasBackground | Info::kHasTextColor);
    highlights[ImeStyle::kLowConfidenceSegment].Set(Color(0), Color(0), Color(0, 0xFF, 0, 0), Info::kUnderlineSingle | Info::kHasUnderlineColor);
    self->style.presence = (1 << ImeStyle::kNumCategories) - 1;
    plainFormat.Destroy();
    return self;
}
