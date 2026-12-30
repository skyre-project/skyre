// name: bnet::Notifications::NewListSystemRequest_141418e00  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// sub_141418e00: indirect-alloc 0x23040 bytes, copy 16-byte *a2 to stack, call sub_141415e60(obj,*a1,&tmp,a3).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SystemNotificationsRequest_ctor(void* a, void* b, void* c, void* d);  // 141415e60
extern "C" void* (*DAT_143356368)(unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141418e00(long long* client /* src: GUESS (medium) */, __m128i* options /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x23040);
    __m128i optionsCopy = *options;
    return SystemNotificationsRequest_ctor(p, (void*)*client, &optionsCopy, callback);
}
