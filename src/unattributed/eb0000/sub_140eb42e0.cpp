// name: StandardizeTexturePath  // src: FO4_PDB (order: between 140eb4250 and 140eb4380; position, no other candidate close, 2 direct neighbours paired; FO4 size 140, here 150)
// sub_140eb42e0: strip optional drive letter, leading '\\' and "data\\" from String1, append remainder to String, lowercase it; returns 1.
#include <string.h>
#include <stddef.h>

extern "C" char sub_140eb42e0(char* String1 /* src: GUESS (medium) */, char* String /* src: GUESS (medium) */, int destSize /* src: GUESS (medium) */) {
    char* p;  // src: GUESS (medium) (path cursor, past drive letter when present)
    size_t size;  // src: GUESS (medium) (destSize widened for the CRT calls)
    int offset;  // src: GUESS (medium) (byte offset into String1)
    const char* afterSep;  // src: GUESS (low) (candidate start after a leading separator)
    *String = 0;
    p = String1 + 3;
    size = destSize;
    if (String1[1] != 0x3A)
        p = String1;
    offset = (int)(long long)p;
    if (*p == 0x5C)
        offset = (int)(long long)p + 1;
    afterSep = p + 1;
    if (*p != 0x5C)
        afterSep = p;
    if (!_strnicmp(afterSep, "data\\", 5u))
        offset += 5;
    strcat_s(String, (unsigned int)size, &String1[offset - (int)(long long)String1]);
    _strlwr_s(String, size);
    return 1;
}
