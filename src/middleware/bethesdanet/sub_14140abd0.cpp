// name: ReadCustomData  // src: GUESS (confidence: medium) (makes a value of the wanted kind and lets the custom data reader fill it in)
// Makes a value of a kind and reads it from a member of a JSON object.
#include "bnet_b_custom_data.h"

extern "C" bnet::OwnedPointer* sub_14140abd0(bnet::OwnedPointer* result, const void* json, const char* name, bnet::CustomDataKind kind, long long* error,
                                             const void* request) {
    return bnet::ReadCustomData(result, json, name, kind, error, request);
}
