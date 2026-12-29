// name: bnet::CustomDataConverter::Convert_14140abb0  // src: GUESS (confidence: medium) (reads the whole JSON, with an empty key, by the value reader sub_14140b010)
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" long long bnet_CustomDataConverter_ReadValue(void*, void*, long long, long long, long long);  // 14140b010

extern "C" long long sub_14140abb0(long long json /* src: GUESS (low) */, long long converter /* src: GUESS (medium) */, long long error /* src: GUESS (low) */, long long request /* src: GUESS (medium) */) {
    return bnet_CustomDataConverter_ReadValue((void*)json, str_Empty_19, converter, error, request);
}
