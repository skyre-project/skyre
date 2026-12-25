// name: GASIme_SetIMEName  // src: GUESS (confidence: low) (an ActionScript function: passes its first argument on to GASIme::BroadcastOnSetIMEName)
// Called from ActionScript: tells all listeners the name of the input method.
#include "gfx_fn_call.h"

extern "C" void GASValue_ToStringImpl(const gfx::Value* value, gfx::ActionStringNode** text, void* environment, int precision,
                                      bool isDebug);  // GASValue::ToStringImpl
extern "C" void GASIme_BroadcastOnSetIMEName(void* environment, gfx::ActionStringNode* const* imeName);  // 140dd25d0: GASIme::BroadcastOnSetIMEName

extern "C" void sub_140dd58f0(const gfx::FunctionCall* call) {
    void* environment = call->environment;
    if (!environment)
        return;
    const gfx::Value* argument = GASFnCall_Arg(call, 0);
    gfx::ActionStringNode* imeName;
    GASValue_ToStringImpl(argument, &imeName, environment, -1, false);
    GASIme_BroadcastOnSetIMEName(call->environment, &imeName);
    gfx::ReleaseString(imeName);
}
