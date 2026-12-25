// name: DumpUserName  // src: GUESS (confidence: medium) (calls GetUserNameA into a global buffer, then formats "User Name: %s" for output)
// sub_140223670: GetUserNameA into global buffer; on success format "%s" arg and "User Name: %s" into a local buffer.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1421a3fd0[];
extern "C" char DAT_1417f74c0[];
extern "C" char DAT_141803810[];
extern "C" void DebugPrint_Stripped_26b90(const char* fmt, ...);  // 140226b90
extern "C" int crt_sprintf(char* dst, const char* fmt, ...);  // 140226ba0

extern "C" int sub_140223670(const char* arg /* src: GUESS (low) */) {
    char userLine[280];  // src: GUESS (medium) local formatting buffer
    DWORD nameLen = 0x200;  // src: GUESS (medium) in/out size for GetUserNameA
    int ok = GetUserNameA(userNameG, &nameLen);  // src: GUESS (medium) nonzero on success
    if (ok) {
        DebugPrint_Stripped_26b90(str_S_2, arg);
        return crt_sprintf(userLine, str_UserNameS, userNameG);
    }
    return ok;  // src: GUESS (low)
}
