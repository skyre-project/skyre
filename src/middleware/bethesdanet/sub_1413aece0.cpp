// name: bnet::Session::NewCreateAnonymousRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /create-anonymous-account)
// Allocates 0x23048-byte object via IAT allocator, copies refcounted pair from a2 (bumping refcount), calls sub_141434a00, stores result and fn ptr into a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413aece0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aece0_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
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

extern "C" unsigned long long* sub_1413aece0(unsigned long long* out /* src: GUESS (medium) */, void** sessionPair /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* r = g_bnet_ModDetails_dtor_pItem(0x23048);
    Struct_1413aece0_p* p = (Struct_1413aece0_p*)sessionPair[1];
    Pair v = {0, 0};
    if (p) {
        _InterlockedIncrement((volatile long*)&p->refCount);
        p = (Struct_1413aece0_p*)sessionPair[1];
    }
    v.a = sessionPair[0];
    v.b = p;
    out[0] = (unsigned long long)bnet_Session_CreateAnonymousRequest_ctor((unsigned long long*)r, (void**)&v, callback);
    out[1] = (unsigned long long)&bnet_DeleteObject_aee00;
    return out;
}
