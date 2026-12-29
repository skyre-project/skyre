// name: ApplyCssFontStyle  // src: GUESS (confidence: medium) (matches "normal"/"italic" tokens and sets a per-target italic flag via sub_140e00740)
// CSS font-style property handler ("normal", "italic")
#include <stdint.h>
#include <stddef.h>

// Opaque_140e355a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e355a0_ctx;

extern "C" uint32_t G_towlower(uint32_t c);  // 140cfc3e0
extern "C" void GFxTextFormat_SetItalic(char* self, unsigned char v);  // 140e00740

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
    char** data;  // src: GUESS (medium) (targets are SetOptionBit1 receivers)
    size_t size;
};

__forceinline int StrncmpCharIter(const wchar_t* s1 /* src: GUESS (high) */, size_t len1 /* src: GUESS (high) */, const char* s2 /* src: GUESS (high) */, size_t len2 /* src: GUESS (high) */) {
    size_t count = (len1 < len2) ? len1 : len2;  // src: GUESS (medium) (shorter of the two lengths)
    if (count) {
        size_t orig_count = count;  // src: GUESS (medium) (saved length for the final comparison)
        uint32_t c1, c2;  // src: GUESS (medium) (case-folded characters being compared)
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

extern "C" void sub_140e35a20(Opaque_140e355a0_ctx* ctx /* src: GUESS (low) (parameter is never read) */, TargetArray* targets /* src: GUESS (medium) */, CssTokenArray* tokens /* src: GUESS (medium) */) {
    size_t idx = 0;  // src: GUESS (medium) (index of the value token after a leading type-2 token)
    if (tokens->data[0].type == 2) {
        if (tokens->size < 2)
            return;
        idx = 1;
    }
    CssToken* tok = &tokens->data[idx];  // src: GUESS (medium) (the value token)
    int32_t tokType = tok->type;  // src: GUESS (high) (token type 0/1 checked below)
    if (tokType != 0 && (tokType != 1 || tok->len <= 2))
        return;

    const wchar_t* text = (tokType == 1) ? (tok->str + 1) : tok->str;  // src: GUESS (medium) (quoted token strips quotes)
    size_t textLen = (tokType == 1) ? (tok->len - 2) : tok->len;  // src: GUESS (medium) (quoted token strips quotes)

    if (StrncmpCharIter(text, textLen, "normal", 6) == 0) {
        for (size_t i = 0; i < targets->size; ++i) {  // src: GUESS (high) (loop index over targets)
            GFxTextFormat_SetItalic(targets->data[i], 0);
        }
    } else if (StrncmpCharIter(text, textLen, "italic", 6) == 0) {
        for (size_t i = 0; i < targets->size; ++i) {  // src: GUESS (high) (loop index over targets)
            GFxTextFormat_SetItalic(targets->data[i], 1);
        }
    }
}
