// name: GFxLogBase<GFxLog>::LogScriptWarning  // src: GUESS (confidence: high) (passes its printf arguments on with the message type 0x21, Log_ScriptWarning)
#include "gfx_log.h"

extern "C" void sub_140d4c2b0(void* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    gfx::LogOfBase(self)->LogMessageVarg(gfx::kLogScriptWarning, format, arguments);
    va_end(arguments);
}
