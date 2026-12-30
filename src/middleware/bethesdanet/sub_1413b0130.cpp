// name: bnet::Session::NewAnonymousAuthRequest_1413b0130  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /login/anonymous)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b0130: allocate 0x23048-byte object via game allocator, build shared-pair (ptr+addref) and wrapper at a1 (vptr=sub_1413b02a0)
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" void bnet_DeleteSessionTokenRequest_b02a0(char* a1);  // 1413b02a0
extern "C" void* bnet_Session_AnonymousAuthRequest_ctor(char* self, long long* a2, long long a3, long long callback);  // 141434fd0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1413b0130(void** out /* src: GUESS (medium) */, long long* sessionPair /* src: GUESS (medium) */, long long* sessionKey /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* requestObj = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23048);
    __m128i z = _mm_setzero_si128();
    __m128i copy;
    _mm_storeu_si128(&copy, z);
    long long controlBlock = sessionPair[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sessionPair[1];
    }
    long long rax = sessionPair[0];
    long long r8 = *sessionKey;
    ((long long*)&copy)[1] = controlBlock;
    ((long long*)&copy)[0] = rax;
    *out = bnet_Session_AnonymousAuthRequest_ctor((char*)requestObj, (long long*)&copy, r8, callback);
    out[1] = (void*)bnet_DeleteSessionTokenRequest_b02a0;
    return out;
}
