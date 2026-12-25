// name: GFxLogBase::LogParseAction  // src: GUESS (confidence: medium) (takes a format and arguments and does nothing in this build; the action loaders call it)
// sub_140d2b8d0: empty variadic log/trace sink (a1, a2, ...): the compiler homes the unnamed R8/R9 and does nothing.
#include <stdarg.h>
// Opaque_140d2b8d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d2b8d0_a1;

extern "C" void sub_140d2b8d0(Opaque_140d2b8d0_a1* a1, const char* a2, ...) {
    va_list ap;
    va_start(ap, a2);
    va_end(ap);
}
