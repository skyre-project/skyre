// name: std::string_view::find_first_of  // src: GUESS (confidence: high) (_Traits_find_first_of for one-byte characters: a 256-entry table of the wanted set)
// Finds the first character at or after `start` that is one of the wanted ones. Returns its index, or npos.
#include <stddef.h>

extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset

extern "C" size_t sub_14013c470(const unsigned char* text, size_t textSize, size_t start, const unsigned char* wanted, size_t wantedCount) {
    const size_t npos = (size_t)-1;
    if (wantedCount == 0 || start >= textSize)
        return npos;

    unsigned char isWanted[256];
    crt_memset(isWanted, 0, sizeof(isWanted));
    const unsigned char* wantedEnd = wanted + wantedCount;
    for (const unsigned char* character = wanted; character < wantedEnd; ++character)
        isWanted[*character] = true;

    const unsigned char* textEnd = text + textSize;
    for (const unsigned char* character = text + start; character < textEnd; ++character) {
        if (isWanted[*character])
            return character - text;
    }
    return npos;
}
