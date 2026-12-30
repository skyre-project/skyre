// name: bnet::Session::NewGameAccountLinkRequest_1413c6060  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class from url /game-account/link)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds two {ptr,ctrl} pairs from a1/a2 (addref'ing ctrl blocks), allocates 0x23048 bytes, and calls sub_141437200.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413c6060_r8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c6060_r8 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c6060_r8) == 0xC, "Struct_1413c6060_r8 layout");
}

namespace {
// Struct_1413c6060_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c6060_rc {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c6060_rc) == 0xC, "Struct_1413c6060_rc layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Session_GameAccountLinkRequest_ctor(void*, void*, void*, __int64, __int64);  // 141437200

namespace {
struct Pr {
    __int64 lo;
    __int64 hi;
};
}

extern "C" __int64 sub_1413c6060(__int64* account /* src: GUESS (medium) */, __int64* session /* src: GUESS (medium) */, __int64* a3, __int64 callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23048);
    Pr gameSession = {0, 0};
    Struct_1413c6060_r8* r8 = (Struct_1413c6060_r8*)session[1];
    if (r8) {
        _InterlockedIncrement((volatile long*)&r8->refCount);
        r8 = (Struct_1413c6060_r8*)session[1];
    }
    Struct_1413c6060_rc* rc = (Struct_1413c6060_rc*)account[1];
    gameSession.lo = *session;
    gameSession.hi = (__int64)r8;
    Pr copy = {0, 0};
    if (rc) {
        _InterlockedIncrement((volatile long*)&rc->refCount);
        rc = (Struct_1413c6060_rc*)account[1];
    }
    __int64 p1 = *account;
    __int64 v13 = *a3;
    copy.hi = (__int64)rc;
    copy.lo = p1;
    return bnet_Session_GameAccountLinkRequest_ctor(obj, &copy, &gameSession, v13, callback);
}
