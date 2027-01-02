// name: GASIme::OnIMEConversion_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastIMEConversion queues it)
// sub_140dd5790: fetch +0x30 ptr, lookup/fill into local, drop refcount at +0x10 and free if zero.
#include "gfx_fn_call.h"
#include "types/GASFnCall.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"

extern "C" void GASValue_ToStringImpl(const gfx::Value* value, gfx::ActionStringNode** text, void* environment, int precision,
                                      bool isDebug);  // GASValue::ToStringImpl
extern "C" void GASIme_BroadcastOnIMEComposition(void* environment, gfx::ActionStringNode* const* imeName);  // 140dd1d80: GASIme::BroadcastOnSetIMEName

extern "C" void sub_140dd5790(const gfx::FunctionCall* call) {
    void* environment = call->environment;
    if (!environment)
        return;
    const gfx::Value* argument = GASFnCall_Arg(call, 0);
    gfx::ActionStringNode* imeName;
    GASValue_ToStringImpl(argument, &imeName, environment, -1, false);
    GASIme_BroadcastOnIMEComposition(call->environment, &imeName);
    gfx::ReleaseString(imeName);
}
