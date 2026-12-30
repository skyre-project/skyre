// name: bnet::Mods::NewStartUploadRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
#include <intrin.h>
// sub_1412d9b30: allocates via DAT_143356368(0x23040), snapshots a1 {ptr,refcnt} into a 16-byte temp (addref if non-null), forwards to sub_14136ae20.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d9b30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d9b30_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d9b30_p) == 0xC, "Struct_1412d9b30_p layout");
}

extern "C" void* DAT_143356368;
extern "C" char* bnet_Mods_StartUploadRequest_ctor(char* self, void** a2, void* contentId, void* upload, void* a5);  // 14136ae20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1412d9b30(void** sharedRef /* src: GUESS (medium) */, void** contentIdPtr /* src: GUESS (medium) */, void* upload /* src: GUESS (medium) */, void* a4) {
    char* requestMem = (char*)((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
    __m128i tmp = _mm_setzero_si128();
    void** t = (void**)&tmp;
    Struct_1412d9b30_p* p = (Struct_1412d9b30_p*)sharedRef[1];
    if (p) {
        _InterlockedIncrement((volatile long*)&p->refCount);
        p = (Struct_1412d9b30_p*)sharedRef[1];
    }
    void* r8 = *contentIdPtr;
    t[0] = sharedRef[0];
    t[1] = p;
    return bnet_Mods_StartUploadRequest_ctor(requestMem, t, r8, upload, a4);
}
