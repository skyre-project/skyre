#include "global_names.h"
// name: bnet::Entitlements::Converter::ConvertCategory  // src: FO4_PDB (bnet::Entitlements::Converter::ConvertCategory, obj ?, tufill sim 1.00)
// sub_14143a500: forwards to sub_14143a690 with the "categoryID" key as the third argument.
extern "C" char DAT_141b17028[];
extern "C" long long bnet_Entitlements_Converter_ConvertData(const char*, unsigned*, const char*, char*, long long);  // 14143a690

extern "C" long long sub_14143a500(long long a1, long long a2, long long a3, long long a4) {
    return bnet_Entitlements_Converter_ConvertData((const char*)a1, (unsigned*)a2, str_categoryID, (char*)a3, a4);
}
