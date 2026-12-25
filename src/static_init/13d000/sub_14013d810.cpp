// name: std::_Traits_find_first_not_of<std::char_traits<char>>  // src: GUESS (confidence: medium) (memchr over the set for every character; the start argument is never read, retail's callers pass 0)
// Index of the first character of the text that is not in the set, or npos.
#include <stddef.h>

extern "C" const void* crt_memchr(const void* block, int value, size_t size);  // 1415a9828: memchr

extern "C" size_t sub_14013d810(const char* text, size_t textLength, size_t /*start*/, const char* set, size_t setLength) {
    const size_t npos = (size_t)-1;
    if (textLength == 0)
        return npos;
    const char* end = text + textLength;  // src: GUESS (high)
    for (const char* at = text; at < end; ++at) {  // src: GUESS (high)
        if (!crt_memchr(set, *at, setLength))
            return at - text;
    }
    return npos;
}
