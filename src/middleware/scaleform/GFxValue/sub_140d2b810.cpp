// name: GFxLogBase::LogAction  // src: GUESS (confidence: medium) (takes a format and arguments and does nothing in this build; the action functions call it)
// sub_140d2b810 -- Scaleform GFx variadic log/trace stub (a1, fmt, ...): the body does nothing (release build drops the
// message) but retail still spills the register-passed varargs (r8/r9).
#include "skd_ints.h"
#include <stdarg.h>
extern "C" void sub_140d2b810(s64 a1, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
}
