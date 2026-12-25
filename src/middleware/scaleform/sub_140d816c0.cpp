// name: GFxLogBase<GFxLog>::LogWarning  // src: GUESS (confidence: high) (passes its printf arguments on with the message type 0x11, Log_Warning)
#include "gfx_log.h"

extern "C" void sub_140d816c0(void* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    gfx::LogOfBase(self)->LogMessageVarg(gfx::kLogWarning, format, arguments);
    va_end(arguments);
}
