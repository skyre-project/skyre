#include "global_names.h"
// name: bnet::Entitlements::Converter::ConvertFranchise  // src: FO4_PDB (bnet::Entitlements::Converter::ConvertFranchise, obj ?, tufill sim 1.00)
// Thunk: forwards to sub_14143a690 with the "franchiseID" key string in the third argument slot.
extern "C" char bnet_Entitlements_Converter_ConvertData(const char* a1, unsigned int* a2, const char* key, const char* out, const char* a4);  // 14143a690
extern "C" char DAT_141b17048[];

extern "C" char sub_14143ac40(const char* object /* src: GUESS (low) */, unsigned int* a2, const char* a3, const char* a4) {
    return bnet_Entitlements_Converter_ConvertData(object, a2, str_franchiseID, a3, a4);
}
