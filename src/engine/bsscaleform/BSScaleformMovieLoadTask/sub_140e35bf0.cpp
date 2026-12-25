// name: ProcessCssFontWeight  // src: GUESS (confidence: medium) (parses "normal"/"bold" tokens and sets a font-weight flag 0/1 on each target)
// CSS font-weight property handler ("normal", "bold")
#include <stdint.h>
#include <stddef.h>

// Opaque_140e355a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e355a0_ctx;

extern "C" uint32_t G_towlower(uint32_t c);  // 140cfc3e0
// SetEnabled
extern "C" void GFxTextFormat_SetEnabled(char* self, unsigned char v);  // 140e00240

namespace {

struct CssToken {
    int32_t type;
    int32_t pad;
    const wchar_t* str;
    size_t len;
};

struct CssTokenArray {
    CssToken* data;
    size_t size;
};

struct TargetArray {
    char** data;
    size_t size;
};

__forceinline int StrncmpCharIter(const wchar_t* s1, size_t len1, const char* s2, size_t len2) {
    size_t count = (len1 < len2) ? len1 : len2;
    if (count) {
        size_t orig_count = count;
        uint32_t c1, c2;
        do {
            c1 = G_towlower(*s1++);
            c2 = G_towlower((int)(signed char)*s2++);
            if (!--count || !c1)
                break;
            if (c1 != c2)
                return (int)c1 - (int)c2;
        } while (*s2);
        if (c1 != c2 || (!count && !*s2))
            return (int)c1 - (int)c2;
        return (int)orig_count - (int)len2;
    }
    return -(int)len2;
}

}  // namespace

extern "C" void sub_140e35bf0(Opaque_140e355a0_ctx* ctx /* src: GUESS (low) */, TargetArray* targets /* src: GUESS (medium) */, CssTokenArray* tokens /* src: GUESS (medium) */) {
    // A leading token of type 2 (whitespace/prefix) is skipped when present.
    size_t idx = 0;  // src: GUESS (medium)
    if (tokens->data[0].type == 2) {
        if (tokens->size < 2)
            return;
        idx = 1;
    }
    CssToken* tok = &tokens->data[idx];  // src: GUESS (medium)
    int32_t t = tok->type;
    if (t != 0 && (t != 1 || tok->len <= 2))
        return;

    // Type 1 is a quoted string; strip the surrounding quote characters.
    const wchar_t* p = (t == 1) ? (tok->str + 1) : tok->str;  // src: GUESS (medium)
    size_t len = (t == 1) ? (tok->len - 2) : tok->len;  // src: GUESS (medium)

    if (StrncmpCharIter(p, len, "normal", 6) == 0) {
        for (size_t i = 0; i < targets->size; ++i) {  // src: GUESS (high)
            GFxTextFormat_SetEnabled(targets->data[i], 0);
        }
    } else if (StrncmpCharIter(p, len, "bold", 4) == 0) {
        for (size_t i = 0; i < targets->size; ++i) {  // src: GUESS (high)
            GFxTextFormat_SetEnabled(targets->data[i], 1);
        }
    }
}
