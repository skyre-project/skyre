// name: bnet::IsLogLevelOn_14128e720  // src: GUESS (confidence: medium) (whether the level is at or above the one set for the category)
#include <stdint.h>
#include "global_names.h"
// sub_14128e720: returns (a1 >= (int)sub_14128c340(dword global)) as bool.
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" unsigned int DAT_1420d501c;
extern "C" bool sub_14128e720(int level /* src: GUESS (medium) */) {
    return level >= (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkAssert);
}
