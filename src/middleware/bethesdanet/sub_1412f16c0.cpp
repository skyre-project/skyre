// name: bnet::NewTitleStorageGetRequest_1412f16c0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f16c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f16c0_v7 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f16c0_v7) == 0xC, "Struct_1412f16c0_v7 layout");
}
extern "C" long long sub_14137f980(void* obj, void* pair, long long query, long long callback);
extern "C" char DAT_143356368[];
extern "C" long long sub_1412f16c0(long long* sharedSession /* src: GUESS (medium) */, long long query /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    struct Pair {
        long long a;
        long long b;
    };
    void* obj = (*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x23040);
    Pair v;
    v.a = 0;
    v.b = 0;
    Struct_1412f16c0_v7* controlBlock = (Struct_1412f16c0_v7*)sharedSession[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_1412f16c0_v7*)sharedSession[1];
    }
    long long sessionObject = *sharedSession;
    v.b = (long long)controlBlock;
    v.a = sessionObject;
    return sub_14137f980(obj, &v, query, callback);
}
