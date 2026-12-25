// name: bnet::CustomDataConverter::Convert_14140abb0  // src: GUESS (confidence: medium) (reads the whole JSON, with an empty key, by the value reader sub_14140b010)
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" long long bnet_CustomDataConverter_ReadValue(void*, void*, long long, long long, long long);  // 14140b010

extern "C" long long sub_14140abb0(long long a1, long long a2, long long a3, long long a4) {
    return bnet_CustomDataConverter_ReadValue((void*)a1, str_Empty_19, a2, a3, a4);
}
