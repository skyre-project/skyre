// name: bnet::Account::NewLinkRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131ef00: cloned from sub_1413afa30 (same instruction shape; address references re-pointed by shapeclone.py)
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14131ef00_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131ef00_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14131ef00_v7) == 0xC, "Struct_14131ef00_v7 layout");
}
extern "C" long long LinkRequest_ctor(void*, void*, long long, long long);  // 1413be580
extern "C" char DAT_143356368[];
extern "C" long long sub_14131ef00(long long* sharedSession /* src: GUESS (medium) */, long long service /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = ((void* (*)(unsigned))(*(void**)g_bnet_ModDetails_dtor_pItem))(0x23048);
    Struct_14131ef00_v7* controlBlock = (Struct_14131ef00_v7*)sharedSession[1];
    unsigned long long v[2] = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_14131ef00_v7*)sharedSession[1];
    }
    long long sessionObject = *sharedSession;
    v[1] = (unsigned long long)controlBlock;
    v[0] = sessionObject;
    return LinkRequest_ctor(obj, v, service, callback);
}
