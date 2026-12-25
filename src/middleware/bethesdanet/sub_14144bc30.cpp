// name: bnet::Catalog::ConvertPriceArrayBase  // src: GUESS (confidence: high) (Builds a 5-entry {name,a1,a3,a4,...} table and forwards to bnet::Json::ReadArray for the "prices" ConvertPriceArrayBase registration)
// Builds a 5-entry {name,a1,a3,a4,...} table and forwards to sub_141449100 for the "prices" ConvertPriceArrayBase registration.
#include <windows.h>

extern "C" long long bnet_Json_ReadArray_49100(void* arr, const char* name, void* fn, void* ctx, bool a5, bool a6);  // 141449100
extern "C" void ConvertPrice();  // 14144b5e0

extern "C" long long sub_14144bc30(const char* a1, void* priceList /* src: GUESS (medium) */, const char* a3, const char* a4) {
    const char* v5[5];
    v5[3] = a4;
    v5[1] = a1;
    v5[2] = a3;
    v5[0] = "ConvertPriceArrayBase";
    return bnet_Json_ReadArray_49100(v5, "prices", (void*)ConvertPrice, priceList, true, false);
}
