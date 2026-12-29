#include "global_names.h"
// name: bnet::Entitlements::ConvertPublisherID  // src: GUESS (confidence: high) (Thunk: forwards to bnet::Entitlements::Converter::ConvertData with the "publisherID" key string inserted as the 3rd argument)
// Thunk: forwards to sub_14143a690 with the "publisherID" key string inserted as the 3rd argument.
extern "C" char bnet_Entitlements_Converter_ConvertData(const char* a1, int* a2, const char* key, const char* a3, const char* a4);  // 14143a690
extern "C" char DAT_141b17018[];

extern "C" char sub_14143b1d0(const char* object /* src: GUESS (low) */, int* a2, const char* a3, const char* a4) {
    return bnet_Entitlements_Converter_ConvertData(object, a2, str_publisherID, a3, a4);
}
