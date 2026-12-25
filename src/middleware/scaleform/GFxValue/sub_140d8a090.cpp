// name: GFxEditTextCharacter::GetCharIndexAtPoint  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.600; declared static void GFxEditTextCharacter::GetCharIndexAtPoint(GASFnCall const &))
// TextField.getCharIndexAtPoint(x, y) of ActionScript: the place of the character that is drawn there, -1 if there is none.
#include "gfx_character.h"

extern "C" void GASValue_SetNumber(gfx::Value* value, double number);  // 140d2e430: GASValue::SetNumber
extern "C" size_t Scaleform_Render_Text_DocView_GetCharIndexAtPoint(void* documentView, float x, float y);  // 140e4cb30: GFxTextDocView::GetCharIndexAtPoint

extern "C" void sub_140d8a090(const gfx::FunctionCall* call) {
    constexpr size_t kDocumentView = 0x118;  // in a GFxEditTextCharacter
    constexpr size_t kNoCharacter = (size_t)-1;
    constexpr double kTwipsPerPixel = 20.0;
    if (!call->thisObject || gfx::ObjectTypeOf(call->thisObject) != gfx::kObjectTextField)
        return;
    gfx::Character* textField = gfx::CharacterOfInterface(call->thisObject);
    if (call->argumentCount < 2)
        return;
    const double x = GASValue_ToNumber(GASFnCall_Arg(call, 0), call->environment);
    const double y = GASValue_ToNumber(GASFnCall_Arg(call, 1), call->environment);
    const size_t index = Scaleform_Render_Text_DocView_GetCharIndexAtPoint(*(void**)((char*)textField + kDocumentView), x * kTwipsPerPixel,
                                                                           y * kTwipsPerPixel);
    GASValue_SetNumber(call->result, index == kNoCharacter ? -1.0 : (double)index);
}
