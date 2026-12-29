// name: bnet::NewSessionRequest_1412f5130  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
// sub_1412f5130: fetch handle via DAT_143356368(0x23040), then forward dereferenced args to sub_1413816e0.
#include "global_names.h"  // global names
extern "C" long long bnet_TelemetryEventsRequest_ctor(void* ctx, long long a, long long b, long long c, long long d, long long e, long long f, long long g);  // 1413816e0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" long long sub_1412f5130(long long* a1, long long* a2, long long* a3, long long* a4, long long* a5, long long a6, long long callback /* src: GUESS (medium) */) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_TelemetryEventsRequest_ctor(v, *a1, *a2, *a3, *a4, *a5, a6, callback);
}
