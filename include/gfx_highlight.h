// gfx_highlight.h -- the highlighted parts of a text view, the selection above all, as our rewritten functions of GFxTextDocView and
// GFxTextHighlighter use them. Class and member names: src: SCALEFORM_SDK (headers of GFx 3.3.94)
#pragma once
#include "gfx_object.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextDocView__HighlightDesc.h"
#include "types/GFxTextHighlightDesc.h"
#include "types/GFxTextHighlighter.h"

extern "C" void sub_140e75ec0(GFxTextHighlighter* self);  // its constructor
extern "C" void GFxDrawingContext_ctor(void* self);  // 140e06900
extern "C" GFxTextHighlightDesc* Scaleform_Render_Text_Highlighter_GetHighlighterPtr(GFxTextHighlighter* self, unsigned id);  // 140e76f30
extern "C" void GArrayBase_GArrayData_InsertAt(GFxTextHighlighter* highlighters, size_t place, const GFxTextHighlightDesc* item);  // 140e77430: into its array
extern "C" GFxTextHighlightDesc* GFxTextHighlighter_CreateHighlighter(GFxTextHighlighter* self, const GFxTextHighlightDesc* description);  // 140e761c0

namespace gfx {

static const unsigned kSelectionId = 0x7FFFFFFF;  // of the highlighter that shows the selection  src: GUESS (high)

union Color {  // GColor
    uint32_t raw;
    struct {
        uint8_t blue, green, red, alpha;
    };

    __forceinline Color() {}
    __forceinline Color(uint32_t value) : raw(value) {}
    __forceinline Color(uint8_t r, uint8_t g, uint8_t b, uint8_t a) {
        red = r;
        green = g;
        blue = b;
        alpha = a;
    }
};

__forceinline GFxTextHighlighter* HighlighterOf(GFxTextDocView__HighlightDesc* highlight) { return (GFxTextHighlighter*)highlight->HighlightManager; }

// The highlighting is worked out again before it is drawn.
__forceinline void Invalidate(GFxTextHighlighter* self) {
    self->Valid = false;
    self->UnderlineState = 0;
}

// The highlighters are in the order of their ids: the place of the first one whose id is not below this.
__forceinline size_t LowerBound(const GFxTextHighlighter* self, int id) {
    size_t first = 0;
    ptrdiff_t length = self->Highlighters_Size;
    while (length > 0) {
        const ptrdiff_t half = length >> 1;
        const size_t middle = first + half;
        if (self->Highlighters[middle].Id - id < 0) {
            first = middle + 1;
            length += -1 - half;
        } else {
            length = half;
        }
    }
    return first;
}

__forceinline GFxTextHighlightDesc* FindHighlighter(const GFxTextHighlighter* self, int id) {
    const size_t place = LowerBound(self, id);
    if (place < self->Highlighters_Size && self->Highlighters[place].Id == id)
        return &self->Highlighters[place];
    return nullptr;
}

__forceinline GFxTextHighlightDesc* InsertHighlighter(GFxTextHighlighter* self, const GFxTextHighlightDesc* description, int id) {
    const size_t place = LowerBound(self, id);
    GArrayBase_GArrayData_InsertAt(self, place, description);
    return &self->Highlighters[place];
}

// The colours of a highlighter; nothing if they are not given.
__forceinline Color BackgroundColorOf(const GFxTextHighlightInfo& info) {
    return (info.Flags & GFxTextHighlightInfo::kHasBackground) ? Color(info.BackgroundColor) : Color(0, 0, 0, 0);
}
__forceinline Color TextColorOf(const GFxTextHighlightInfo& info) {
    return (info.Flags & GFxTextHighlightInfo::kHasTextColor) ? Color(info.TextColor) : Color(0, 0, 0, 0);
}

__forceinline GFxTextDocView__HighlightDesc* ConstructHighlight(GFxTextDocView__HighlightDesc* self) {
    sub_140e75ec0((GFxTextHighlighter*)self->HighlightManager);
    GFxDrawingContext_ctor(self->BackgroundDrawing);
    self->HScrollOffset = -1.0f;
    self->FormatCounter = 0;
    self->VScrollOffset = -1.0f;
    return self;
}

// What a view needs to highlight text is made when it is first needed.
__forceinline void CreateHighlight(GFxTextDocView* view) {
    unsigned statId = 0x144;
    using AllocateFunction = void* (*)(GMemoryHeap* heap, const void* owner, size_t size, const unsigned* allocationInfo);
    void* const memory = ((AllocateFunction)(*(GMemoryHeap_vtbl**)DAT_143275ae0)->AllocAutoHeap_E)(DAT_143275ae0, view, sizeof(GFxTextDocView__HighlightDesc), &statId);
    view->pHighlight = memory ? ConstructHighlight((GFxTextDocView__HighlightDesc*)memory) : nullptr;
}

}  // namespace gfx
