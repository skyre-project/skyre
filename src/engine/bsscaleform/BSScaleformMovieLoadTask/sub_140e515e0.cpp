// name: BSScaleformTextCaret::Render  // src: GUESS (confidence: low) (recomputes caret rect, scrolls it, submits a 4-vertex/6-index quad via renderer vtable)
// sub_140e515e0: draws the blinking line in a text field that shows where one writes, one pixel wide.
// locals: src: GUESS (confidence: high) (named from their use)
#include <math.h>
#include "gfx_text.h"
#include "types/GFxTextEditorKit.h"
#include "types/GFxTextHighlighter.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e515e0_FindCursor_composition: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e515e0_FindCursor_composition {
    unsigned char _pad_0[0x70];
    unsigned long long unk70;  // 70
};
static_assert(sizeof(Struct_140e515e0_FindCursor_composition) == 0x78, "Struct_140e515e0_FindCursor_composition layout");
}

extern "C" bool GFxTextEditorKit_HasCompositionString(GFxTextEditorKit* self);
extern "C" bool sub_140e50e80(unsigned long long textCtx, unsigned long long targetPos, float* outRect, unsigned int* outLineIdx, unsigned int* outGlyphIdx, bool a6, unsigned int* outFlags);  // where a letter stands
extern "C" void* GFxTextHighlighter_GetPosIterator(void* vtbl, void* self, void* a3, void* a4);  // 140e76fe0
extern "C" unsigned int GFxTextLineBuffer_GetVScrollOffsetInTwips(const void* self);  // 140e332c0: how far the text is scrolled down
extern "C" long long GFxTextDocView_GetLineIndexOfChar(long long self, unsigned long long key);  // 140e4d6a0
extern "C" bool Scaleform_Render_Text_LineBuffer_IsLineVisible(void* self, unsigned int index, float threshold);  // is a part of the line to be seen?  // 140e33470
extern "C" void GFx_RecalculateRectToFit16Bit(float* matrix, const float* bounds, float* a3);  // 140e33070
extern "C" float* GMatrix2D_Append(float* self, float* next);  // 140d034f0
extern "C" void GMatrix2D_SetInverse(float* dst, const float* src);  // 140d03ac0
extern "C" void GMatrix2D_Transform(const float* m, float* out, const float* in);  // 140d03e90
extern "C" unsigned char* GRenderer_Cxform_Transform(const float* cx, unsigned char* out, const unsigned char* in);  // 140d6ea60

