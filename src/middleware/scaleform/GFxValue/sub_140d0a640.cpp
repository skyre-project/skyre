// name: GFxLogBase<GFxLog>::LogScriptError  // src: GUESS (confidence: high) (passes its printf arguments on with the message type 0x20, Log_ScriptError)
#include "gfx_log.h"

extern "C" void sub_140d0a640(void* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    gfx::LogOfBase(self)->LogMessageVarg(gfx::kLogScriptError, format, arguments);
    va_end(arguments);
}
