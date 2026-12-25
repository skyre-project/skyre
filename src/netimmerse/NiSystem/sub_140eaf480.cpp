// name: NiFile::CreateDirectoryRecursive  // src: FO4_PDB (?CreateDirectoryRecursive@NiFile@@SA_NPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 11.7)
// sub_140eaf480: validates and walks a path, probing each component via the two function-pointer globals.
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool (*DAT_1420ce978)(const char*);
extern "C" bool (*DAT_1420ce970)(const char*);
extern "C" bool ReturnFalse_ad760();  // 140ead760

extern "C" bool sub_140eaf480(char* Source /* src: GUESS (high) */) {
    if (g_NiSystem_ptr_2(Source))
        return true;
    size_t length = -1;  // src: GUESS (high)
    do
        ++length;
    while (Source[length]);
    if (length > 0x104)
        return false;
    char Destination[272];  // src: GUESS (high)
    strcpy_s(Destination, 0x104, Source);
    ReturnFalse_ad760();
    unsigned index = 0;  // src: GUESS (high)
    if (Destination[1] == ':')
        index = 2;
    char* cursor = &Destination[index];  // src: GUESS (medium)
    do {
        if (*cursor != '\\' && *cursor != '/')
            break;
        ++index;
        ++cursor;
    } while (index < 0x104);
    if (index < 0x104) {
        // Probe each path component, temporarily terminating it at the separator.
        char* scan = &Destination[index];  // src: GUESS (medium)
        do {
            char sep = *scan;  // src: GUESS (medium)
            if (*scan == '/' || sep == '\\') {
                *scan = 0;
                if (!g_NiSystem_ptr_2(Destination) && !g_NiSystem_ptr(Destination))
                    return false;
                *scan = sep;
            }
            ++index;
            ++scan;
        } while (index < 0x104);
    }
    return g_NiSystem_ptr_2(Destination) || g_NiSystem_ptr(Destination);
}
