// name: GFxEditTextCharacter::GetNewTextFormat  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.833, 5 matched callees agree; declared static void GFxEditTextCharacter::GetNewTextFormat(GASFnCall const &))
// getNewTextFormat() of a text field: a new TextFormat object with the format that text typed into the field would get.
#include "gfx_character.h"
#include "gfx_environment.h"
#include "gfx_gc.h"

namespace {
struct StyledText {  // GFxStyledText
    char unk00[0x30];                   // 00
    void* defaultParagraphFormat;       // 30
    void* defaultTextFormat;            // 38
};
struct DocumentView {  // GFxTextDocView
    char unk00[0x10];                   // 00
    StyledText* document;               // 10
};
struct TextField {  // GFxEditTextCharacter
    char unk00[0x118];                  // 000
    DocumentView* document;             // 118
};
static_assert(offsetof(StyledText, defaultTextFormat) == 0x38 && offsetof(TextField, document) == 0x118, "layout");
}  // namespace

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" void* GASTextFormatObject_ctor(void* memory, void* environment);  // 140dc7db0: GASTextFormatObject's constructor
extern "C" void GASTextFormatObject_SetTextFormat(void* object, gfx::StringContext* strings, const void* textFormat);  // 140dcaa70: SetTextFormat
extern "C" void GASTextFormatObject_SetParagraphFormat(void* object, gfx::StringContext* strings, const void* paragraphFormat);  // 140dca300: SetParagraphFormat

extern "C" void sub_140d89740(const gfx::FunctionCall* call) {
    constexpr size_t kTextFormatBytes = 0xD0;
    if (!call->thisObject || gfx::ObjectTypeOf(call->thisObject) != gfx::kObjectTextField) {
        GASValue_DropRefs(call->result);
        call->result->type = gfx::kUndefined;
        return;
    }
    const StyledText* document = ((TextField*)gfx::CharacterOfInterface(call->thisObject))->document->document;
    const void* textFormat = document->defaultTextFormat;
    const void* paragraphFormat = document->defaultParagraphFormat;

    void* memory = gfx::AllocateObject(gfx::StringsOf(call->environment), kTextFormatBytes);
    void* object = memory ? GASTextFormatObject_ctor(memory, call->environment) : nullptr;
    if (textFormat)
        GASTextFormatObject_SetTextFormat(object, gfx::StringsOf(call->environment), textFormat);
    if (paragraphFormat)
        GASTextFormatObject_SetParagraphFormat(object, gfx::StringsOf(call->environment), paragraphFormat);
    GASValue_SetAsObject(call->result, object);
    gfx::ReleaseCollected(object);
}
