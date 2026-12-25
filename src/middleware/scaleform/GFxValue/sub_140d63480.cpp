// name: GFxLogBase<GFxStream>::LogError  // src: SCALEFORM_SDK (called from a matched function 0.944; declared void GFxLogBase<GFxStream>::LogError(char const *,...)const)
// Writes an error to the stream's log, if it has one.
#include "gfx_log.h"

extern "C" gfx::Log* GFxStream_GetPLog(void* logBase);  // 140d78110: GFxStream::GetLog

extern "C" void sub_140d63480(void* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    if (gfx::Log* log = GFxStream_GetPLog(self))
        log->LogMessageVarg(gfx::kLogError, format, arguments);
    va_end(arguments);
}
