// name: GASIme::OnSetSupportedIMEs_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastSetSupportedIMEs queues it)
// sub_140dd5960: if a1->+0x30 is set, resolve a sub-object, fill an out-ref, then drop one ref and release at zero.
#include "gfx_fn_call.h"
#include "types/GASFnCall.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

extern "C" void GASValue_ToStringImpl(const gfx::Value* value, gfx::ActionStringNode** text, void* environment, int precision,
                                      bool isDebug);  // GASValue::ToStringImpl
extern "C" void GASIme_BroadcastOnSetSupportedIMEs(void* environment, gfx::ActionStringNode* const* imeName);  // 140dd2810: GASIme::BroadcastOnSetIMEName

extern "C" void sub_140dd5960(const gfx::FunctionCall* call) {
    void* environment = call->environment;
    if (!environment)
        return;
    const gfx::Value* argument = GASFnCall_Arg(call, 0);
    gfx::ActionStringNode* imeName;
    GASValue_ToStringImpl(argument, &imeName, environment, -1, false);
    GASIme_BroadcastOnSetSupportedIMEs(call->environment, &imeName);
    gfx::ReleaseString(imeName);
}
