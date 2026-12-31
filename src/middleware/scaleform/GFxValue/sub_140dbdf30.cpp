// name: GASKeyCtorFunction::KeyGetCode  // src: GUESS (confidence: medium) (ActionScript Key.getCode: the code of the controller's last key)
#include "gfx_key.h"

extern "C" void sub_140dbdf30(const gfx::FunctionCall* call) {
    void* const thisObject = call->thisObject;
    const unsigned keyboard = gfx::KeyboardOfCall(call, 1);
    gfx::SetInteger(call->result, gfx::KeyObjectOf(thisObject)->lastKeys[keyboard].code);
}
