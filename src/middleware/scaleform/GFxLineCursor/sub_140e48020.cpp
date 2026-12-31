// name: GFxLineCursor::operator*  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.837, 11 matched callees agree; declared GFxTextParagraph::CharacterInfo const & GFxLineCursor::operator*(void))
// The character that the cursor stands at, with its format. Text that is being composed with an input method stands in between, with
// a format of its own; what is typed into a password field is shown as stars.
#include "types/GFxLineCursor.h"

extern "C" const gfx::CharacterInfo* GFxTextParagraph_CharactersIterator_times(gfx::CharactersIterator* iterator);  // 140e3b880: operator*
extern "C" size_t GetWideStringLength_40870(const gfx::Paragraph* text);  // 140e40870: GetLength
extern "C" const gfx::TextFormat* sub_140e42450(const gfx::Paragraph* text, size_t position);  // the format there
extern "C" gfx::TextFormat* GFxTextFormat_Merge(const gfx::TextFormat* self, void* result, const gfx::TextFormat* added);  // 140dffb60
extern "C" gfx::TextFormat* GFxTextAllocator_AllocateTextFormat(void* allocator, const gfx::TextFormat* format);  // 140dfe290

namespace gfx {
struct DocView {  // GFxTextDocView
    enum : uint8_t { kPassword = 0x10 };  // flags

    char unk0[0x1C6];
    uint8_t flags;  // 1C6  src: GUESS (medium)
};
}  // namespace gfx

static __forceinline void SetFormat(gfx::TextFormat*& format, gfx::TextFormat* newFormat) {
    gfx::Release(format);
    format = newFormat;
}

extern "C" const gfx::CharacterInfo* sub_140e48020(GFxLineCursor* self) {
    constexpr uint16_t kPasswordCharacter = '*';
    const gfx::CharacterInfo* place = GFxTextParagraph_CharactersIterator_times(&self->characters);
    const GFxTextCompositionString* const composition = self->composition;
    self->currentCharacter.index = place->index;
    if (composition && GetWideStringLength_40870(gfx::TextOf(composition))) {
        const size_t position = self->currentCharacter.index + self->paragraph->start;
        if (position >= self->composition->String.StartIndex) {
            if (position == self->composition->String.StartIndex && self->compositionCurrent < GetWideStringLength_40870(gfx::TextOf(self->composition))) {
                place = GFxTextParagraph_CharactersIterator_times(&self->characters);
                const size_t index = self->compositionCurrent;
                const gfx::Paragraph* const text = gfx::TextOf(self->composition);
                self->currentCharacter.index = index + place->index;
                self->currentCharacter.character = text->text[index];
                const gfx::TextFormat* const added = sub_140e42450(text, index);
                place = GFxTextParagraph_CharactersIterator_times(&self->characters);
                void* const allocator = self->composition->pAllocator;
                alignas(8) char merged[sizeof(gfx::TextFormat)];
                gfx::TextFormat* const format = GFxTextAllocator_AllocateTextFormat(allocator, GFxTextFormat_Merge(place->format, merged, added));
                SetFormat(self->currentCharacter.format, format);
                GFxTextFormat_dtor((gfx::TextFormat*)merged);
                return &self->currentCharacter;
            }
            place = GFxTextParagraph_CharactersIterator_times(&self->characters);
            self->currentCharacter.index = place->index + GetWideStringLength_40870(gfx::TextOf(self->composition));
        }
    }
    place = GFxTextParagraph_CharactersIterator_times(&self->characters);
    if (place->format)
        ++place->format->refCount;
    gfx::Release(self->currentCharacter.format);
    self->currentCharacter.format = place->format;
    if ((self->docView->flags & gfx::DocView::kPassword) && GFxTextParagraph_CharactersIterator_times(&self->characters)->character)
        self->currentCharacter.character = kPasswordCharacter;
    else
        self->currentCharacter.character = GFxTextParagraph_CharactersIterator_times(&self->characters)->character;
    return &self->currentCharacter;
}
