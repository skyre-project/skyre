// name: BSResource::`anonymous namespace'::TranslatedPath::TranslatePath  // src: FO4_PDB (?TranslatePath@TranslatedPath@?A0xaf4cad8a@BSResource@@SAXPEBDPEADAEAPEBD2@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 10.9)
// sub_140ed7070 -- copy a path to `out`, turning every '/' or '\' into the canonical separator
// (sub_140ed79c0); *lastSep = just past the last separator seen (or the start), *end = the terminating NUL.
extern "C" char BSResource_QPathSeparator();  // 140ed79c0

// body: MUDCRAB (unmapped/support/FreeFunction_ed7070.cpp)
extern "C" void sub_140ed7070(const char* path /* src: GUESS (high) */, char* out /* src: GUESS (medium) */, const char** lastSep /* src: GUESS (medium) */, const char** end /* src: GUESS (medium) */) {
    const char* lastSepNext = path;  // src: GUESS (medium) start of the component after the last separator
    const char* cur = path;  // src: GUESS (medium) read cursor over the source path
    int ch;  // src: GUESS (medium) current source character
    while ((ch = *cur) != 0) {
        if (ch == 0x2F || ch == 0x5C) {
            lastSepNext = cur + 1;
            *out++ = BSResource_QPathSeparator();  // replacement canonical separator
        } else {
            *out++ = (char)ch;
        }
        ++cur;
    }
    *out = 0;
    *lastSep = lastSepNext;
    *end = cur;
}
