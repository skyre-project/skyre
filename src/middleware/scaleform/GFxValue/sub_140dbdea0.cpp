// name: GASKeyCtorFunction::KeyGetAscii  // src: GUESS (confidence: medium) (ActionScript Key.getAscii: the character code of the controller's last key)
#include "gfx_key.h"

extern "C" void sub_140dbdea0(const gfx::FunctionCall* call) {
    void* const thisObject = call->thisObject;
    const unsigned keyboard = gfx::KeyboardOfCall(call, 1);
    gfx::SetInteger(call->result, gfx::KeyObjectOf(thisObject)->lastKeys[keyboard].asciiCode);
}
