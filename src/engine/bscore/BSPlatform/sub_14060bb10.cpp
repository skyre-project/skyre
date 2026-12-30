// name: BSPlatform::IsCreationClubFile  // src: GUESS (confidence: medium) (tests the file name behind the last slash against the Creation Club list)
// Returns true if the path's basename (after the last '/') satisfies sub_14159a0a0.
#include "types/Struct_1401f2c80.h"
extern "C" void* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe
extern "C" unsigned char BSGameDataSystemUtility_IsCCFile(const char* s);  // 14159a0a0

extern "C" bool sub_14060bb10(const char* path /* src: GUESS (high) */) {
    if (!path)
        return false;
    Struct_1401f2c80* slash = (Struct_1401f2c80*)crt_strrchr_a97fe(path, 0x2f);  // src: GUESS (high) result of finding '/'
    const char* basename = slash ? (char*)&slash->textAfterSeparator : path;  // src: GUESS (high) text after last '/'
    if (BSGameDataSystemUtility_IsCCFile(basename))
        return true;
    return false;
}
