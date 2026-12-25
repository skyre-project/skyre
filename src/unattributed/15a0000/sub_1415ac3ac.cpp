// name: VarArgsFormatToStream  // src: GUESS (confidence: low) (variadic wrapper ORs bit 0 into global options, then forwards stream, format and varargs to a format)
#include "skd_ints.h"

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long, void*, const char*, void*, char*);  // 1415b9d6c

extern "C" int sub_1415ac3ac(void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, ...) {
    char* varArgs = (char*)&format + sizeof(void*);  // src: GUESS (medium) first vararg slot after format
    u64* flagsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (low) global options block
    // OR bit 0 into the stored flags before forwarding
    return crt_stdio_common_vfscanf(*flagsPtr | 1ULL, stream, format, nullptr, varArgs);
}
