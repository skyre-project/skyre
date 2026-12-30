// name: ParsePathComponent  // src: GUESS (confidence: low) (splits on backslash, strips optional "PA" prefix, matches table entries, writes out-indices)
#include "types/Struct_1401f2c80.h"
#include <string.h>
#include "global_names.h"  // global names
// sub_1403b16f0: parses a path component (optional "PA" prefix, then table lookups); writes out-params.
extern "C" void* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe
extern "C" __declspec(dllimport) int _strnicmp(const char* a, const char* b, size_t n);
extern "C" const char* DAT_14209c360[];
extern "C" char DAT_14209c358[];
extern "C" const char* DAT_14209c378[];

extern "C" int sub_1403b16f0(const char* path /* src: GUESS (high) */, unsigned int* outIndex /* src: GUESS (medium) */, int* outSubIndex /* src: GUESS (medium) */, char* outPrefix /* src: GUESS (medium) */) {
    Struct_1401f2c80* sep = (Struct_1401f2c80*)crt_strrchr_a97fe(path, 0x5c);  // src: GUESS (high)
    *outPrefix = 0;
    int cmp = 0;  // src: GUESS (medium)
    *outIndex = 0;
    *outSubIndex = 0;
    if (sep) {
        const char* component = &sep->textAfterSeparator;  // src: GUESS (high)
        if (!_strnicmp(component, "PA", 2)) {
            *outPrefix = 1;
            component += 2;
        }
        int index2 = 1;  // src: GUESS (medium)
        const char** tablePtr = g_pszSneak;  // src: GUESS (medium)
        unsigned int tableIndex = 1;  // src: GUESS (medium)
        while (1) {
            const char* entry = *tablePtr;  // src: GUESS (medium)
            size_t len = -1;  // src: GUESS (medium)
            do
                ++len;
            while (entry[len]);
            if (!_strnicmp(component, entry, len))
                break;
            ++tableIndex;
            ++tablePtr;
            if (tableIndex >= 3)
                goto LABEL_13;
        }
        *outIndex = tableIndex;
        {
            const char* name = ((const char**)g_ScriptCompiler_StandardCompile_data_2)[tableIndex];  // src: GUESS (medium)
            size_t len2 = -1;  // src: GUESS (medium)
            do
                ++len2;
            while (name[len2]);
            component += len2;
        }
    LABEL_13:
        for (const char** it = g_pszH2H;; ++it) {  // src: GUESS (medium)
            const char* entry2 = *it;  // src: GUESS (medium)
            size_t len3 = -1;  // src: GUESS (medium)
            do
                ++len3;
            while (entry2[len3]);
            cmp = _strnicmp(component, entry2, len3);
            if (!cmp)
                break;
            if ((unsigned)++index2 >= 0xA)
                return cmp;  // src: GUESS (low)
        }
        *outSubIndex = index2;
    }
    return cmp;  // src: GUESS (low)
}
