// name: operator==  // src: GUESS (confidence: high) (compares a C string with a BSFixedString through _stricmp, null equal to null)
// sub_140eb1300 -- case-insensitive equality of C string `a` against string pointer *b (null == null).
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" bool sub_140eb1300(const char* text /* src: GUESS (medium) */, const char** textRef /* src: GUESS (medium) */) {
    const char* s = *textRef;  // src: GUESS (medium)
    if (!s) return text == 0;
    if (text) return _stricmp(s, text) == 0;
    return false;
}
