// name: bnet::ServiceDirectory::GetServicePath  // src: GUESS (confidence: high) (service ID to URI prefix string lookup)
// sub_141413090: service ID to URI prefix string lookup
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];

extern "C" const char* sub_141413090(int service /* src: GUESS (low) */) {
    switch (service) {
    case 1:
        return "/beam";
    case 4:
        return "/auth";
    case 16:
        return "/session";
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 17:
    case 18:
        return str_Empty_19;
    case 19:
        return "/vccs";
    default:
        return "Invalid Service";
    }
}
