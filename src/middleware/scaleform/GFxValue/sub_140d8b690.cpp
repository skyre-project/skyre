// name: GFxEditTextCharacter::CutToClipboard  // src: GUESS (confidence: medium) (takes the selected text of the editor, or the part that the arguments name; the function of the editor with a flag for rich text)
// cutToClipboard(richClipboard, startIndex, endIndex) of a text field. Without arguments the selected text is cut out.
#include <stddef.h>
#include "gfx_character.h"

namespace {
struct Selection {  // GFxTextEditorKit's cursor
    char unk00[0x38];                   // 00
    size_t beginPosition;               // 38
    size_t cursorPosition;              // 40
};
struct EditorKit {  // GFxTextEditorKit
    enum Flags : unsigned char { kUseRichClipboard = 0x4 };
    char unk00[0x10];                   // 00
    Selection* selection;               // 10
    char unk18[0x70];                   // 18
    unsigned char flags;                // 88
};
struct DocumentView {  // GFxTextDocView
    char unk000[0x180];                 // 000
    EditorKit* editorKit;               // 180  null if the text cannot be changed
};
struct TextField {  // GFxEditTextCharacter
    const void* vtbl;                   // 000
    char unk008[0x110];                 // 008
    DocumentView* document;             // 118
};
struct MovieRoot {  // GFxMovieRoot
    enum Flags : unsigned { kIsDirty = 0x400 };  // src: GUESS (confidence: medium)
    char unk0000[0x25E0];               // 0000
    unsigned flags;                     // 25E0
};
static_assert(offsetof(Selection, cursorPosition) == 0x40 && offsetof(EditorKit, flags) == 0x88 && offsetof(DocumentView, editorKit) == 0x180 &&
                  offsetof(TextField, document) == 0x118 && offsetof(MovieRoot, flags) == 0x25E0,
              "layout");
}  // namespace

extern "C" bool GASValue_ToBool(const gfx::Value* value, void* environment);  // 140d0dde0: GASValue::ToBool
extern "C" unsigned GASValue_ToUInt32(const gfx::Value* value, void* environment);  // 140d0eff0: ToUInt32
extern "C" void GFxTextEditorKit_CutToClipboard(EditorKit* self, unsigned begin, unsigned end, bool useRichClipboard);  // 140e51570: CutToClipboard

extern "C" void sub_140d8b690(const gfx::FunctionCall* call) {
    auto* self = (TextField*)gfx::CharacterOfCall(call, gfx::kObjectTextField);
    if (!self)
        return;
    EditorKit* editor = self->document->editorKit;
    if (!editor)
        return;
    const size_t first = editor->selection->beginPosition;
    const size_t second = editor->selection->cursorPosition;
    unsigned begin = first < second ? first : second;
    unsigned end = first > second ? first : second;
    bool useRichClipboard = (editor->flags & EditorKit::kUseRichClipboard) != 0;
    if (call->argumentCount >= 1)
        useRichClipboard = GASValue_ToBool(GASFnCall_Arg(call, 0), call->environment);
    if (call->argumentCount >= 2)
        begin = GASValue_ToUInt32(GASFnCall_Arg(call, 1), call->environment);
    if (call->argumentCount >= 3)
        end = GASValue_ToUInt32(GASFnCall_Arg(call, 2), call->environment);
    GFxTextEditorKit_CutToClipboard(editor, begin, end, useRichClipboard);

    using GetMovieRoot = MovieRoot* (*)(TextField*);
    if (MovieRoot* root = (*(GetMovieRoot*)((const char*)self->vtbl + 0xA8))(self))
        root->flags |= MovieRoot::kIsDirty;
}
