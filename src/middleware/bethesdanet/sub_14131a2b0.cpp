// name: bnet::IsLogLevelOn_14131a2b0  // src: GUESS (confidence: medium) (whether the level is at or above the one set for the category)
#include <stdint.h>
#include "global_names.h"

extern "C" unsigned int DAT_1420d5044;
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340

extern "C" bool sub_14131a2b0(int minLevel /* src: GUESS (medium) */) {
    return minLevel >= (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkUser);
}
