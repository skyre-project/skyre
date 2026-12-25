// name: bnet::Wallet::NewWalletsResponse  // src: GUESS (confidence: medium) (Allocates 0xA8 bytes via the global allocator pointer and zeroes the first 4 qwords)
// Allocates 0xA8 bytes via the global allocator pointer and zeroes the first 4 qwords.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned long long* sub_14139e850(void) {
    unsigned long long* result;
    result = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0xA8);
    *result = 0;
    result[1] = 0;
    result[2] = 0;
    result[3] = 0;
    return result;
}
