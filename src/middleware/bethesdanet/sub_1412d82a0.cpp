// name: bnet::Mods::NewUploadByIdRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/upload/)
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long sub_14134a090(void*, void*, long long, long long);
namespace {
struct PairRef {
    long long a;
    long long b;
};
}
// Allocates 0x23040-byte object, packs (source[0], source[1] addref'd) and dispatches to sub_14134a090.
extern "C" long long sub_1412d82a0(long long* source /* src: GUESS (medium) */, long long upload /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    PairRef v = {0, 0};
    long long p = source[1];
    if (p) {
        _InterlockedIncrement((volatile long*)(p + 8));
        p = source[1];
    }
    v.b = p;
    v.a = *source;
    return sub_14134a090(obj, &v, upload, callback);
}
