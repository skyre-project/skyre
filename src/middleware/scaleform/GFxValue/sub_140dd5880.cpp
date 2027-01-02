// name: GASIme::OnSetCurrentInputLang_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastSetCurrentInputLanguage queues it)
// sub_140dd5880: if this->+0x30 is set, resolve a handle, call sub_140d0ead0/sub_140dd2390, then drop refcount at +0x10 and destroy on zero.
#include "gfx_fn_call.h"
#include "types/GASFnCall.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"

extern "C" void GASValue_ToStringImpl(const gfx::Value* value, gfx::ActionStringNode** text, void* environment, int precision,
                                      bool isDebug);  // GASValue::ToStringImpl
extern "C" void GASIme_BroadcastOnSetCurrentInputLang(void* environment, gfx::ActionStringNode* const* imeName);  // 140dd2390: GASIme::BroadcastOnSetIMEName

extern "C" void sub_140dd5880(const gfx::FunctionCall* call) {
    void* environment = call->environment;
    if (!environment)
        return;
    const gfx::Value* argument = GASFnCall_Arg(call, 0);
    gfx::ActionStringNode* imeName;
    GASValue_ToStringImpl(argument, &imeName, environment, -1, false);
    GASIme_BroadcastOnSetCurrentInputLang(call->environment, &imeName);
    gfx::ReleaseString(imeName);
}
