// name: bnet::Mods::NewGetReleaseNotesRequest_1412d8c90  // src: GUESS (confidence: medium) (allocates 0x0 bytes and constructs the request with two arguments)
// sub_1412d8c90: allocate 0x23040 bytes with the game's allocator, then tail-call sub_14135b2b0(block, a1, a2).
#include <stddef.h>
extern "C" void* (*DAT_143356368)(size_t bytes);  // the game's allocator
extern "C" long long bnet_Mods_GetReleaseNotesRequest_ctor_5b2b0(void* blk, long long a1, long long contentType);  // 14135b2b0
extern "C" long long sub_1412d8c90(long long a1, long long contentType /* src: GUESS (medium) */) {
    void* v = DAT_143356368((size_t)0x23040);
    return bnet_Mods_GetReleaseNotesRequest_ctor_5b2b0(v, a1, contentType);
}