namespace {

struct TextFormat {
    unsigned char _pad_0[0x38];
    unsigned color;  // 38
    unsigned char _pad_3C[6];
    unsigned char said;  // 42  what is given, bit 0: the colour
};
struct Document {  // GFxTextDocView; src: SCALEFORM_SDK (the class's name)
    unsigned char _pad_0[0x10];
    struct {
        unsigned char _pad_0[0x38];
        const TextFormat* defaultFormat;  // 38
    }* text;                              // 10
    unsigned char _pad_18[0x10];
    GFxTextHighlighter* highlights;  // 28
    unsigned char _pad_30[0x18];
    unsigned char lines[0x2C];          // 48
    gfx::Rect view;                     // 74  the part of the field where the text is
    unsigned scrolledRight;             // 84
    unsigned char _pad_88[0x138];
    unsigned short version;  // 1C0  another one after each change
};
static_assert(offsetof(Document, view) == 0x74 && offsetof(Document, version) == 0x1C0, "text document layout");

struct Editor {  // GFxTextEditorKit; src: SCALEFORM_SDK (the class's name)
    unsigned char _pad_0[0x10];
    Document* document;  // 10
    unsigned char _pad_18[0x10];
    const unsigned char* composition;   // 28  letters that are being put together (Chinese, Japanese ..)
    size_t cursor;                      // 30  in front of which letter
    unsigned color;                     // 38
    unsigned _pad_3C;
    gfx::Rect place;                    // 40  in the text, at the time of `version`
    unsigned short version;             // 50
    unsigned char _pad_52[0x36];
    unsigned short flags;  // 88
};
enum EditorFlags : unsigned short { kReadOnly = 1 << 0,
                                    kIsShown = 1 << 3,
                                    kIsOff = 1 << 8 };  // src: GUESS (medium)

struct Renderer {  // GRenderer
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual void unk68();
    virtual void SetMatrix(const float* matrix);
    virtual void unk78();
    virtual void SetColorTransform(const float* transform);
    virtual void unk88();
    virtual void unk90();
    virtual void unk98();
    virtual void unkA0();
    virtual void unkA8();
    virtual void unkB0();
    virtual void unkB8();
    virtual void unkC0();
    virtual void unkC8();
    virtual void unkD0();
    virtual void SetVertices(const void* vertices, int count, int format, void* cache);
    virtual void SetIndices(const void* indices, int count, int format, void* cache);
    virtual void unkE8();
    virtual void DrawTriangles(int firstVertex, int firstIndex, int vertices, int unused, int triangles);
    virtual void unkF8();
    virtual void unk100();
    virtual void unk108();
    virtual void unk110();
    virtual void SetFillColor(const unsigned* color);
};
struct Movie {  // GFxDisplayContext; src: GUESS (low)
    unsigned char _pad_0[0x68];
    struct {
        unsigned char _pad_0[0x18];
        Renderer* renderer;             // 18
    }* configuration;                   // 68
    unsigned char _pad_70[0x54];
    float toPixels[6];  // C4  a GMatrix2D
};

__forceinline int Round(float x) { return (int)floorf(x + 0.5f); }

// The cursor has the colour of the text there. Gives the line, or -1.
__forceinline int FindCursor(Editor* editor) {
    int line = -1;
    unsigned letter = 0;
    size_t position = editor->cursor;
    alignas(16) gfx::Rect place = {0.0f, 0.0f, 0.0f, 0.0f};
    if (GFxTextEditorKit_HasCompositionString((GFxTextEditorKit*)editor)) position += ((Struct_140e515e0_FindCursor_composition*)editor->composition)->unk70;
    if (sub_140e50e80((unsigned long long)editor, position, &place.left, (unsigned*)&line, &letter, false, nullptr)) {
        const Document* const document = editor->document;
        const TextFormat* const format = document->text->defaultFormat;
        if (format && (format->said & 1)) editor->color = format->color;
        if (document->highlights) {
            struct {
                unsigned char _pad_0[0x48];
                unsigned color;  // 48
                unsigned _pad_4C;
                unsigned char said;  // 50
                unsigned char _pad_51[7];
            } highlight;
            const unsigned char kColor = 1 << 4;
            GFxTextHighlighter_GetPosIterator(document->highlights, &highlight, (void*)editor->cursor, (void*)~(size_t)0);
            if (highlight.said & kColor) editor->color = highlight.color;
        }
    } else {
        place = {0.0f, 0.0f, 0.0f, 0.0f};
    }
    editor->place = {place.left, place.top, place.left, place.bottom};
    editor->version = editor->document->version;
    return line;
}

// Where it is in the field; false if that isn't in the part that is to be seen.
__forceinline bool PlaceInView(const Editor* editor, int line, gfx::Rect* place) {
    Document* const document = editor->document;
    const gfx::Rect& view = document->view;
    *place = editor->place;
    const float x = -(float)(unsigned long long)document->scrolledRight, y = -(float)(unsigned long long)GFxTextLineBuffer_GetVScrollOffsetInTwips(document->lines);
    place->left = x + place->left + view.left;
    place->right = x + place->right + view.left;
    place->top = place->top + y + view.top;
    place->bottom = y + place->bottom + view.top;
    if (place->bottom > view.bottom) {  // the last line may be cut off
        if (line == -1) line = (int)GFxTextDocView_GetLineIndexOfChar((long long)editor->document, editor->cursor);
        void* const lines = editor->document->lines;
        const float scrolled = -(float)(unsigned long long)GFxTextLineBuffer_GetVScrollOffsetInTwips(lines);
        if (Scaleform_Render_Text_LineBuffer_IsLineVisible(lines, line, scrolled)) place->bottom = view.bottom;
    }
    return !(view.right < place->right) && !(view.bottom < place->bottom) && !(place->left < view.left) && !(place->top < view.top);
}

// Exactly one pixel, whatever the size of the movie on the screen.
__forceinline void MakeOnePixelWide(const Movie* movie, const float* matrix, gfx::Rect* line) {
    float toPixels[6], copy[6], fromPixels[6];
    for (int i = 0; i < 6; ++i) toPixels[i] = matrix[i];
    GMatrix2D_Append(toPixels, const_cast<float*>(movie->toPixels));
    for (int i = 0; i < 6; ++i) copy[i] = fromPixels[i] = toPixels[i];
    GMatrix2D_SetInverse(fromPixels, copy);
    const float place[2] = {line->left, line->top};
    float pixel[2], left[2], right[2];
    GMatrix2D_Transform(toPixels, pixel, place);
    pixel[0] = floorf(pixel[0] + 0.5f);
    GMatrix2D_Transform(fromPixels, left, pixel);
    pixel[0] += 1.0f;
    GMatrix2D_Transform(fromPixels, right, pixel);
    line->left = left[0];
    line->right = right[0];
}

__forceinline void FillRectangle(Renderer* renderer, const gfx::Rect& rectangle, unsigned color) {
    static const unsigned short kIndices[6] = {0, 1, 2, 2, 1, 3};
    const unsigned short left = Round(rectangle.left), top = (int)rectangle.top, right = Round(rectangle.right), bottom = (int)rectangle.bottom;
    const unsigned short vertices[4][2] = {{left, top}, {right, top}, {left, bottom}, {right, bottom}};
    const int kShorts = 1;
    renderer->SetFillColor(&color);
    renderer->SetVertices(vertices, 4, kShorts, nullptr);
    renderer->SetIndices(kIndices, 6, kShorts, nullptr);
    renderer->DrawTriangles(0, 0, 4, 0, 2);
    renderer->SetVertices(nullptr, 0, 0, nullptr);
    renderer->SetIndices(nullptr, 0, 0, nullptr);
}

struct Struct_140e515e0_movie;

}  // namespace

