#include "global_names.h"
// name: bnet::Request::AddHeader_1420d61f8_1413d4890  // src: GUESS (confidence: medium) (adds the header whose name is in 1420d61f8 with the given value)
// sub_1413d4890: forwards (a1, &a2) with table DAT_1420d61c8 to sub_1413d3060 and returns its result.
extern "C" void* bnet_Request_AddHeader_Text(void* a1, void* table, void* pArg);  // 1413d3060
extern "C" char DAT_1420d61c8[];

extern "C" void* sub_1413d4890(void* self /* src: GUESS (medium) */, void* token /* src: GUESS (medium) */) {
    return bnet_Request_AddHeader_Text(self, g_pwszHeaderSessionToken, &token);
}
