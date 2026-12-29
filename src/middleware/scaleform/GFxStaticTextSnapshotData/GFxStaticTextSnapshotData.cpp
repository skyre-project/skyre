// GFxStaticTextSnapshotData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxStaticTextSnapshotData.h
#include "types/GFxStaticTextSnapshotData.h"
#include "gfx_array.h"
#include "gfx_text.h"
#include "types/GFxTextLineBuffer__GlyphEntry.h"
#include "types/GFxTextLineBuffer__GlyphIterator.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
using Glyph = GFxTextLineBuffer__GlyphEntry;

// Struct_140e08350_line: GFxTextLineBuffer::Line, in its long and its short form; src: SHAPE
struct Struct_140e08350_line {
    unsigned int memSize;               // 00  // src: SCALEFORM_SDK (bit 31: the short form)
    unsigned int glyphCount;            // 04  // src: GUESS (high) (long form)
    unsigned int unk08;                 // 08
    int offsetY;                        // 0C  // src: GUESS (medium)
    unsigned char unk10[0xC];           // 10
    unsigned char shortGlyphCount;      // 1C  // src: GUESS (high) (short form)
    unsigned char unk1D;                // 1D
    unsigned char shortGlyphs[0xC];     // 1E  // src: GUESS (high) (short form, as many as needed)
    unsigned char glyphs[2];            // 2A  // src: GUESS (high) (long form, as many as needed)

    __forceinline bool IsShort() const { return (memSize >> 31) != 0; }
    __forceinline unsigned int GlyphCount() const { return IsShort() ? shortGlyphCount : glyphCount; }
    __forceinline Glyph* Glyphs() { return (Glyph*)(IsShort() ? shortGlyphs : glyphs); }
};
static_assert(sizeof(Struct_140e08350_line) == 0x2C, "Struct_140e08350_line layout");

// Struct_140e08350_character: the part of GFxStaticTextCharacter this function uses; src: SHAPE
struct Struct_140e08350_character {
    void* vtbl;                         // 00
    int refCount;                       // 08  // src: GUESS (high)
    unsigned char _pad_C[0x94];
    Struct_140e08350_line** lines;      // A0  // src: GUESS (high)
    unsigned long long lineCount;       // A8  // src: GUESS (high)
};
static_assert(sizeof(Struct_140e08350_character) == 0xB0, "Struct_140e08350_character layout");

// Struct_140e08350_snapshot: GFxStaticTextSnapshotData; src: SHAPE
struct Struct_140e08350_snapshot {
    gfx::ArrayData characters;          // 00  // src: SCALEFORM_SDK (StaticTextCharRefs)
    gfx::String text;                   // 18  // src: SCALEFORM_SDK (SnapshotString)
};
static_assert(sizeof(Struct_140e08350_snapshot) == 0x20, "Struct_140e08350_snapshot layout");

struct CharacterRef {
    Struct_140e08350_character* character;  // src: GUESS (high)
    unsigned long long charCount;  // src: GUESS (high)
};

// The part of GFxTextHighlighterPosIterator that its constructor sets.
struct HighlighterPosition {
    void* unk00;
    unsigned long long unk08[2];
    unsigned long long unk18;
    unsigned long long unk20;
    unsigned long long unk28;
    unsigned long long unk30[4];
    unsigned char unk50;
};
static_assert(sizeof(HighlighterPosition) == 0x58, "HighlighterPosition layout");
}
extern "C" void GString_AppendChar(gfx::String* text, unsigned int character);  // 140cfdb70
extern "C" GFxTextLineBuffer__GFxFormatDataEntry* GFxTextLineBuffer_Line_GetFormatData(Struct_140e08350_line* line);  // 140e331c0
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(GFxTextLineBuffer__GlyphIterator* iterator);  // 140e33f40
extern "C" bool GHighlighterPosIterator_IsFinished(const void* highlighterPosition);  // 140e77690
extern "C" void GHighlighterPosIterator_add(void* highlighterPosition, unsigned long long count);  // 140e76010
extern "C" void GArrayDataBase_Reserve_0a320(gfx::ArrayData* array, void* heapOwner, unsigned long long capacity);  // 140e0a320
// 140e0a320: Reserve
namespace {
// gfx_text.h declares GRefCountBase::Release for images; it is the same function for every counted object.
__forceinline void ReleaseCounted(void* object) { GRefCountNTSImpl_Release((gfx::ImageDesc*)object); }

// Keeps a character alive.
struct CharacterPtr {
    Struct_140e08350_character* character;  // src: GUESS (high)

