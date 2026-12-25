// name: IsPluginFileExtension  // src: GUESS (confidence: medium) (strrchr-style '.' lookup, then case-insensitive compare against .ESM/.ESP/.ESL)
// sub_14060ba90: returns true if the filename's extension (after last '.') is .ESM/.ESP/.ESL (case-insensitive).
#include "types/Struct_1401f2c80.h"
#include <string.h>

extern "C" void* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe

extern "C" bool sub_14060ba90(const char* filename /* src: GUESS (high) */) {
    if (!filename)
        return false;
    const Struct_1401f2c80* extension = (Struct_1401f2c80*)crt_strrchr_a97fe(filename, 0x2e);  // src: GUESS (high) strrchr-style '.' lookup
    if (!extension)
        return false;
    if (!extension->unk00)
        return false;
    if (_stricmp((const char*)extension, ".ESM") == 0)
        return true;
    if (_stricmp((const char*)extension, ".ESP") == 0)
        return true;
    return _stricmp((const char*)extension, ".ESL") == 0;
}
