// name: IsDDXFilename  // src: GUESS (confidence: medium) (scans for last '.', then _stricmp's the extension against a "ddx" constant)
#include <string.h>
#include "global_names.h"
// sub_140ef34a0: returns true if the extension after the last '.' in the string is "ddx" (case-insensitive).
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" char str_141a49100[];

extern "C" bool sub_140ef34a0(char* path /* src: GUESS (high) */) {
    int prevChar;  // src: GUESS (medium) previous character, sign-extended
    char* extStart;  // src: GUESS (medium) pointer just past the last '.' seen
    char* cursor;  // src: GUESS (medium) pointer to the current character
    prevChar = (signed char)*path;
    extStart = 0;
    if (!*path)
        return false;
    do {
        cursor = ++path;
        if (prevChar != 0x2E)
            cursor = extStart;
        prevChar = (signed char)*path;
        extStart = cursor;
    } while (*path);
    return cursor && !_stricmp(cursor, str_ddx);
}
