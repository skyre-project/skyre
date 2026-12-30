// name: bnet::Account::NewExternalServiceRetrieveAccountRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// Reconstructed sub_14131e030
#include <emmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* bnet_Account_ExternalServiceRetrieveAccountRequest_ctor(char* req, char* token, int platform, const char*** externalIds, void** ownedSlot);  // 1413c1fe0

extern "C" void* sub_14131e030(char** session /* src: GUESS (medium) */, int* platform /* src: GUESS (medium) */, const __m128i* accountRef /* src: GUESS (medium) */, void** callbackList /* src: GUESS (medium) */) {
    char* mem = (char*)g_bnet_ModDetails_dtor_pItem(0x23040);
    __m128i accountCopy = _mm_loadu_si128(accountRef);
    return bnet_Account_ExternalServiceRetrieveAccountRequest_ctor(mem, *session, *platform, (const char***)&accountCopy, callbackList);
}
