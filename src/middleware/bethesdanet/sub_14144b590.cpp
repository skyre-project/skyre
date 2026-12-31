// name: ConvertEligibilityEntitlement  // src: EXE (string 'ConvertEligibilityEntitlement', the name the converter reports errors under)
// Reads an entitlement from a JSON answer; its business ID is the only member that is used.
#include "bnet_json.h"

extern "C" bool ReadJsonString_ee900(const JsonReadContext* context, const char* member, void* out, bool optional, bool nullAllowed);  // 1413ee900: reads a string

extern "C" bool sub_14144b590(const void* json, void* businessID, long long* error, const void* request) {
    const JsonReadContext context = {"ConvertEligibilityEntitlement", json, error, request};
    *error = 0;
    return ReadJsonString_ee900(&context, "business_id", businessID, false, false);
}
