// name: BSStringT_EqualsIgnoreCase  // src: GUESS (confidence: low) (dereferences a wchar_t** handle, then compares via _wcsicmp with null checks)
// Case-insensitive wide-string equality with null handling (wrapper around _wcsicmp).
extern "C" __declspec(dllimport) int _wcsicmp(const wchar_t* a, const wchar_t* b);

extern "C" bool sub_140eb1c00(const wchar_t** ppString /* src: GUESS (low) */, const wchar_t* other /* src: GUESS (medium) */) {
    const wchar_t* str = *ppString;  // src: GUESS (medium)
    if (!str)
        return other == 0;  // src: GUESS (low)
    if (other)
        return _wcsicmp(str, other) == 0;  // src: GUESS (low)
    return false;
}
