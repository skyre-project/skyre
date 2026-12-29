// name: GFxLogBase::LogParseAction  // src: GUESS (confidence: high) (empty variadic log function; only action buffer readers call it, with offsets)
// sub_140d2b8f0: cloned from sub_140d2b810 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140d2b8f0 -- Scaleform GFx variadic log/trace stub (a1, fmt, ...): the body does nothing (release build drops the
// message) but retail still spills the register-passed varargs (r8/r9).
#include "skd_ints.h"
#include <stdarg.h>
extern "C" void sub_140d2b8f0(s64 a1, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
}
