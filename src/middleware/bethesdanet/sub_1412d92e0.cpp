// name: bnet::Mods::NewMediaUploadRequest_1412d92e0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url media/upload)
// sub_1412d92e0: allocate 0x23040-byte object, copy shared-pointer pair from a1, and forward to sub_141364560.
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d92e0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d92e0_c {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d92e0_c) == 0xC, "Struct_1412d92e0_c layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_MediaUploadRequest_ctor_64560(void*, void*, void*, void*);  // 141364560

namespace {
struct SharedPair {
    void* p;
    void* c;
};
}

extern "C" long long sub_1412d92e0(void** sharedRef /* src: GUESS (medium) */, void* pathParts /* src: GUESS (medium) */, void* contentType /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    Struct_1412d92e0_c* c = (Struct_1412d92e0_c*)sharedRef[1];
    SharedPair v;
    v.p = 0;
    v.c = 0;
    if (c) {
        _InterlockedIncrement((volatile long*)&c->refCount);
        c = (Struct_1412d92e0_c*)sharedRef[1];
    }
    void* f = sharedRef[0];
    v.c = c;
    v.p = f;
    return bnet_Mods_MediaUploadRequest_ctor_64560(obj, &v, pathParts, contentType);
}
