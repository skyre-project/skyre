// name: GFxLogBase<GASFnCall>::LogScriptWarning  // src: SCALEFORM_SDK (called from a matched function 0.944; declared void GFxLogBase<GASFnCall>::LogScriptWarning(char const *,...)const)
// Writes a warning about a script to the log, if there is one.
#include "gfx_log.h"

struct GASFnCall;

extern "C" gfx::Log* sub_140d0cfd0(const GASFnCall* call);  // GASFnCall::GetLog

extern "C" void sub_140dc2d80(const GASFnCall* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    if (gfx::Log* log = sub_140d0cfd0(self))
        log->LogMessageVarg(gfx::kLogScriptWarning, format, arguments);
    va_end(arguments);
}