    __forceinline explicit CharacterPtr(Struct_140e08350_character* source) : character(source) {
        if (character) ++character->refCount;
    }
    __forceinline ~CharacterPtr() {
        if (character) ReleaseCounted(character);
    }
};

// Goes over the glyphs of a line and knows the font of each.
struct GlyphIterator : GFxTextLineBuffer__GlyphIterator {
    __forceinline explicit GlyphIterator(Struct_140e08350_line* line) {
        const unsigned int count = line->GlyphCount();  // src: GUESS (high)
        Glyph* glyphs = line->Glyphs();  // src: GUESS (high)
        pNextFormatData = GFxTextLineBuffer_Line_GetFormatData(line);
        auto* position = (HighlighterPosition*)HighlighterIter;  // src: GUESS (high)
        position->unk18 = ~0ull;
        position->unk20 = 0;
        position->unk28 = ~0ull;
        for (unsigned long long& word : position->unk30) word = 0;
        position->unk50 = 0;
        position->unk08[0] = 0;
        position->unk08[1] = 0;
        Color = 0;
        OrigColor = 0;
        UnderlineColor = 0;
        pFontHandle = nullptr;
        pImage = nullptr;
        UnderlineStyle = 0;
        Delta = 0;
        pGlyphs = glyphs;
        pEndGlyphs = glyphs + count;
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(this);
    }
    __forceinline ~GlyphIterator() {
        if (pImage) ReleaseCounted(pImage);
        if (pFontHandle) GFxFontHandle_Release((gfx::FontHandle*)pFontHandle);
    }

    __forceinline bool IsFinished() const { return !pGlyphs || pGlyphs >= pEndGlyphs; }

    // retail reads the glyph behind the last one, too
    __forceinline void Next() {
        if (IsFinished()) return;
        if (Delta == 0) Delta = pGlyphs->LenAndFontSize >> 12;
        ++pGlyphs;
        if ((pGlyphs->LenAndFontSize & 0xF000) != 0 && Delta != 0 && !GHighlighterPosIterator_IsFinished(HighlighterIter)) {
            GHighlighterPosIterator_add(HighlighterIter, Delta);
            Delta = 0;
        }
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(this);
    }

    __forceinline gfx::Font* Font() const {
        const auto* handle = (const gfx::FontHandle*)pFontHandle;  // src: GUESS (high)
        const gfx::FontResource* resource = handle ? handle->resource : nullptr;  // src: GUESS (high)
        return resource->font;
    }
};

__forceinline void AppendCharacter(gfx::ArrayData* array, Struct_140e08350_character* character, unsigned long long charCount) {
    gfx::ResizeArrayAndDestroy<CharacterRef>(array, array, array->size + 1, GArrayDataBase_Reserve_0a320, [](CharacterRef* ref) {
        if (ref->character) ReleaseCounted(ref->character);
    });
    CharacterRef* added = (CharacterRef*)array->items + (array->size - 1);  // src: GUESS (high)
    if (character) ++character->refCount;
    added->character = character;
    added->charCount = charCount;
}
}

// sub_140e08350  name: GFxStaticTextSnapshotData::Add  // src: SCALEFORM_SDK (declared void GFxStaticTextSnapshotData::Add(GFxStaticTextCharacter*))
// sub_140e08350: appends the characters of one static text to the text of a snapshot and notes how many they were. Flash's
// TextSnapshot object is built from all the static texts of a clip.
void GFxStaticTextSnapshotData::Add(void* character__p) {
    SKD_FN(140e08350);
    Struct_140e08350_snapshot* self /* src: GUESS (high) */ = (Struct_140e08350_snapshot*)this;
    Struct_140e08350_character* character /* src: GUESS (high) */ = (Struct_140e08350_character*)character__p;
    const CharacterPtr kept(character);  // src: GUESS (medium)
    unsigned long long charCount = 0;  // src: GUESS (high)
    float firstOffset = 0.0f;  // src: GUESS (high)
    bool isFirst = true;  // src: GUESS (high)
    for (unsigned int i = 0; i < character->lineCount && (int)i >= 0; ++i) {
        Struct_140e08350_line* line = character->lines[i];  // src: GUESS (high)
        const float offset = (float)line->offsetY;  // src: GUESS (high)
        if (isFirst)
            firstOffset = offset;
        else if (offset == firstOffset)
            GString_AppendChar(&self->text, '\n');

        GlyphIterator glyph(line);  // src: GUESS (high)
        gfx::Font* font = glyph.Font();  // src: GUESS (high)
        if (!font) continue;
        for (; !glyph.IsFinished(); glyph.Next()) {
            const unsigned int index = glyph.pGlyphs->Index == 0xFFFF ? ~0u : glyph.pGlyphs->Index;  // src: GUESS (high)
            const int code = font->GetCharValue(index);  // src: GUESS (high)
            if (code == -1) continue;
            ++charCount;
            GString_AppendChar(&self->text, code);
        }
        isFirst = false;
    }
    AppendCharacter(&self->characters, character, charCount);
}
