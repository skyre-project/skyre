// name: CopyTrimmed  // src: GUESS (confidence: high) (copies a part of a text without the spaces around it)
// Copies `length` characters of a text without the blanks at both ends. The result is empty if the part is too long, blank or
// does not fit.
#include <string.h>

extern "C" bool BSStringUtilities_FindStrippedEnds(const char* text, unsigned long long* first, unsigned long long* last);  // 140ce7820: StringGetTrimmedBounds

extern "C" bool sub_140bdcce0(char* to, const char* from, unsigned int length, int toBytes) {
    char part[0x80];
    to[0] = '\0';
    if (length >= sizeof(part) - 1) return false;
    strncpy_s(part, (size_t)length + 1, from, length);
    part[length] = '\0';

    unsigned long long first, last;
    if (!BSStringUtilities_FindStrippedEnds(part, &first, &last)) return false;
    const unsigned long long trimmedLength = last - first + 1;
    if (trimmedLength >= (unsigned int)(toBytes - 1)) return false;
    strncpy_s(to, trimmedLength + 1, &part[first], trimmedLength);
    to[trimmedLength] = '\0';
    return true;
}
