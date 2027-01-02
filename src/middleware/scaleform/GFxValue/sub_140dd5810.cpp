// name: GASIme::OnSetConversionStatus_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastSetConversionStatus queues it)
// sub_140dd5810: conditional sub-object release; decrements refcount at +0x10 and frees via sub_140d0a7e0 on zero.
#include "gfx_fn_call.h"
#include "types/GASFnCall.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"

extern "C" void GASValue_ToStringImpl(const gfx::Value* value, gfx::ActionStringNode** text, void* environment, int precision,
                                      bool isDebug);  // GASValue::ToStringImpl
extern "C" void GASIme_BroadcastOnSetConversionMode(void* environment, gfx::ActionStringNode* const* imeName);  // 140dd2150: GASIme::BroadcastOnSetIMEName

extern "C" void sub_140dd5810(const gfx::FunctionCall* call) {
    void* environment = call->environment;
    if (!environment)
        return;
    const gfx::Value* argument = GASFnCall_Arg(call, 0);
    gfx::ActionStringNode* imeName;
    GASValue_ToStringImpl(argument, &imeName, environment, -1, false);
    GASIme_BroadcastOnSetConversionMode(call->environment, &imeName);
    gfx::ReleaseString(imeName);
}
