// name: bnet::Session::NewCreateAnonymousRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /create-anonymous-account)
// Allocates 0x23048-byte object via IAT allocator, copies refcounted pair from a2 (bumping refcount), calls sub_141434a00, stores result and fn ptr into a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413aece0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aece0_p {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1413aece0_p) == 0xC, "Struct_1413aece0_p layout");
}

namespace {
struct Pair {
    void* a;
    void* b;
};
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_DeleteObject_aee00(void* p);  // 1413aee00
extern "C" unsigned long long* bnet_Session_CreateAnonymousRequest_ctor(unsigned long long* self, void** session, long long callback);  // 141434a00

extern "C" unsigned long long* sub_1413aece0(unsigned long long* a1, void** a2, long long callback /* src: GUESS (medium) */) {
    void* r = g_bnet_ModDetails_dtor_pItem(0x23048);
    Struct_1413aece0_p* p = (Struct_1413aece0_p*)a2[1];
    Pair v = {0, 0};
    if (p) {
        _InterlockedIncrement((volatile long*)&p->unk08);
        p = (Struct_1413aece0_p*)a2[1];
    }
    v.a = a2[0];
    v.b = p;
    a1[0] = (unsigned long long)bnet_Session_CreateAnonymousRequest_ctor((unsigned long long*)r, (void**)&v, callback);
    a1[1] = (unsigned long long)&bnet_DeleteObject_aee00;
    return a1;
}
