// name: TokenizeAndHash  // src: GUESS (confidence: high) (cuts the next token off a text and works out its CRC-16 without case on the way)
// Finds the next token of a text, ends it with a zero and gives back its length, its hash and where the rest begins.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;  // the module's TLS index
extern "C" const unsigned short DAT_141a41960[256];  // the CRC-16 table

namespace {
struct ThreadData {  // the module's TLS block  src: SHAPE
    unsigned char _pad_0[0x780];
    char isSeparator[0x80];  // 780  by character; used only during the call
};

__forceinline void Mark(char* isSeparator, const char* separators, char value) {
    if (separators)
        for (; *separators; ++separators) isSeparator[(int)*separators] = value;
}
}

extern "C" unsigned sub_140eb2950(unsigned* hash, char** token, char** rest, char* text, const char* separators) {
    char* isSeparator = ((ThreadData**)__readgsqword(0x58))[g_tls_index]->isSeparator;
    unsigned crc = 0;
    unsigned length = 0;
    Mark(isSeparator, separators, 1);
    while (*text && isSeparator[(int)*text])
        ++text;
    if (!*text) {
        *rest = nullptr;
        *token = nullptr;
    } else {
        char* const begin = text;
        while (*text && !isSeparator[(int)*text]) {
            const int character = *text++;
            const int upper = (unsigned)(character - 'a') <= 'z' - 'a' ? character - 0x20 : character;
            crc = Table_TokenizeAndHash[(unsigned char)(upper ^ crc)] ^ (crc >> 8);
            ++length;
        }
        const bool isLast = !*text;
        *rest = isLast ? nullptr : text + 1;
        *token = begin;
        if (!isLast)
            begin[length] = '\0';
    }
    Mark(isSeparator, separators, 0);
    *hash = crc;
    return length;
}