extern "C" void sub_140e515e0(GFxTextEditorKit* textEditor /* src: GUESS (high) */, Struct_140e515e0_movie* context /* src: GUESS (medium) */,
                              float* fieldMatrix /* src: GUESS (high) */, float* colorTransform /* src: GUESS (high) */) {
    Editor* const editor = (Editor*)textEditor;
    const Movie* const movie = (const Movie*)context;
    Renderer* const renderer = movie->configuration->renderer;
    if (!(editor->flags & kIsShown) || (editor->flags & (kReadOnly | kIsOff))) return;
    const int line = editor->version != editor->document->version ? FindCursor(editor) : -1;
    gfx::Rect place;
    if (!PlaceInView(editor, line, &place)) return;

    const float kTwip = 20.0f;  // twentieths of a pixel
    float matrix[6];
    for (int i = 0; i < 6; ++i) matrix[i] = fieldMatrix[i];
    gfx::Rect rectangle = {0.0f, 0.0f, 0.0f, 0.0f};
    place.right = place.left + kTwip;
    GFx_RecalculateRectToFit16Bit(matrix, &place.left, &rectangle.left);
    renderer->SetMatrix(matrix);
    renderer->SetColorTransform(colorTransform);
    MakeOnePixelWide(movie, matrix, &rectangle);
    const unsigned ownColor = editor->color;
    unsigned color;
    GRenderer_Cxform_Transform(colorTransform, (unsigned char*)&color, (const unsigned char*)&ownColor);
    FillRectangle(renderer, rectangle, color);
}
