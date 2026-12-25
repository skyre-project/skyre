// name: MatchNameNoCase  // src: GUESS (confidence: low) (null-aware _wcsicmp of *ppName against String2; no owning class visible)
// sub_140eb1c80: case-insensitive wide-string match of *ppName against expected (null-aware)
#include <string.h>
#include <windows.h>

extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);

extern "C" bool sub_140eb1c80(wchar_t* expected /* src: GUESS (medium) */, const wchar_t** ppName /* src: GUESS (medium) */) {
    if (*ppName) {
        if (expected)
            return _wcsicmp(*ppName, expected) == 0;  // src: GUESS (low)
        return false;
    }
    return expected == nullptr;  // src: GUESS (low)
}
