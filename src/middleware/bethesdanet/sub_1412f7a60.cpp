#include "global_names.h"
// name: bnet::IsLogLevelOn_1412f7a60  // src: GUESS (confidence: medium) (whether the level is at or above the one set for the category)
// sub_1412f7a60: returns (a1 >= (int)sub_14128c340(dword DAT_143351354)) as bool
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" unsigned int DAT_143351354;
extern "C" bool sub_1412f7a60(int minLevel /* src: GUESS (medium) */) {
    return minLevel >= (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkEngineState);
}
