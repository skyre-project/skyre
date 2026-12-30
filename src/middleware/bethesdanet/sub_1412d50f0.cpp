// name: bnet::IsLogLevelOn_1412d50f0  // src: GUESS (confidence: medium) (whether the level is at or above the one set for the category)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" unsigned int DAT_1420d5040;

extern "C" bool sub_1412d50f0(int level /* src: GUESS (high) */) {
    return level >= (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal);
}
