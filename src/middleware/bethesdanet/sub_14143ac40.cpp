#include "global_names.h"
// name: bnet::Entitlements::Converter::ConvertFranchise  // src: FO4_PDB (bnet::Entitlements::Converter::ConvertFranchise, obj ?, tufill sim 1.00)
// Thunk: forwards to sub_14143a690 with the "franchiseID" key string in the third argument slot.
extern "C" char bnet_Entitlements_Converter_ConvertData(const char* a1, unsigned int* a2, const char* key, const char* out, const char* a4);  // 14143a690
extern "C" char DAT_141b17048[];

extern "C" char sub_14143ac40(const char* object /* src: GUESS (low) */, unsigned int* outId /* src: GUESS (medium) */, const char* result /* src: GUESS (medium) */, const char* error /* src: GUESS (medium) */) {
    return bnet_Entitlements_Converter_ConvertData(object, outId, str_franchiseID, result, error);
}
