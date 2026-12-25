// name: GetExecutablePathFromCommandLine  // src: GUESS (confidence: medium) (caches GetCommandLineA into a static buffer, then calls a helper with MAX_PATH 0x104 size to derive )
// sub_140eac660: lazily caches GetCommandLineA() into a static buffer and returns its address.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140eac660_cl: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eac660_cl;

extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned __int64, const char*);
extern "C" void ExtractFileNameFromQuotedPath(char*, unsigned int, char*);  // 140eac540
extern "C" char DAT_143280df0[];
extern "C" char DAT_143280f00[];

extern "C" char* sub_140eac660(void) {
    if (g_GetExecutablePathFromCommandLine_flag[0])
        return g_GetExecutablePathFromCommandLine_flag;
    Opaque_140eac660_cl* cl = (Opaque_140eac660_cl*)GetCommandLineA();  // src: GUESS (high) (command line string from WinAPI)
    if (cl)
        strcpy_s(g_GetExecutablePathFromCommandLine_data, 0x400, (char*)cl);
    // helper fills the MAX_PATH-sized buffer from the copied command line
    ExtractFileNameFromQuotedPath(g_GetExecutablePathFromCommandLine_flag, 0x104, g_GetExecutablePathFromCommandLine_data);
    return g_GetExecutablePathFromCommandLine_flag;
}
