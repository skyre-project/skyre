// name: bnet::WideToUtf8  // src: GUESS (confidence: medium) (wrapper around wcsrtombs_s returning converted length - 1, or -1 on error)
// sub_14128f120: wrapper around wcsrtombs_s returning converted length - 1, or -1 on error
#include <stddef.h>
extern "C" __declspec(dllimport) int wcsrtombs_s(size_t*, char*, size_t, const wchar_t**, size_t, void*);
extern "C" size_t sub_14128f120(char* Dst, size_t SizeInBytes, wchar_t* source /* src: GUESS (medium) */, size_t Size) {
    size_t ret = 0;
    if (wcsrtombs_s(&ret, Dst, SizeInBytes, (const wchar_t**)&source, Size, nullptr))
        return -1;
    return ret - 1;
}
