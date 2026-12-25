// name: GFxLogBase<GFxStream>::LogWarning  // src: SCALEFORM_SDK (called from a matched function 0.944; declared void GFxLogBase<GFxStream>::LogWarning(char const *,...)const)
// Writes a warning to the stream's log, if it has one.
#include "gfx_log.h"

extern "C" gfx::Log* GFxStream_GetPLog(void* logBase);  // 140d78110: GFxStream::GetLog

extern "C" void sub_140d81700(void* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    if (gfx::Log* log = GFxStream_GetPLog(self))
        log->LogMessageVarg(gfx::kLogWarning, format, arguments);
    va_end(arguments);
}
