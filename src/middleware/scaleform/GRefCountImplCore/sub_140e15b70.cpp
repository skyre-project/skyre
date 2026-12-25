// name: GFxGetShortFilename  // src: GUESS (confidence: medium) (the part of a path behind the last slash or backslash)
// sub_140e15b70: return pointer to filename component after last '/' or '\\' in path
#include <string.h>

extern "C" const char* sub_140e15b70(const char* path) {
    size_t len = strlen(path);
    if (len != 0) {
        const char* p = path + len;
        while ((p - path) != 0) {
            char c = *p;
            if (c == '\\' || c == '/')
                return p + 1;
            --p;
        }
    }
    return path;
}
