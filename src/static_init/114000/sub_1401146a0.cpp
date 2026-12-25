// name: CopyConcatenatedString  // src: GUESS (confidence: medium) (copies a3 then Src into a2 at offset a4, null-terminates; a two-part string concatenation)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <string.h>
// operator(): memcpy(a2,a3,a4); memcpy(a2+a4,Src,Size); a2[a4+Size]=0; returns second memcpy result.
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec

extern "C" void* sub_1401146a0(long long unusedArg /* src: GUESS (low) */, char* a2, const void* text /* src: GUESS (low) */, size_t a4, void* Src, size_t Size) {
    char* tail;
    void* result;
    crt_memcpy(a2, text, a4);
    tail = a2 + a4;
    result = crt_memcpy(tail, Src, Size);
    tail[Size] = 0;
    return result;
}
