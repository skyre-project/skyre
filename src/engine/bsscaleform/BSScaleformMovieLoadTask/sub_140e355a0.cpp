// CSS display property handler ("inline", "block", "none")
// name: CssDisplayProperty::Apply  // src: GUESS (confidence: medium) (display keyword strings)
#include <stdint.h>
#include <stddef.h>

// Opaque_140e355a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e355a0_ctx;

extern "C" unsigned int G_towlower(unsigned short c);  // 140cfc3e0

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

extern "C" void sub_140e355a0(Opaque_140e355a0_ctx* ctx /* src: GUESS (low) */, TargetArray* targets /* src: GUESS (medium) */, CssTokenArray* tokens /* src: GUESS (medium) */) {
    size_t tokIndex = 0;  // src: GUESS (medium) (skip leading type-2 token)
    if (tokens->data[0].type == 2) {
        if (tokens->size < 2)
            return;
        tokIndex = 1;
    }
    CssToken* tok = &tokens->data[tokIndex];  // src: GUESS (medium)
    int32_t tokenType = tok->type;  // src: GUESS (medium)
    if (tokenType != 0 && (tokenType != 1 || tok->len <= 2))
        return;

    const wchar_t* text = (tokenType == 1) ? (tok->str + 1) : tok->str;  // src: GUESS (medium) (strip quotes when type 1)
    size_t textLen = (tokenType == 1) ? (tok->len - 2) : tok->len;  // src: GUESS (medium)

    uint16_t displayMode = 0;  // src: GUESS (medium) (0=inline,1=block,2=none)
    if (StrncmpCharIter(text, textLen, "inline", 6) != 0) {
        if (StrncmpCharIter(text, textLen, "block", 5) == 0) {
            displayMode = 1;
        } else if (StrncmpCharIter(text, textLen, "none", 4) == 0) {
            displayMode = 2;
        }
    }

    for (size_t i = 0; i < targets->size; ++i) {
        char* target = targets->data[i];
        uint16_t* flags = (uint16_t*)(target + 0x62);  // flags word at +0x62
        *flags = (*flags & 0xE7FF) | (displayMode << 11) | 0x0100;
    }
}
