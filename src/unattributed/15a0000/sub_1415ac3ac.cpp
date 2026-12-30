// name: VarArgsFormatToStream  // src: GUESS (confidence: low) (variadic wrapper ORs bit 0 into global options, then forwards stream, format and varargs to a format)
#include "skd_ints.h"
#include <stdarg.h>

extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long, void*, const char*, void*, char*);  // 1415b9d6c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfscanf_options1_list(void* stream, const char* format, void* locale, char* list) {
    return crt_stdio_common_vfscanf(*crt_local_stdio_scanf_options() | 1, stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanNarrowStream_15ac05c.cpp)
extern "C" int sub_1415ac3ac(void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, format);
    const int result = vfscanf_options1_list(stream, format, nullptr, args);
    va_end(args);
    return result;
}
