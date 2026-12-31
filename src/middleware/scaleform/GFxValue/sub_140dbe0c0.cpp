// name: GASKeyCtorFunction::KeyIsToggled  // src: SCALEFORM_SDK (same string literals 0.623, 2 matched callees agree; declared void GASKeyCtorFunction::KeyIsToggled(GASFnCall const &))
#include "gfx_key.h"

extern "C" int GASValue_ToInt32(const gfx::Value* value, void* environment);  // 140d0dfc0: GASValue::ToInt32
extern "C" void GASEnvironment_LogScriptError(void* environment, const char* format, ...);  // 140d2b910
extern "C" bool sub_140ded460(GFxKeyboardState* keyboard, int code);  // is the lock key switched on?

static __forceinline bool IsSet(void* thisObject, unsigned keyboard, int code) {
    if (keyboard >= gfx::kNumKeyboards)
        return false;
    GFxKeyboardState* const state = gfx::KeyboardStateOf(gfx::KeyObjectOf(thisObject)->movieRoot, keyboard);
    return state ? sub_140ded460(state, code) : false;
}

extern "C" void sub_140dbe0c0(const gfx::FunctionCall* call) {
    if (call->argumentCount < 1) {
        GASEnvironment_LogScriptError(call->environment, "Error: KeyIsToggled needs one Argument (the key code)\n");
        return;
    }
    const int code = GASValue_ToInt32(GASFnCall_Arg(call, 0), call->environment);
    const unsigned keyboard = gfx::KeyboardOfCall(call, 2);
    const bool isSet = IsSet(call->thisObject, keyboard, code);
    gfx::Value* const result = call->result;
    GASValue_DropRefs(result);
    result->type = gfx::kBoolean;
    result->boolean = isSet;
}
