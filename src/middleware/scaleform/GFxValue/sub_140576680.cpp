// name: ImageRequest_IsNamed  // src: GUESS (confidence: medium) (compares the image's name with a text without case; an unset name equals an empty text)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140576680: name-match check via sub_14116f610 + _stricmp, returns bool in al
#include <string.h>

extern "C" char* ImageRequest_GetName(char* a);  // 14116f610

extern "C" bool sub_140576680(char* a1, const char* a2) {
    char* requestName = ImageRequest_GetName(a1);
    if (requestName && *requestName) {
        char* v5 = ImageRequest_GetName(a1);
        if (_stricmp(v5, a2) == 0)
            return true;
    }
    char* secondName = ImageRequest_GetName(a1);
    if (secondName && *secondName)
        return false;
    if (a2 && *a2)
        return false;
    return true;
}
