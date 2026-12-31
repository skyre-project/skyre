// gfx_key.h -- what the functions of ActionScript's Key object have in common.
#pragma once
#include "gfx_environment.h"
#include "gfx_focus.h"
#include "types/GASKeyCtorFunction.h"

struct GFxKeyboardState;

namespace gfx {

__forceinline GASKeyCtorFunction* KeyObjectOf(void* thisObject) {
    return thisObject ? (GASKeyCtorFunction*)((char*)thisObject - kInterfaceOffset) : nullptr;
}

// The number of the keyboard that a script passes behind the other arguments. That argument only exists if the extensions of the player
// are switched on; without it, the first keyboard is meant.
__forceinline unsigned KeyboardOfCall(const FunctionCall* call, int minArguments) {
    constexpr size_t kExtensionsFlag = 0x558;  // in the global context
    unsigned keyboard = 0;
    auto* const environment = (Environment*)call->environment;
    if (environment->strings.globalContext[kExtensionsFlag] == 1 && call->argumentCount >= minArguments)
        keyboard = GASValue_ToUInt32(GASFnCall_Arg(call, minArguments - 1), environment);
    return keyboard;
}

constexpr unsigned kNumKeyboards = 4;

// The state of one of the keyboards of a movie.
__forceinline GFxKeyboardState* KeyboardStateOf(GFxMovieRoot* root, unsigned keyboard) {
    constexpr size_t kKeyboardStates = 0xA80;  // in the movie's root
    constexpr size_t kStateSize = 0x688;
    return (GFxKeyboardState*)((char*)root + kKeyboardStates + keyboard * kStateSize);
}

}  // namespace gfx
