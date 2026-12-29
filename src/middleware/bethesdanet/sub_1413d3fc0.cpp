#include "global_names.h"
// name: bnet::Request::AddIdentityHeaders  // src: GUESS (confidence: medium) (registers DAT_1420d61d8 under "identity", then forwards to bnet::Request::AddHeader_Text with &a2 and returns its result)
// sub_1413d3fc0: registers DAT_1420d61d8 under "identity", then forwards to sub_1413d3060 with &a2 and returns its result.
extern "C" void bnet_Request_AddHeader_Pair(void*, void*, void*);  // 1413d3190
extern "C" void* bnet_Request_AddHeader_Text(void*, void*, void*);  // 1413d3060
extern "C" char DAT_1420d61d8[];
extern "C" char DAT_1420d61c0[];
extern "C" char DAT_141a30db8[];

extern "C" void* sub_1413d3fc0(void* object /* src: GUESS (low) */, long long a2) {
    long long v4 = a2;
    bnet_Request_AddHeader_Pair(object, DAT_1420d61d8, str_identity);
    return bnet_Request_AddHeader_Text(object, g_pwszHeaderBNetKey, &v4);
}
