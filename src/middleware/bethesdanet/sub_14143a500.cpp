#include "global_names.h"
// name: bnet::Entitlements::Converter::ConvertCategory  // src: FO4_PDB (bnet::Entitlements::Converter::ConvertCategory, obj ?, tufill sim 1.00)
// sub_14143a500: forwards to sub_14143a690 with the "categoryID" key as the third argument.
extern "C" char DAT_141b17028[];
extern "C" long long bnet_Entitlements_Converter_ConvertData(const char*, unsigned*, const char*, char*, long long);  // 14143a690

extern "C" long long sub_14143a500(long long json /* src: GUESS (medium) */, long long outId /* src: GUESS (medium) */, long long result /* src: GUESS (medium) */, long long error /* src: GUESS (medium) */) {
    return bnet_Entitlements_Converter_ConvertData((const char*)json, (unsigned*)outId, str_categoryID, (char*)result, error);
}
