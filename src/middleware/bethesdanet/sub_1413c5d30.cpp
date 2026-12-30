// name: bnet::Session::NewGameAccountLinkRequest_1413c5d30  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /game-account/link)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1413c5d30_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c5d30_c2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c5d30_c2) == 0xC, "Struct_1413c5d30_c2 layout");
}

namespace {
// Struct_1413c5d30_c3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c5d30_c3 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c5d30_c3) == 0xC, "Struct_1413c5d30_c3 layout");
}

extern "C" char DAT_143356368[];
extern "C" void DeleteRequest_c5ee0(void** self);  // 1413c5ee0
extern "C" void* bnet_Session_GameAccountLinkRequest_ctor(void* a, void* b, void* c, long long d, long long e);  // 141437200

namespace {
struct SP {
    void* p;
    void* ctrl;
};
}

extern "C" void* sub_1413c5d30(void** out /* src: GUESS (medium) */, void** account /* src: GUESS (medium) */, void** session /* src: GUESS (medium) */, long long* a4, long long callback /* src: GUESS (medium) */) {
    void* r = (*(void* (**)(unsigned)) & g_bnet_ModDetails_dtor_pItem)(0x23048);
    SP gameSession;
    gameSession.p = 0;
    gameSession.ctrl = 0;
    Struct_1413c5d30_c3* c3 = (Struct_1413c5d30_c3*)session[1];
    if (c3) {
        _InterlockedIncrement((volatile long*)&c3->refCount);
        c3 = (Struct_1413c5d30_c3*)session[1];
    }
    Struct_1413c5d30_c2* c2 = (Struct_1413c5d30_c2*)account[1];
    gameSession.p = session[0];
    gameSession.ctrl = c3;
    SP copy;
    copy.p = 0;
    copy.ctrl = 0;
    if (c2) {
        _InterlockedIncrement((volatile long*)&c2->refCount);
        c2 = (Struct_1413c5d30_c2*)account[1];
    }
    long long v12 = *a4;
    copy.p = account[0];
    copy.ctrl = c2;
    out[0] = bnet_Session_GameAccountLinkRequest_ctor(r, &copy, &gameSession, v12, callback);
    out[1] = reinterpret_cast<void*>(&DeleteRequest_c5ee0);
    return out;
}
