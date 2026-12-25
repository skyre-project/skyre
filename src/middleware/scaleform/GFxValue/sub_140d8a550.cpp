// name: GFxEditTextCharacter::GetLineLength  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600, 1 matched callees agree; declared static void GFxEditTextCharacter::GetLineLength(GASFnCall const &))
// TextField.getLineLength(line) of ActionScript: the number of characters of a line, -1 if there is no such line.
#include "gfx_character.h"

extern "C" int GASValue_ToInt32(const gfx::Value* value, void* environment);  // 140d0dfc0: GASValue::ToInt32
extern "C" void GASValue_SetNumber(gfx::Value* value, double number);  // 140d2e430: GASValue::SetNumber
extern "C" size_t GFxTextDocView_GetLineLength(void* documentView, unsigned line, bool* hasNewLine);  // 140e4d700: GFxTextDocView::GetLineLength

extern "C" void sub_140d8a550(const gfx::FunctionCall* call) {
    constexpr size_t kDocumentView = 0x118;  // in a GFxEditTextCharacter
    constexpr size_t kNoLine = (size_t)-1;
    if (!call->thisObject || gfx::ObjectTypeOf(call->thisObject) != gfx::kObjectTextField)
        return;
    gfx::Character* textField = gfx::CharacterOfInterface(call->thisObject);
    if (call->argumentCount < 1)
        return;
    const int line = GASValue_ToInt32(GASFnCall_Arg(call, 0), call->environment);
    if (line >= 0) {
        const size_t length = GFxTextDocView_GetLineLength(*(void**)((char*)textField + kDocumentView), line, nullptr);
        if (length != kNoLine) {
            GASValue_SetNumber(call->result, length);
            return;
        }
    }
    GASValue_SetNumber(call->result, -1.0);
}
