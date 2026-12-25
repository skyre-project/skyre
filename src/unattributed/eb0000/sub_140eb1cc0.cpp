// name: IsNameDifferentCI  // src: GUESS (confidence: low) (wcsicmp of *name vs String2, returns true when they differ, null-aware; no callers)
// sub_140eb1cc0: returns whether *a2 differs (case-insensitive) from String2, with null handling.
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
extern "C" bool sub_140eb1cc0(wchar_t* String2 /* src: GUESS (medium) */, const wchar_t** name /* src: GUESS (medium) */) {
    const wchar_t* value = *name;  // src: GUESS (medium)
    if (value) {
        if (String2)
            return _wcsicmp(value, String2) != 0;
        return true;
    }
    return String2 != nullptr;
}
