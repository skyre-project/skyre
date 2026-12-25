// name: bnet::NewSessionRequest_1412f5000  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_SessionRequest_ctor_81470(void*, long long, long long, long long, long long);  // 141381470

extern "C" void* sub_1412f5000(long long* a1, long long* a2, long long* a3, long long a4) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_SessionRequest_ctor_81470(p, *a1, *a2, *a3, a4);
}
