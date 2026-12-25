// name: BSPlatform::IsKnownCategoryName  // src: GUESS (confidence: low) (compares the text without case with the names in the table 1420d5dd0)
#include <string.h>
#include <stdint.h>
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char DAT_1420d5dd0[];
extern "C" char DAT_1420d5e00[];
extern "C" char sub_1412ccfe0(char* String1) {
    const char** v = (const char**)DAT_1420d5dd0;
    while (_stricmp(String1, *v)) {
        if ((int64_t)++v >= (int64_t)DAT_1420d5e00) return 1;
    }
    return 0;
}
