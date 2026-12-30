// name: bnet::Account::NewQueryByEmailRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from key email_address)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131ed40: allocate 0x23040 bytes, copy a ref-counted pair (AddRef) to stack, call sub_1413bd280(obj, &pair, a2).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Account_QueryByEmailRequest_ctor(void*, void*, void*);  // 1413bd280

namespace {
struct Pair {
    void* p;
    volatile long* rc;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14131ed40(void** sharedSession /* src: GUESS (medium) */, void* request /* src: GUESS (medium) */) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    Pair pair;
    pair.p = 0;
    pair.rc = 0;
    if (sharedSession[1]) {
        _InterlockedIncrement((volatile long*)((char*)sharedSession[1] + 8));
    }
    pair.rc = (volatile long*)sharedSession[1];
    pair.p = sharedSession[0];
    return bnet_Account_QueryByEmailRequest_ctor(requestMem, &pair, request);
}
