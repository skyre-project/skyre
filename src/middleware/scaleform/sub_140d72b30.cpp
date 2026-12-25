// name: IsSpace  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.701; declared bool IsSpace(GStringDataPtr))
// True if the UTF-8 text has nothing but white space. Which characters are white space is in a table of bits: the first 256 numbers
// tell for every 256 characters that none (0) or all (1) are, or where their 16 words with one bit for each character start.
#include "types/GStringDataPtr.h"
#include "global_names.h"  // global names

extern "C" const unsigned short DAT_141a25360[];
extern "C" unsigned Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** text);  // 140d048a0: reads the next character

static __forceinline bool IsSpaceCharacter(unsigned short character) {
    constexpr unsigned kNone = 0;
    constexpr unsigned kAll = 1;
    const unsigned place = Table_IsUnicodeWordChar[character >> 8];
    if (place == kNone || place == kAll)
        return place == kAll;
    return (Table_IsUnicodeWordChar[place + (character >> 4 & 0xF)] >> (character & 0xF) & 1) != 0;
}

extern "C" bool sub_140d72b30(const GStringDataPtr* text) {
    const char* position = text->pStr;
    const char* end = position + text->Size;
    if (position == end)
        return true;
    do {
        const unsigned character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&position);
        if (character == 0 || !IsSpaceCharacter((unsigned short)character))
            return false;
    } while (position < end);
    return true;
}
