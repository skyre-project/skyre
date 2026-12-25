// name: GFxLogBase<GASFnCall>::LogScriptMessage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944; declared void GFxLogBase<GASFnCall>::LogScriptMessage(char const *,...)const)
// Writes a message about a script to the log, if there is one.
#include "gfx_log.h"

struct GASFnCall;

extern "C" gfx::Log* sub_140d0cfd0(const GASFnCall* call);  // GASFnCall::GetLog

extern "C" void sub_140d2bb30(const GASFnCall* self, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    if (gfx::Log* log = sub_140d0cfd0(self))
        log->LogMessageVarg(gfx::kLogScriptMessage, format, arguments);
    va_end(arguments);
}
