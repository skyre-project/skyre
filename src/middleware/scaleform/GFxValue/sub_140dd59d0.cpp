// name: GASIme::OnSetSupportedLanguages_FnCall  // src: GUESS (confidence: low) (takes the first argument's text and calls the broadcast function; BroadcastSetSupportedLanguages queues it)
// sub_140dd59d0: if a1->+0x30 is non-null, resolve via sub_140d0c7f0/0ead0, then release refcount and call sub_140d0a7e0 on zero.
#include "gfx_fn_call.h"
#include "types/GASFnCall.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"

extern "C" void GASValue_ToStringImpl(const gfx::Value* value, gfx::ActionStringNode** text, void* environment, int precision,
                                      bool isDebug);  // GASValue::ToStringImpl
extern "C" void GASIme_BroadcastOnSetSupportedLanguages(void* environment, gfx::ActionStringNode* const* imeName);  // 140dd2a50: GASIme::BroadcastOnSetIMEName

extern "C" void sub_140dd59d0(const gfx::FunctionCall* call) {
    void* environment = call->environment;
    if (!environment)
        return;
    const gfx::Value* argument = GASFnCall_Arg(call, 0);
    gfx::ActionStringNode* imeName;
    GASValue_ToStringImpl(argument, &imeName, environment, -1, false);
    GASIme_BroadcastOnSetSupportedLanguages(call->environment, &imeName);
    gfx::ReleaseString(imeName);
}
