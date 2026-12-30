// name: IsPluginFileExtension  // src: GUESS (confidence: medium) (strrchr-style '.' lookup, then case-insensitive compare against .ESM/.ESP/.ESL)
// sub_14060ba90: returns true if the filename's extension (after last '.') is .ESM/.ESP/.ESL (case-insensitive).
#include "types/Struct_1401f2c80.h"
#include <string.h>

extern "C" void* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe

namespace {
// case-insensitive comparator behind the global pointer (src: GUESS (medium), matches the notes above)
unsigned int PluginExtCompareImpl_14060ba90(void* ext, void* name) {
    return (unsigned int)_stricmp((const char*)ext, (const char*)name);
}
}

// comparator called through a global pointer; the three extension strings and the pointer are defined here (values GUESS)
extern "C" unsigned int (*PluginExtCompare_14060ba90)(void* ext, void* name) = PluginExtCompareImpl_14060ba90;
extern "C" char PluginExtName_ESM_14060ba90[] = ".ESM";
extern "C" char PluginExtName_ESP_14060ba90[] = ".ESP";
extern "C" char PluginExtName_ESL_14060ba90[] = ".ESL";

// body: MUDCRAB (unmapped/support/Obj60ba90.cpp)
extern "C" bool sub_14060ba90(const char* filename /* src: GUESS (high) */) {
    if (!filename)
        return false;
    Struct_1401f2c80* extension = (Struct_1401f2c80*)crt_strrchr_a97fe(filename, 0x2e);  // src: GUESS (high) strrchr-style '.' lookup
    if (!extension || !extension->separatorChar)
        return false;
    // nested like the original: a zero result from any of the three comparisons means a plugin extension
    if (PluginExtCompare_14060ba90(extension, PluginExtName_ESM_14060ba90) != 0) {
        if (PluginExtCompare_14060ba90(extension, PluginExtName_ESP_14060ba90) != 0) {
            if (PluginExtCompare_14060ba90(extension, PluginExtName_ESL_14060ba90) == 0)
                return true;
            return false;
        }
        return true;
    }
    return true;
}
