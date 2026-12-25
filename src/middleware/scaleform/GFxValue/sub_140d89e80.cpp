// name: GFxEditTextCharacter::RemoveTextField  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.800, 2 matched callees agree; declared static void GFxEditTextCharacter::RemoveTextField(GASFnCall const &))
// TextField.removeTextField() of ActionScript. Only text fields that a script has made can be removed, those have the depths from 0 on.
#include "gfx_character.h"

extern "C" void GFxASCharacter_RemoveDisplayObject(gfx::Character* character);  // 140d36ac0: RemoveDisplayObject
extern "C" void GFxLogBase_GFxCharacter_LogScriptWarning(void* logBase, const char* format, ...);  // 140cf67a0: LogScriptWarning

extern "C" void sub_140d89e80(const gfx::FunctionCall* call) {
    constexpr int kFirstDepthOfScripts = 0x4000;
    gfx::Character* textField = gfx::CharacterOfCall(call, gfx::kObjectTextField);
    if (!call->thisObject || !textField)
        return;
    if (textField->depth >= kFirstDepthOfScripts)
        GFxASCharacter_RemoveDisplayObject(textField);
    else
        GFxLogBase_GFxCharacter_LogScriptWarning(textField->logBase, "%s.removeMovieClip() failed - depth must be >= 0\n", gfx::HandleOf(textField)->path->text);
}
