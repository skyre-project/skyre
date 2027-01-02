// name: GASIme::OnSwitchLanguage_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastSwitchLanguage queues it)
// sub_140dd5a40: if obj->+0x30 is set, resolve a handle via sub_140d0c7f0/0ead0, release it through sub_140dd2c90, and free the object when its refcount hits zero.
#include "gfx_fn_call.h"
#include "types/GASFnCall.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

extern "C" void GASValue_ToStringImpl(const gfx::Value* value, gfx::ActionStringNode** text, void* environment, int precision,
                                      bool isDebug);  // GASValue::ToStringImpl
extern "C" void GASIme_BroadcastOnSwitchLanguage(void* environment, gfx::ActionStringNode* const* imeName);  // 140dd2c90: GASIme::BroadcastOnSetIMEName

extern "C" void sub_140dd5a40(const gfx::FunctionCall* call) {
    void* environment = call->environment;
    if (!environment)
        return;
    const gfx::Value* argument = GASFnCall_Arg(call, 0);
    gfx::ActionStringNode* imeName;
    GASValue_ToStringImpl(argument, &imeName, environment, -1, false);
    GASIme_BroadcastOnSwitchLanguage(call->environment, &imeName);
    gfx::ReleaseString(imeName);
}
