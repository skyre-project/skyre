// name: GFxLogBase<GFxCharacter>::LogScriptError  // src: GUESS (confidence: medium) (asks the object 0x18 bytes before for its log and passes the printf arguments on with the type 0x20)
// Writes an error of a script to the log, if there is one.
#include "gfx_log.h"

extern "C" void sub_140d36170(char* logBase, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    char* object = logBase ? logBase - 0x18 : nullptr;
    auto getLog = *(gfx::Log * (**)(void*))(*(char**)object + 0x150);
    if (gfx::Log* log = getLog(object))
        log->LogMessageVarg(gfx::kLogScriptError, format, arguments);
    va_end(arguments);
}
