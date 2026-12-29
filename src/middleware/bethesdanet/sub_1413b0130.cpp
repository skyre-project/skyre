// name: bnet::Session::NewAnonymousAuthRequest_1413b0130  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /login/anonymous)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b0130: allocate 0x23048-byte object via game allocator, build shared-pair (ptr+addref) and wrapper at a1 (vptr=sub_1413b02a0)
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" char DAT_143356368[];
extern "C" void bnet_DeleteSessionTokenRequest_b02a0(char* a1);  // 1413b02a0
extern "C" void* bnet_Session_AnonymousAuthRequest_ctor(char* self, long long* a2, long long a3, long long callback);  // 141434fd0

extern "C" void** sub_1413b0130(void** a1, long long* a2, long long* a3, long long callback /* src: GUESS (medium) */) {
    void* v10 = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23048);
    __m128i z = _mm_setzero_si128();
    __m128i copy;
    _mm_storeu_si128(&copy, z);
    long long p9 = a2[1];
    if (p9) {
        _InterlockedIncrement((volatile long*)(p9 + 8));
        p9 = a2[1];
    }
    long long rax = a2[0];
    long long r8 = *a3;
    ((long long*)&copy)[1] = p9;
    ((long long*)&copy)[0] = rax;
    *a1 = bnet_Session_AnonymousAuthRequest_ctor((char*)v10, (long long*)&copy, r8, callback);
    a1[1] = (void*)bnet_DeleteSessionTokenRequest_b02a0;
    return a1;
}
