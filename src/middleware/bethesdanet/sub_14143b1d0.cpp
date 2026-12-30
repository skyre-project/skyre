#include "global_names.h"
// name: bnet::Entitlements::ConvertPublisherID  // src: GUESS (confidence: high) (Thunk: forwards to bnet::Entitlements::Converter::ConvertData with the "publisherID" key string inserted as the 3rd argument)
// Thunk: forwards to sub_14143a690 with the "publisherID" key string inserted as the 3rd argument.
extern "C" char bnet_Entitlements_Converter_ConvertData(const char* a1, int* a2, const char* key, const char* out, const char* a4);  // 14143a690
extern "C" char DAT_141b17018[];

extern "C" char sub_14143b1d0(const char* object /* src: GUESS (low) */, int* outId /* src: GUESS (medium) */, const char* error /* src: GUESS (low) */, const char* request /* src: GUESS (low) */) {
    return bnet_Entitlements_Converter_ConvertData(object, outId, str_publisherID, error, request);
}
