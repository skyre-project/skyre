// name: bnet::Mods::NewGetCollectionRequest_1412d8900  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d8900: IAT-alloc 0x23040 bytes, copy (a1[0], a1[1]) into a 16-byte arg with add-ref on a1[1], tail-call sub_141356220.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Mods_GetCollectionRequest_ctor_56220(void* self, long long* a2, char* a3, const wchar_t* a4);  // 141356220

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412d8900(long long* sharedRef /* src: GUESS (medium) */, char* a2, const wchar_t* a3) {
    void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
    long long controlBlock = sharedRef[1];
    union {
        __m128i x;
        long long q[2];
    } copy;
    copy.x = _mm_setzero_si128();
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedRef[1];
    }
    long long sessionObject = *sharedRef;
    copy.q[1] = controlBlock;
    copy.q[0] = sessionObject;
    return bnet_Mods_GetCollectionRequest_ctor_56220(requestMem, copy.q, a2, a3);
}
