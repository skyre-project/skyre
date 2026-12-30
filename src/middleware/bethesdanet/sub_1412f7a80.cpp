// name: bnet::IsLogLevelOn_1412f7a80  // src: GUESS (confidence: medium) (whether the level is at or above the one set for the category)
// sub_1412f7a80: returns (a1 >= (int)sub_14128c340(DAT_1420d5020)) as a signed compare
#include "global_names.h"  // global names
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" unsigned int DAT_1420d5020;

extern "C" bool sub_1412f7a80(int minLevel /* src: GUESS (medium) */) {
    return minLevel >= (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_WebSocketJob_CheckReceiveFrame_index);
}
