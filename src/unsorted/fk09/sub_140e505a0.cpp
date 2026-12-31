// name: GFxTextCompositionString::GFxTextCompositionString  // src: GUESS (confidence: high) (sets the vtable of GFxTextCompositionString, empties the string and its ten highlight styles)
// It is GFxTextCompositionString: the text that is being entered with an input method, inside a text field.
// The text gets the field's format and ten highlighters, and there is a look for each kind of its segments.
#include <new>
#include "gfx_text.h"
#include "types/GFxTextAllocator.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextDocView__DocumentText.h"
#include "types/GFxTextEditorKit.h"
#include "types/GFxTextHighlightDesc.h"

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3f438[];

namespace {

struct HighlightInfo : GFxTextHighlightInfo {
    __forceinline HighlightInfo() {
        TextColor = 0;
        UnderlineColor = 0;
        BackgroundColor = 0;
        Flags = 0;
    }
};

struct ImeStyle {
    HighlightInfo highlights[GFxTextIMEStyle::kNumCategories];
    unsigned char presence;

    __forceinline ImeStyle() : presence(0) {}
};
static_assert(sizeof(ImeStyle) == sizeof(GFxTextIMEStyle), "the same as a GFxTextIMEStyle");

union Color {  // GColor
    uint32_t raw;
    struct {
        unsigned char blue, green, red, alpha;
    };

    __forceinline Color() {}
    __forceinline Color(uint32_t value) : raw(value) {}
    __forceinline Color(unsigned char r, unsigned char g, unsigned char b, unsigned char a) {
        red = r;
        green = g;
        blue = b;
        alpha = a;
    }
};

__forceinline void SetLook(GFxTextHighlightInfo& look, Color background, Color text, Color underline, unsigned flags) {
    look.BackgroundColor = background.raw;
    look.TextColor = text.raw;
    look.UnderlineColor = underline.raw;
    look.Flags = (uint8_t)flags;
}

}  // namespace

extern "C" uint64_t* GFxValue_ctor_fcc30(gfx::String* self, GMemoryHeap* heap);  // 140cfcc30: an empty string in this heap
extern "C" gfx::TextFormat* GFxTextAllocator_AllocateTextFormat(GFxTextAllocator* allocator, const gfx::TextFormat* source);  // 140dfe290
extern "C" void* GParagraph_ctor(gfx::Paragraph* self, GFxTextAllocator* allocator);  // 140e3b590
extern "C" void GFxTextParagraph_AppendTermNull(gfx::Paragraph* paragraph, GFxTextAllocator* allocator, gfx::TextFormat* format);  // 140e3ca90
extern "C" void* Scaleform_Render_Text_DocView_CreateHighlighterManager(GFxTextDocView* view);  // 140e48c80
extern "C" GFxTextAllocator* sub_140e51c30(GFxTextDocView* view);  // the allocator of the view's text
extern "C" GFxTextHighlightDesc* GFxTextHighlighter_CreateNewHighlighter(void* manager, GFxTextHighlightDesc* description);  // 140e76280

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
    __forceinline ~DefaultFormat() {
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
extern "C" void* sub_140e505a0(GFxTextCompositionString* self, GFxTextEditorKit* editorKit) {
    *(void* volatile*)&self->__vftable = vtbl_1418ef390;
    self->RefCount = 1;
    *(void* volatile*)&self->__vftable = vtbl_141a3f438;
    self->pDefaultFormat = nullptr;
    self->pEditorKit = editorKit;
    self->pAllocator = sub_140e51c30(editorKit->pDocView);
    if (self->pAllocator)
        ++self->pAllocator->RefCount;
    gfx::Paragraph* const string = (gfx::Paragraph*)&self->String;
    GParagraph_ctor(string, sub_140e51c30(editorKit->pDocView));
    self->CursorPos = 0;
    self->HasHighlightingFlag = false;
    new (&self->Styles) ImeStyle;
    self->HighlightIdsUsed = 0;

    DefaultFormat plainFormat(self->pAllocator->pHeap);
    const gfx::TextFormat* sourceFormat = (const gfx::TextFormat*)editorKit->pDocView->pDocument->pDefaultTextFormat;
    if (!sourceFormat)
        sourceFormat = &plainFormat;
    gfx::TextFormat* format = GFxTextAllocator_AllocateTextFormat(self->pAllocator, sourceFormat);
    gfx::TextFormat* oldFormat = (gfx::TextFormat*)self->pDefaultFormat;
    if (oldFormat && --oldFormat->refCount == 0) {
        GFxTextFormat_dtor(oldFormat);
        gfx::Free(oldFormat);
    }
    self->pDefaultFormat = (GFxTextFormat*)format;
    GFxTextParagraph_AppendTermNull(string, self->pAllocator, format);

    void* highlighters = Scaleform_Render_Text_DocView_CreateHighlighterManager(self->pEditorKit->pDocView);
    for (int i = 0; i < GFxTextIMEStyle::kNumCategories * 2; ++i) {
        GFxTextHighlightDesc description;
        description.AdjStartPos = 0;
        description.GlyphNum = 0;
        description.Id = 0;
        new (&description.Info) HighlightInfo;
        description.StartPos = 0;
        description.Offset = 0;
        description.Length = 0;
        self->HighlightIds[i] = GFxTextHighlighter_CreateNewHighlighter(highlighters, &description)->Id;
    }

    using Info = GFxTextHighlightInfo;
    Info* const looks = self->Styles.HighlightStyles;
    SetLook(looks[GFxTextIMEStyle::kCompositionSegment], 0, 0, 0, Info::kUnderlineDotted);
    SetLook(looks[GFxTextIMEStyle::kClauseSegment], 0, 0, 0, Info::kUnderlineThick);
    SetLook(looks[GFxTextIMEStyle::kConvertedSegment], 0, 0, 0, Info::kUnderlineSingle);
    SetLook(looks[GFxTextIMEStyle::kPhraseLengthAdjustment], 0xFF000000, 0xFFFFFFFF, 0, Info::kHasBackground | Info::kHasTextColor);
    SetLook(looks[GFxTextIMEStyle::kLowConfidenceSegment], 0, 0, Color(0, 0xFF, 0, 0), Info::kUnderlineSingle | Info::kHasUnderlineColor);
    self->Styles.PresenceMask = (1 << GFxTextIMEStyle::kNumCategories) - 1;
    return self;
}
