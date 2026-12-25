// name: IsWideStringNotEqualCI  // src: GUESS (confidence: low) (null-aware _wcsicmp inequality test on a dereferenced wide string and a second argument; no caller o)
// sub_140eb1c40: case-insensitive wide-string inequality test on *a1 vs a2 (null-aware).
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);

extern "C" char sub_140eb1c40(const wchar_t** lhsRef /* src: GUESS (medium) */, const wchar_t* rhs /* src: GUESS (medium) */) {
    const wchar_t* lhs = *lhsRef;  // src: GUESS (medium) current string pointed to by lhsRef
    if (!lhs)
        return rhs != 0;
    if (!rhs)
        return 1;
    return _wcsicmp(lhs, rhs) != 0;
}
