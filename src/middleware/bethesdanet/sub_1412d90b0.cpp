// name: bnet::Mods::NewSetMediaOrderRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d90b0: allocate 0x23040 bytes, copy refcounted pair from a1 to stack, call sub_1413627d0(obj, &pair, a2, a3).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Mods_SetMediaOrderRequest_ctor(void* self, void* sharedSession, void* mediaIds, const wchar_t* src);  // 1413627d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1412d90b0(__int64* sharedRef /* src: GUESS (medium) */, __int64 mediaIds /* src: GUESS (medium) */, __int64 src /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    __int64 controlBlock = sharedRef[1];
    void* requestMem = memory;
    __m128i copy = _mm_setzero_si128();
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedRef[1];
    }
    __int64 sessionObject = *sharedRef;
    ((__int64*)&copy)[1] = controlBlock;
    ((__int64*)&copy)[0] = sessionObject;
    return (__int64)bnet_Mods_SetMediaOrderRequest_ctor(requestMem, &copy, (void*)mediaIds, (const wchar_t*)src);
}
