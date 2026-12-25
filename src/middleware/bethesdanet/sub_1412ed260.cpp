// name: BSPlatform::ParseContentType  // src: GUESS (confidence: low) (case-insensitive lookup in 24-byte table (name at +0, dword value at +0x10); returns 1 if not found)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ed260: case-insensitive lookup in 24-byte table (name at +0, dword value at +0x10); returns 1 if not found.
#include <string.h>
#include "global_names.h"  // global names

extern "C" char DAT_1433563a0[];
extern "C" char DAT_143356568[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1412ed260(char* String1) {
    char* cursor = DAT_1433563a0;
    int i = 0;
    for (;;) {
        char* v4 = str_Empty_19;
        if (*(char**)cursor)
            v4 = *(char**)cursor;
        if (_stricmp(String1, v4) == 0)
            break;
        cursor += 0x18;
        i++;
        if (cursor >= DAT_143356568)
            return 1;
    }
    return *(int*)(DAT_1433563a0 + i * 0x18 + 0x10);
}
