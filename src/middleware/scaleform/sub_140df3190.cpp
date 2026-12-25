// name: GFxLogBase<GFxLog>::LogMessage  // src: GUESS (confidence: high) (passes its printf arguments on with the message type 0x12, Log_Message)
#include "gfx_log.h"

extern "C" void sub_140df3190(void* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    gfx::LogOfBase(self)->LogMessageVarg(gfx::kLogMessage, format, arguments);
    va_end(arguments);
}
