#include "global_names.h"
// name: bnet::Session::NewLogoutRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /logout)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x23040 bytes, initialises a 56-byte stack record from a1, and returns sub_141435630(alloc, record, a2).
extern "C" void* bnet_Operation_Operation_Copy(void* out, void* src);  // 14130c790
extern "C" __int64 bnet_Session_LogoutRequest_ctor(void* mem, void* rec, __int64 pay);  // 141435630
extern "C" void* (*DAT_143356368)(unsigned int size);

namespace {
struct Rec7 {
    unsigned long long d[7];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1413b35f0(void* other /* src: GUESS (medium) */, __int64 pay /* src: GUESS (medium) */) {
    Rec7 operationCopy;
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    void* copiedOperation = bnet_Operation_Operation_Copy(&operationCopy, other);
    return bnet_Session_LogoutRequest_ctor(memory, copiedOperation, pay);
}
