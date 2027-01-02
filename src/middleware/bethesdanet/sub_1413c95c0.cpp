// name: bnet::Session::NewGameAccountExternalLinkRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /game-account/external-link)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 2-slot object: calls sub_141437c80 with two refcounted pairs and stores result + sub_1413c9790 into a1.
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Session_GameAccountExternalLinkRequest_ctor(void*, void*, void*, void*, void*, void*);  // 141437c80
extern "C" void DeleteRequest_c9790(void** self);  // 1413c9790

namespace {
struct Pair {
    void* x;
    void* y;
};
struct V18 {
    unsigned int d;
    unsigned char b;
};
}

extern "C" void** sub_1413c95c0(void** out /* src: GUESS (medium) */, void** account /* src: GUESS (medium) */, void** session /* src: GUESS (medium) */, void* token /* src: GUESS (medium) */, unsigned int* providerPtr /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* h = g_bnet_ModDetails_dtor_pItem(0x23048);
    Pair pair;
    V18 providerCopy;
    providerCopy.b = 1;
    providerCopy.d = *providerPtr;
    pair.x = 0;
    pair.y = 0;
    CountedObject* c3 = (CountedObject*)session[1];
    if (c3) {
        _InterlockedIncrement((volatile long*)&c3->refCount);
        c3 = (CountedObject*)session[1];
    }
    void* t3 = session[0];
    pair.y = c3;
    pair.x = t3;
    Pair copy;
    copy.x = 0;
    copy.y = 0;
    CountedObject* c2 = (CountedObject*)account[1];
    if (c2) {
        _InterlockedIncrement((volatile long*)&c2->refCount);
        c2 = (CountedObject*)account[1];
    }
    copy.x = account[0];
    copy.y = c2;
    out[0] = bnet_Session_GameAccountExternalLinkRequest_ctor(h, &copy, &pair, token, &providerCopy, callback);
    out[1] = (void*)DeleteRequest_c9790;
    return out;
}
