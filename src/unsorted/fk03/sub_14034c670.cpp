// name: LogTrace  // src: GUESS (confidence: low) (variadic printf-style signature with a format string, body is a no-op, callers are init and load cod)
// sub_14034c670: no-op variadic log/trace stub
#include <stdarg.h>

extern "C" void sub_14034c670(const char* format /* src: GUESS (medium) */, ...) {
    va_list ap;
    va_start(ap, format);
    (void)ap;
    va_end(ap);
}
