// name: bnet::Utf8ToWide  // src: GUESS (confidence: medium) (wrapper over mbsrtowcs_s; returns converted length - 1, or (size_t)-1 on error)
// sub_14128eb40: wrapper over mbsrtowcs_s; returns converted length - 1, or (size_t)-1 on error.
#include <stddef.h>

extern "C" __declspec(dllimport) int mbsrtowcs_s(size_t* retval, wchar_t* dst, size_t size,
                                                 const char** psrc, size_t len, void* ps);

extern "C" size_t sub_14128eb40(wchar_t* Dst, size_t Size, char* source /* src: GUESS (medium) */, size_t N) {
    size_t Retval = 0;
    char* PSrc = source;
    if (mbsrtowcs_s(&Retval, Dst, Size, (const char**)&PSrc, N, nullptr))
        return -1;
    return Retval - 1;
}
