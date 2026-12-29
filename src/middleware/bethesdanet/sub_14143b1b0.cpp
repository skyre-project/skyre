#include "global_names.h"
// name: bnet::Entitlements::ConvertProductID  // src: GUESS (confidence: high) (forwards (a1, a2, DAT_141b17038 string, a3, a4) to bnet::Entitlements::Converter::ConvertData, returns its char result)
// sub_14143b1b0: forwards (a1, a2, DAT_141b17038 string, a3, a4) to sub_14143a690, returns its char result.
extern "C" char bnet_Entitlements_Converter_ConvertData(void* a1, void* a2, const char* str, void* out, void* a5);  // 14143a690
extern "C" char DAT_141b17038[];

extern "C" char sub_14143b1b0(const char* object /* src: GUESS (low) */, void* a2, const char* a3, const char* a4) {
    return bnet_Entitlements_Converter_ConvertData((void*)object, a2, str_productID, (void*)a3, (void*)a4);
}
