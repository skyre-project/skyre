// name: CopyThreeSegments  // src: GUESS (confidence: low) (three chained memcpy calls over contiguous dst offsets, last one tail-called)
// sub_14013fe60: three chained memcpy calls over a contiguous destination; tail-calls the last one.
#include <stddef.h>

extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec

extern "C" void* sub_14013fe60(void* unusedArg /* src: GUESS (low) */, char* a2, char* oldText /* src: GUESS (medium) */, long long oldLength /* src: GUESS (medium) */, size_t Size, void* Src, size_t a7)
{
    crt_memcpy(a2, oldText, Size);
    crt_memcpy(a2 + Size, Src, a7);
    return crt_memcpy(a2 + Size + a7, oldText + Size, (size_t)(oldLength - (long long)Size + 1));
}
