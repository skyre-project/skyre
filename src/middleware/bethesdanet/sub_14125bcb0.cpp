// name: BSPlatform::AppendContentPrefix  // src: GUESS (confidence: low) (if a1 == 1, forwards a2 and the DAT_1420d4e18 pointer to BSString::Append and returns 1; else returns 0)
// sub_14125bcb0: if a1 == 1, forwards a2 and the DAT_1420d4e18 pointer to sub_1401497e0 and returns 1; else returns 0.
#include <windows.h>
#include "global_names.h"
extern "C" void* BSString_Append_497e0(void* param_1_, const char* param_2);  // 1401497e0
extern "C" void* DAT_1420d4e18;

extern "C" char sub_14125bcb0(int a1, void* a2) {
    if (a1 != 1)
        return 0;
    BSString_Append_497e0(a2, (const char*)g_pszContentSortFolderTC);
    return 1;
}
