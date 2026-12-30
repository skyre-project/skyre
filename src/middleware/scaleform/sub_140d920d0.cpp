// name: GFxEditTextCharacter::GetCursorType  // src: GUESS (confidence: medium) (vtable slot of GFxEditTextCharacter; returns the hand for a link, the text cursor for selectable text, else the arrow)
// sub_140d920d0: which mouse cursor to show over this text field.
#include "types/GFxEditTextCharacter.h"
#include "types/GFxTextDocView.h"

namespace {
// Cursor kinds the movie reports; src: GUESS (medium)
enum CursorKind { kCursor_Arrow = 0,
                  kCursor_Hand = 1,
                  kCursor_Text = 2 };

// The flag words of the editor kit (+0x88) and of the text field definition (+0x70); src: SHAPE
struct EditorKitFlags {
    unsigned char _pad_0[0x88];
    unsigned short flags;  // 88  bit 1 = selectable
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(EditorKitFlags) == 0x90, "EditorKitFlags layout");
struct TextDefFlags {
    unsigned char _pad_0[0x70];
    unsigned short flags;  // 70  bit 5 = selectable
    unsigned char _pad_72[0x6];
};
static_assert(sizeof(TextDefFlags) == 0x78, "TextDefFlags layout");
}

extern "C" unsigned int sub_140d920d0(GFxEditTextCharacter* self /* src: GUESS (high) */) {
    if (self->textFieldFlags & 0x20)
        return kCursor_Hand;
    const EditorKitFlags* editor = (const EditorKitFlags*)((GFxTextDocView*)self->textDocView)->pEditorKit;  // src: GUESS (medium)
    bool selectable = editor ? (editor->flags & 0x2) != 0  // src: GUESS (medium)
                             : (((const TextDefFlags*)self->textDefinition)->flags & 0x20) != 0;
    return selectable ? kCursor_Text : kCursor_Arrow;
}
