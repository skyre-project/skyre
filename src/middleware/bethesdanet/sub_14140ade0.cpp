// name: ReadCustomData  // src: GUESS (confidence: medium) (makes a value of the wanted kind and lets the custom data reader fill it in)
// Makes a value of a kind and reads it from a JSON value as a whole.
#include "bnet_b_custom_data.h"

extern "C" bnet::OwnedPointer* sub_14140ade0(bnet::OwnedPointer* result, const void* json, bnet::CustomDataKind kind, long long* error, const void* request) {
    return bnet::ReadCustomData(result, json, "", kind, error, request);
}
