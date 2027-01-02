// name: bnet::Session::NewGameAccountAuthRequest_1413c8380  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /game-account/login)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a {a1[0], a1[1]} pair (addref'd) and forwards to sub_1414378b0 with manager from DAT_143356368(0x23048).
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Session_GameAccountAuthRequest_ctor(void* mgr, void* pair, void* p2, void* p3, void* callback);  // 1414378b0

namespace {
struct Pair {
    void* a;
    void* b;
};
}

extern "C" void* sub_1413c8380(void** account /* src: GUESS (medium) */, void** a2, void** a3, void* callback /* src: GUESS (medium) */) {
    void* mgr = g_bnet_ModDetails_dtor_pItem(0x23048);
    Pair pair;
    _mm_storeu_si128((__m128i*)&pair, _mm_setzero_si128());
    CountedObject* r10 = (CountedObject*)account[1];
    if (r10) {
        _InterlockedIncrement((volatile long*)&r10->refCount);
    }
    r10 = (CountedObject*)account[1];
    void* p3 = *a3;
    void* p2 = *a2;
    pair.a = account[0];
    pair.b = r10;
    return bnet_Session_GameAccountAuthRequest_ctor(mgr, &pair, p2, p3, callback);
}
