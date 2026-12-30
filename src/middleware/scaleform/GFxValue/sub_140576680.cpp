// name: ImageRequest_IsNamed  // src: GUESS (confidence: medium) (compares the image's name with a text without case; an unset name equals an empty text)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140576680: name-match check via sub_14116f610 + _stricmp, returns bool in al
#include <string.h>

extern "C" char* ImageRequest_GetName(char* a);  // 14116f610

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140576680(char* request /* src: GUESS (medium) */, const char* expectedName /* src: GUESS (medium) */) {
    char* requestName = ImageRequest_GetName(request);
    if (requestName && *requestName) {
        char* currentName = ImageRequest_GetName(request);
        if (_stricmp(currentName, expectedName) == 0)
            return true;
    }
    char* secondName = ImageRequest_GetName(request);
    if (secondName && *secondName)
        return false;
    if (expectedName && *expectedName)
        return false;
    return true;
}
