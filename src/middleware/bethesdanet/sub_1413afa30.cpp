// name: bnet::Session::NewQuickCreateRequest  // src: GUESS (confidence: medium) (allocates 0x23048 bytes and constructs the request; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413afa30_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413afa30_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413afa30_v7) == 0xC, "Struct_1413afa30_v7 layout");
}
extern "C" long long bnet_SessionQuickCreateRequest_ctor(void*, void*, long long, long long);  // 141434be0
extern "C" char DAT_143356368[];
extern "C" long long sub_1413afa30(long long* source /* src: GUESS (medium) */, long long info /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = ((void* (*)(unsigned))(*(void**)g_bnet_ModDetails_dtor_pItem))(0x23048);
    Struct_1413afa30_v7* controlBlock = (Struct_1413afa30_v7*)source[1];
    unsigned long long v[2] = {0, 0};
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1413afa30_v7*)source[1];
    }
    long long sessionObject = *source;
    v[1] = (unsigned long long)controlBlock;
    v[0] = sessionObject;
    return bnet_SessionQuickCreateRequest_ctor(obj, v, info, callback);
}
