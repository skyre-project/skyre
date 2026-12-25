// name: GFxEditTextCharacter::SetImageSubstitutions  // src: SCALEFORM_SDK (same string literals 0.698, 3 matched callees agree; declared void GFxEditTextCharacter::SetImageSubstitutions(GASFnCall const &))
// ActionScript's TextField.setImageSubstitutions(): which pieces of the text are shown as images. The argument is null (none any more), an
// object that describes one, or an array of such objects.
#include "gfx_array_object.h"
#include "gfx_character.h"

namespace {
struct TextDocument {  // GFxTextDocView
    char unk00[0x30];                   // 00
    void* imageSubstitutor;             // 30
    char unk38[0x190];                  // 38
    unsigned char flags;                // 1C8
};
static_assert(offsetof(TextDocument, flags) == 0x1C8, "GFxTextDocView layout");
constexpr unsigned char kCompleteReformat = 2;  // RTFlags_CompleteReformatReq
struct TextField {  // GFxEditTextCharacter
    char unk00[0x118];                  // 00
    TextDocument* document;             // 118
};
}  // namespace

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" char* GASValue_ToObject(const gfx::Value* value, void* environment);  // 140d0e3b0: GASValue::ToObject
extern "C" void GFxEditTextCharacter_ClearIdImageDescAssoc(TextField* self);  // 140d8fb50: ClearIdImageDescAssoc
extern "C" void sub_140d8dde0(void* self);  // ~ImageSubstitutor
extern "C" void GFxEditTextCharacter_ProceedImageSubstitution(TextField* self, const gfx::FunctionCall* call, int index, const gfx::Value* description);  // 140d96d70: ProceedImageSubstitution
extern "C" void GFxLogBase_GFxCharacter_LogScriptWarning(void* logBase, const char* format, ...);  // 140cf67a0: LogScriptWarning

static __forceinline void ClearSubstitutions(TextField* field) {
    GFxEditTextCharacter_ClearIdImageDescAssoc(field);
    TextDocument* document = field->document;
    if (void* substitutor = document->imageSubstitutor) {
        sub_140d8dde0(substitutor);
        gfx::Free(substitutor);
    }
    document->imageSubstitutor = nullptr;
    field->document->flags |= kCompleteReformat;
}

extern "C" void sub_140d8ace0(const gfx::FunctionCall* call) {
    gfx::Value* result = call->result;
    GASValue_DropRefs(result);
    result->type = gfx::kBoolean;
    result->boolean = false;

    if (!call->thisObject || gfx::ObjectTypeOf(call->thisObject) != gfx::kObjectTextField)
        return;
    gfx::Character* character = gfx::CharacterOfInterface(call->thisObject);
    auto* field = (TextField*)character;
    if (call->argumentCount < 1)
        return;
    if (GASFnCall_Arg(call, 0)->type == gfx::kNull) {
        ClearSubstitutions(field);
        return;
    }

    char* object = GASValue_ToObject(GASFnCall_Arg(call, 0), call->environment);
    if (!object) {
        GFxLogBase_GFxCharacter_LogScriptWarning(character->logBase,
                                                 "%s.setImageSubstitutions() failed: parameter should be either 'null', object or array\n",
                                                 gfx::HandleOf(character)->path->text);
        return;
    }
    if (gfx::ObjectTypeOf(object + gfx::kInterfaceOffset) != gfx::kObjectArray) {
        GFxEditTextCharacter_ProceedImageSubstitution(field, call, 0, GASFnCall_Arg(call, 0));
        return;
    }
    const auto* array = (const gfx::ArrayObject*)object;
    const int count = (int)array->elements.size;
    for (int i = 0; i < count; ++i)
        GFxEditTextCharacter_ProceedImageSubstitution(field, call, i, ((const gfx::Value* const*)array->elements.items)[i]);
}
