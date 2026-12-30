// name: bnet::IsLogLevelOn_1412584c0  // src: GUESS (confidence: medium) (whether the level is at or above the one set for the category)
// sub_1412584c0: returns (int)arg >= (int)sub_14128c340(dword DAT_1420d5024)
#include "global_names.h"  // global names
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" unsigned int DAT_1420d5024;

extern "C" bool sub_1412584c0(int minLevel /* src: GUESS (high) */) {
    return minLevel >= (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory);
}
