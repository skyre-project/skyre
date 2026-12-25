// name: GAS_InvokeParsed_140d26f10  // src: GUESS (confidence: high) (finds a function by its path and passes everything on to GAS_InvokeParsed)
// Calls an ActionScript function that is known by its path, with arguments that a format describes. Returns false if it does not exist.
#include "gfx_invoke.h"
#include <stdarg.h>

extern "C" bool GAS_InvokeParsed_26aa0(const gfx::Value* function, gfx::Value* result, void* thisObject, gfx::Environment* environment,
                                       const char* format, va_list arguments, const char* name);  // GAS_InvokeParsed

extern "C" bool sub_140d26f10(const char* name, gfx::Value* result, void* thisObject, gfx::Environment* environment, const char* format,
                              va_list arguments) {
    return gfx::InvokeByName(name, thisObject, environment, [=](const gfx::Value* function, void* object) {
        return GAS_InvokeParsed_26aa0(function, result, object, environment, format, arguments, name);
    });
}
