// name: GAS_Invoke_140d268e0  // src: GUESS (confidence: high) (finds a function by its path and passes everything on to GAS_Invoke)
// Calls an ActionScript function that is known by its path. Returns false if it does not exist.
#include "gfx_invoke.h"

extern "C" bool sub_140d268e0(const char* name, gfx::Value* result, void* thisObject, gfx::Environment* environment, int argumentCount,
                              int firstArgument) {
    return gfx::InvokeByName(name, thisObject, environment, [=](const gfx::Value* function, void* object) {
        return GAS_Invoke_26750(function, result, object, environment, argumentCount, firstArgument, name);
    });
}
