// name: Warning  // src: GUESS (confidence: medium) (empty printf-style function; callers pass editor style error texts about data problems)
// sub_14034c670: no-op variadic log/trace stub
#include <stdarg.h>

extern "C" void sub_14034c670(const char* format /* src: GUESS (medium) */, ...) {
    va_list ap;
    va_start(ap, format);
    (void)ap;
    va_end(ap);
}
