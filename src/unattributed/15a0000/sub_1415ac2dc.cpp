// name: LogFormattedMessage  // src: GUESS (confidence: low) (varargs wrapper fetches global options via sub_1402d6b10, forwards stream, fmt and va_list to sub_14)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ac2dc: varargs wrapper; options = *sub_1402d6b10(); forwards to sub_1415b9d6c(options, stream, fmt, loc, va)

// Opaque_1415ac2dc_loc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac2dc_loc;

extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long opts, void* stream, const char* fmt, void* loc, char* ap);  // 1415b9d6c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfscanf_options_list(void* stream, const char* format, void* locale, char* list) {
    return crt_stdio_common_vfscanf(*crt_local_stdio_scanf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanNarrowStream_15ac05c.cpp)
extern "C" int sub_1415ac2dc(void* stream, const char* fmt, Opaque_1415ac2dc_loc* loc, ...) {
    va_list args;
    va_start(args, loc);
    const int result = vfscanf_options_list(stream, fmt, loc, args);
    va_end(args);
    return result;
}
