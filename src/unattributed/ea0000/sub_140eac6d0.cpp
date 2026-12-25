// name: GetComputerName  // src: GUESS (confidence: medium) (lazily fills static buffer via GetComputerNameA, then returns it)
// sub_140eac6d0: lazily fills the static computer-name buffer via GetComputerNameA and returns it.
#include "global_names.h"  // global names
extern "C" char DAT_143280db0[];
extern "C" __declspec(dllimport) int GetComputerNameA(char* lpBuffer, unsigned long* nSize);

extern "C" char* sub_140eac6d0() {
    unsigned long nSize;  // src: GUESS (high) (GetComputerNameA buffer-size parameter name)
    if (!g_GetComputerName_ac6d0_flag[0]) {
        nSize = 0x40;  // buffer capacity passed in; fetched only while the buffer is still empty
        GetComputerNameA(g_GetComputerName_ac6d0_flag, &nSize);
    }
    return g_GetComputerName_ac6d0_flag;
}
