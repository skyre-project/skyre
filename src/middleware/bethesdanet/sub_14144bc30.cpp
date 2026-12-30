// name: bnet::Catalog::ConvertPriceArrayBase  // src: GUESS (confidence: high) (Builds a 5-entry {name,a1,a3,a4,...} table and forwards to bnet::Json::ReadArray for the "prices" ConvertPriceArrayBase registration)
// Builds a 5-entry {name,a1,a3,a4,...} table and forwards to sub_141449100 for the "prices" ConvertPriceArrayBase registration.
#include <windows.h>

extern "C" long long bnet_Json_ReadArray_49100(void* arr, const char* name, void* fn, void* ctx, bool optional, bool nullable);  // 141449100
extern "C" void ConvertPrice();  // 14144b5e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14144bc30(const char* json /* src: GUESS (medium) */, void* priceList /* src: GUESS (medium) */, const char* error /* src: GUESS (medium) */, const char* request /* src: GUESS (medium) */) {
    const char* context[5];
    context[3] = request;
    context[1] = json;
    context[2] = error;
    context[0] = "ConvertPriceArrayBase";
    return bnet_Json_ReadArray_49100(context, "prices", (void*)ConvertPrice, priceList, true, false);
}
