// name: bnet::Notifications::NewListSystemRequest_1413899f0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x23040 bytes via the IAT allocator, then forwards to sub_141415e60 with a copied 16-byte value.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long (*DAT_143356368)(unsigned int);
extern "C" long long SystemNotificationsRequest_ctor(void* ctx, long long a, void* val, long long b);  // 141415e60

namespace {
struct alignas(16) Blob16 {
    long long lo;
    long long hi;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413899f0(long long* sessionRef /* src: GUESS (medium) */, Blob16* source /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    long long memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    long long token = *sessionRef;
    Blob16 blob = *source;
    return SystemNotificationsRequest_ctor((void*)memory, token, &blob, callback);
}
