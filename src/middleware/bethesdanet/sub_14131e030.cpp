// name: bnet::Account::NewExternalServiceRetrieveAccountRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// Reconstructed sub_14131e030
#include <emmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* bnet_Account_ExternalServiceRetrieveAccountRequest_ctor(char* req, char* token, int platform, const char*** a4, void** a5);  // 1413c1fe0

extern "C" void* sub_14131e030(char** a1, int* a2, const __m128i* a3, void** a4) {
    char* mem = (char*)g_bnet_ModDetails_dtor_pItem(0x23040);
    __m128i accountCopy = _mm_loadu_si128(a3);
    return bnet_Account_ExternalServiceRetrieveAccountRequest_ctor(mem, *a1, *a2, (const char***)&accountCopy, a4);
}
