// name: bnet::CustomDataConverter::Convert_14140aff0  // src: GUESS (confidence: medium) (thunk forwarding to bnet::CustomDataConverter::ReadValue with DAT_141b58020 as the second argument)
// sub_14140aff0: thunk forwarding to sub_14140b010 with DAT_141b58020 as the second argument.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];
extern "C" __int64 bnet_CustomDataConverter_ReadValue(__int64, __int64, __int64, __int64, __int64);  // 14140b010

extern "C" __int64 sub_14140aff0(__int64 json /* src: GUESS (medium) */, __int64 converter /* src: GUESS (medium) */, __int64 out /* src: GUESS (low) */, __int64 request /* src: GUESS (medium) */) {
    return bnet_CustomDataConverter_ReadValue(json, (__int64)str_Empty_19, converter, out, request);
}
